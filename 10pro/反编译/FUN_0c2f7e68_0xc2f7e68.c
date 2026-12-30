// FUN_0c2f7e68 @ 0xc2f7e68  (thumb)

void FUN_0c2f7e68(void)

{
  undefined2 uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int unaff_r4;
  int unaff_r7;
  
  uVar4 = *(undefined4 *)(unaff_r4 + 0x1c);
  uVar1 = *(undefined2 *)(unaff_r4 + 0x20);
  *(undefined4 *)(unaff_r7 + 4) = *(undefined4 *)(unaff_r4 + 0x18);
  *(undefined4 *)(unaff_r7 + 8) = uVar4;
  *(undefined2 *)(unaff_r7 + 0xc) = uVar1;
  if (((*(char *)(unaff_r4 + 0xe) != '\x01') ||
      (*(ushort *)(unaff_r7 + 4) < *(ushort *)(unaff_r4 + 0x10))) ||
     (*(ushort *)(unaff_r4 + 0x10) < *(ushort *)(unaff_r7 + 6))) {
    iVar2 = FUN_0c3042a4(7);
    if (iVar2 == 0) {
      iVar2 = FUN_0c2fc43c();
    }
    else {
      uVar4 = FUN_0c2e8f98();
      FUN_0c130d20(7,0x2cb549d0,0x2ccfeecc,uVar4);
      iVar2 = FUN_0c2fc43c();
    }
    if ((iVar2 != 0) && (iVar3 = FUN_0c3042a4(3), iVar3 != 0)) {
      FUN_0c130d20(3,0x2cb54a1c,0x2ccfeecc,iVar2);
    }
  }
  return;
}


