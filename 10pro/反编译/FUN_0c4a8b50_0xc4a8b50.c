// FUN_0c4a8b50 @ 0xc4a8b50  (thumb)

undefined4 FUN_0c4a8b50(void)

{
  int iVar1;
  undefined1 *in_r3;
  undefined4 *unaff_r7;
  
  *in_r3 = 1;
  if (iRam20113254 != 0) {
    FUN_0c130d20(6,0x2cbada70,0x2cb96350,0x2cd25b50);
    FUN_0c9908dc(iRam20113254);
    func_0x0c4c8980((int)unaff_r7 + 0xe);
    *(undefined2 *)(unaff_r7 + 3) = 0x140;
    unaff_r7[1] = 0x2cbc8160;
    unaff_r7[2] = 0x10001;
    unaff_r7[0xc] = 0x2cbc8160;
    iVar1 = iRam20113254;
    *(undefined2 *)(unaff_r7 + 0xe) = 0x28;
    unaff_r7[0xd] = 0x120001;
    *unaff_r7 = 0x2cbada8c;
    unaff_r7[0xb] = 0x2cbada8c;
    FUN_0c99050c(iVar1);
    FUN_0c9907b8(iRam20113254);
    func_0x0c4c9188(iRam20113254);
    func_0x0c4c8628(iRam20113254,0x1d0);
    FUN_0c99078c(iRam20113254,&UNK_0c568d01);
    FUN_0c9907e4(iRam20113254);
    func_0x0c4c9490(uRam201131fc,0x2cb31d9c);
    func_0x0c4c9490(uRam20113208,0x2cb31d9c);
  }
  return 1;
}


