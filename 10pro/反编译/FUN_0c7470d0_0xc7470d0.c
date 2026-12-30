// FUN_0c7470d0 @ 0xc7470d0  (thumb)

undefined4 FUN_0c7470d0(uint *param_1,byte *param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  
  if ((byte *)*param_1 < (byte *)param_1[1]) {
    bVar1 = *(byte *)*param_1;
    uVar3 = (uint)bVar1;
    *param_2 = bVar1;
    if (0x10 < uVar3) {
      return 5;
    }
    uVar2 = *param_1;
    if ((uVar2 < param_1[1]) && (uVar3 + 1 == param_1[1] - uVar2)) {
      func_0x0c4c8db0(param_2 + 1,uVar2 + 1,uVar3,param_2,param_4);
      return 0;
    }
  }
  return 4;
}


