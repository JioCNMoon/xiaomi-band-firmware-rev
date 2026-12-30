// FUN_0c1ddd1c @ 0xc1ddd1c  (thumb)

void FUN_0c1ddd1c(int param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  uint uVar2;
  
  uVar1 = (uint)*(ushort *)(param_1 + 0x30);
  if (param_2 < uVar1) {
    uVar1 = *(uint *)(param_1 + 0x2c);
    uVar2 = ((uint)*(ushort *)(uVar1 + param_2 * 2) << 0x18) >> 0x1f;
  }
  else {
    uVar2 = 0;
  }
  pt_PT(param_1,0x80,param_3,uVar1,param_4);
  if (uVar2 != 0) {
    FUN_0c1ddce4(param_1,param_2,0x80);
  }
  return;
}


