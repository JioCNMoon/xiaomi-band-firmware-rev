// FUN_0c64e7a0 @ 0xc64e7a0  (thumb)

void FUN_0c64e7a0(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *unaff_r4;
  undefined1 unaff_r5;
  int unaff_r7;
  
  FUN_0c646b68(0x12);
  func_0x0c4c8980(unaff_r7 + 0x15);
  uVar1 = *unaff_r4;
  *(undefined2 *)(unaff_r7 + 8) = *(undefined2 *)(unaff_r4 + 1);
  *(undefined4 *)(unaff_r7 + 0xe) = uVar1;
  *(undefined2 *)(unaff_r7 + 0x12) = *(undefined2 *)(unaff_r7 + 8);
  *(short *)(unaff_r7 + 0xc) = (short)param_1;
  *(undefined1 *)(unaff_r7 + 0x14) = unaff_r5;
  FUN_0c718084(1,unaff_r7 + 0xc);
  iVar2 = FUN_0c646a1c();
  if (iVar2 == 0) {
    FUN_0c646a60();
    iVar2 = FUN_0c2e8f5c();
    if (iVar2 != 0) goto LAB_0c64e7e6;
  }
  else {
    FUN_0c646a38();
    iVar2 = FUN_0c2e8f5c();
    if (iVar2 == 0) goto LAB_0c64e7e6;
    FUN_0c646a60();
    iVar2 = FUN_0c2e8f5c();
    if (iVar2 != 0) goto LAB_0c64e7e6;
    iVar2 = 0;
  }
  FUN_0c649390(iVar2,iVar2,iVar2);
  FUN_0c65132c(param_1,iVar2);
LAB_0c64e7e6:
  iVar2 = FUN_0c646a1c();
  if (iVar2 != 0) {
    FUN_0c646a38();
    iVar2 = FUN_0c2e8f5c();
    if (iVar2 == 0) {
      FUN_0c64a28c();
      return;
    }
  }
  return;
}


