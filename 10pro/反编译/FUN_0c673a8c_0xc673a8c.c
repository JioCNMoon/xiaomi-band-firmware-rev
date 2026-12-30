// FUN_0c673a8c @ 0xc673a8c  (thumb)

undefined4 FUN_0c673a8c(void)

{
  int iVar1;
  undefined2 in_r3;
  undefined2 *unaff_r4;
  undefined1 unaff_r5;
  undefined2 unaff_r6;
  
  unaff_r4[0x14] = in_r3;
  unaff_r4[0x15] = unaff_r6;
  iVar1 = FUN_0c660800();
  if (iVar1 != 0) {
    *(undefined1 *)(iVar1 + 0x12) = unaff_r5;
    *(undefined2 *)(iVar1 + 0x10) = unaff_r6;
    *(undefined4 *)(iVar1 + 2) = 0x40007;
    *(undefined4 *)(iVar1 + 0xc) = 0xd600;
    iVar1 = FUN_0c66ced4(*(undefined1 *)(unaff_r4 + 0xe6),iVar1);
    if (iVar1 == 0) {
      FUN_0c66e924(unaff_r4 + 2,0x6b,100);
      *unaff_r4 = 0x704;
      return 0;
    }
  }
  return 3;
}


