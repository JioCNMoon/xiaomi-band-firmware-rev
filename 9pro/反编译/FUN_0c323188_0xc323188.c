// FUN_0c323188 @ 0xc323188  (thumb)

void FUN_0c323188(void)

{
  ushort uVar1;
  int iVar2;
  undefined2 *unaff_r4;
  int unaff_r7;
  undefined2 unaff_r9;
  
  uVar1 = unaff_r4[1];
  if (((uVar1 < 0xfd) && (iVar2 = FUN_0c3272d4(), iVar2 != 0)) &&
     ((ushort)(uVar1 + 4) < *(ushort *)(iVar2 + 4))) {
    FUN_0c46a2d0(0);
    FUN_0c32309c();
  }
  else {
    *(undefined2 *)(unaff_r7 + 0xc) = unaff_r9;
    *(undefined **)(unaff_r7 + 8) = &UNK_0c3a3139;
    *(undefined2 *)(unaff_r7 + 0xe) = 0x100;
    FUN_0c32a56c(unaff_r7 + 8,*unaff_r4,unaff_r4[1]);
  }
  FUN_0c070790();
  return;
}


