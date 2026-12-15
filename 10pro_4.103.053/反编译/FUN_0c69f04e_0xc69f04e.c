// FUN_0c69f04e @ 0xc69f04e  (thumb)

void FUN_0c69f04e(void)

{
  int iVar1;
  int in_r3;
  int *unaff_r4;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int unaff_r5;
  undefined4 unaff_r6;
  undefined4 *unaff_r7;
  int iVar5;
  
  *(char *)(in_r3 + 0x14) = (char)unaff_r5;
  *(undefined4 *)(in_r3 + 0x18) = unaff_r6;
  *(undefined1 *)(in_r3 + 0xd) = 1;
  FUN_0c69e8c8(2,1);
  (**(code **)(*(int *)(*unaff_r4 + 0x10) + 0x20))(*(int *)(*unaff_r4 + 0x10),1);
  unaff_r7[5] = unaff_r7[5];
  unaff_r7[4] = unaff_r7[4];
  unaff_r7[3] = unaff_r7[3];
  unaff_r7[2] = unaff_r7[2];
  unaff_r7[1] = unaff_r7[1];
  *unaff_r7 = *unaff_r7;
  unaff_r7[-2] = unaff_r6;
  unaff_r7[-1] = 0;
  if ((((piRam20108b64 != (int *)0x0) && (iVar2 = *piRam20108b64, iVar2 != 0)) &&
      ((char)piRam20108b64[7] != '\0')) && (iVar5 = *(int *)(iVar2 + 8), iVar5 != 0)) {
    if (*(char *)((int)piRam20108b64 + 0x1d) == '\0') {
      iVar2 = FUN_0c878cf4(iVar5,1);
      iVar1 = FUN_0c878d38(iVar5,1);
      if (iVar2 < unaff_r5) {
        FUN_0c65d560(piRam20108b64 + 1,iVar1);
      }
      else if (unaff_r5 < iVar1) {
        FUN_0c65d560(piRam20108b64 + 1);
      }
      iVar2 = FUN_0ca52f6c(unaff_r7 + -2);
      if (iVar2 == 0) {
        return;
      }
      uVar3 = *(undefined4 *)(iVar2 + 8);
      unaff_r7[-4] = 0x2cdcf5a0;
      unaff_r7[-3] = uVar3;
      FUN_0ca4ef40(6,0,0x2cc65d38,0x2cc65e90);
      if (*(int *)(iVar5 + 0x18) != 0) {
        FUN_0c87c4c4(iVar5,*(int *)(iVar5 + 0x18),uVar3);
        FUN_0c87c1a4(iVar5);
      }
      iVar2 = *piRam20108b64;
    }
    iVar2 = func_0x0c596490(*(undefined4 *)(iVar2 + 0xc),1);
    if (iVar2 != 0) {
      func_0x0c5964b8(*(undefined4 *)(*piRam20108b64 + 0xc),1);
    }
    iVar2 = *piRam20108b64;
    if (*(int *)(iVar2 + 0x14) == 0) {
      iVar2 = func_0x0c596490(*(undefined4 *)(iVar2 + 0x10),1);
      if (iVar2 != 0) {
        func_0x0c5964b8(*(undefined4 *)(*piRam20108b64 + 0x10),1);
      }
      iVar2 = *piRam20108b64;
    }
    FUN_0c5f6660(*(undefined4 *)(iVar2 + 0xc),0,0x2cc8e008);
    if (*(int *)(*piRam20108b64 + 0x14) == 0) {
      uVar4 = *(undefined4 *)(*piRam20108b64 + 0x10);
      uVar3 = FUN_0ca41974(uRam2cdcba08);
      func_0x0c5973b8(uVar4,0x2cbe8de4,uVar3);
    }
  }
  return;
}


