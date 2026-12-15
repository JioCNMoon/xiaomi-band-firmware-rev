// FUN_0c347870 @ 0xc347870  (thumb)

uint FUN_0c347870(uint param_1,uint param_2,int param_3)

{
  uint uVar1;
  ulonglong uVar2;
  undefined8 uVar3;
  
  if (2 < param_2) {
    uVar2 = FUN_0ca47fd4();
    if (0x2ffffffff < uVar2) {
      uVar3 = FUN_0ca47fd4();
      return (uint)(((uint)((ulonglong)uVar3 >> 0x20) & *(uint *)((int)uVar3 + 0x10)) != 0);
    }
    return (uint)((1 << ((uint)(uVar2 >> 0x20) & 0xff) & *(uint *)((int)uVar2 + 0xc)) != 0);
  }
  uVar1 = 1 << (param_2 & 0xff);
  if (param_3 == 0) {
    *(uint *)(param_1 + 0xc) = *(uint *)(param_1 + 0xc) & ~uVar1;
    return param_1;
  }
  *(uint *)(param_1 + 0xc) = *(uint *)(param_1 + 0xc) | uVar1;
  return param_1;
}


