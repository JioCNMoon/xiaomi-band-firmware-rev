// FUN_0cb69cb4 @ 0xcb69cb4  (thumb)

undefined4 FUN_0cb69cb4(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar1 = FUN_0cb6b730(param_1 + 0x40,*(undefined1 *)(param_1 + 0x46),param_3,param_4,param_4);
  if (iVar1 == 2) {
    return *(undefined4 *)(param_1 + 0x14);
  }
  FUN_0cb5fd00(*piRam2014f51c + 8,param_1);
  iVar1 = *(int *)(*piRam2014f51c + 8);
  if (iVar1 == 0) {
    FUN_0cb5fc38(*piRam2014f51c + 8,param_1);
  }
  else {
    do {
      iVar2 = (uint)*(byte *)(iVar1 + 0x4e) << 0x1d;
      if (iVar2 < 0) {
        iVar2 = FUN_0cb7333c(iVar1 + 0x38,param_1 + 0x38);
        if (iVar2 == 0) goto LAB_0cb69cf6;
LAB_0cb69d26:
        FUN_0cb5fc38(*piRam2014f51c + 8,param_1);
        uVar3 = *(undefined4 *)(param_1 + 0x14);
        if (*(int *)(iVar1 + 0x14) == 0) {
          *(undefined4 *)(iVar1 + 0x14) = uVar3;
        }
        else {
          FUN_0cb7100c(*(int *)(iVar1 + 0x14),uVar3);
          FUN_0cbb5f4c(uVar3);
        }
        *(undefined4 *)(param_1 + 0x14) = 0;
        param_1 = iVar1;
        goto LAB_0cb69d4a;
      }
      iVar2 = FUN_0cb6b730(iVar1 + 0x40,*(undefined1 *)(iVar1 + 0x46),param_3,iVar2,param_4);
      if ((iVar2 == 2) && (iVar2 = FUN_0cb6b6d8(iVar1 + 0x40,param_1), iVar2 != 0))
      goto LAB_0cb69d26;
LAB_0cb69cf6:
      iVar1 = *(int *)(iVar1 + -8);
    } while (iVar1 != 0);
    FUN_0cb5fc38(*piRam2014f51c + 8,param_1);
  }
LAB_0cb69d4a:
  return *(undefined4 *)(param_1 + 0x14);
}


