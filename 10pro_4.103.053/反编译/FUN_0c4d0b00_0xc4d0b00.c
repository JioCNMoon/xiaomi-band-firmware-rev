// FUN_0c4d0b00 @ 0xc4d0b00  (thumb)

ulonglong FUN_0c4d0b00(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  undefined8 uVar6;
  
  FUN_0ca4ef40(6,0,0x2cc20878,0x2cc20868,param_2);
  piVar1 = (int *)FUN_0c4c1a10(param_1,uRam20103f00,param_3,param_4,uRam20103f00);
  if ((*piVar1 != 0) && (iVar5 = *(int *)(*piVar1 + 4), iVar5 != 0)) {
    uVar4 = *(uint *)(iVar5 + 4);
    if ((int)uVar4 < 0) {
      uVar6 = FUN_0ca9d318();
      uVar4 = (uint)((ulonglong)uVar6 >> 0x20);
      iVar5 = (int)uVar6;
      uVar2 = uVar4 & 0x7fffffff;
      if (uVar2 < 0x7ff00000 || 0x7ff00000 - uVar2 < (uint)(iVar5 == 0)) {
        iVar3 = uVar4 + 0x8007fff4;
      }
      else {
        iVar5 = 0;
        iVar3 = -0xc;
      }
      return CONCAT44(iVar3,iVar5);
    }
    return (ulonglong)uVar4;
  }
  FUN_0ca4ef40(4,0,0x2cc208a4,0x2cc20898,0xd2);
  return 0x100000000;
}


