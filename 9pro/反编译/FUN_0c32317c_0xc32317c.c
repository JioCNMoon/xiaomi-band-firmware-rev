// FUN_0c32317c @ 0xc32317c  (thumb)

void FUN_0c32317c(void)

{
  ushort uVar1;
  int iVar2;
  undefined2 *unaff_r4;
  int unaff_r5;
  int unaff_r7;
  undefined2 unaff_r9;
  char in_ZR;
  
  if ((((in_ZR == '\0') && (unaff_r4 != (undefined2 *)0x0)) && (*(char *)(unaff_r5 + 2) == '\0')) &&
     (((uVar1 = unaff_r4[1], 0xfc < uVar1 || (iVar2 = FUN_0c3272d4(), iVar2 == 0)) ||
      (*(ushort *)(iVar2 + 4) <= (ushort)(uVar1 + 4))))) {
    *(undefined2 *)(unaff_r7 + 0xc) = unaff_r9;
    *(undefined **)(unaff_r7 + 8) = &UNK_0c3a3139;
    *(undefined2 *)(unaff_r7 + 0xe) = 0x100;
    FUN_0c32a56c(unaff_r7 + 8,*unaff_r4,unaff_r4[1]);
  }
  else {
    FUN_0c46a2d0(0);
    FUN_0c32309c();
  }
  FUN_0c070790();
  return;
}


