// FUN_0c64806c @ 0xc64806c  (thumb)

int FUN_0c64806c(int param_1,int param_2)

{
  int iVar1;
  undefined1 auStack_170 [12];
  int iStack_164;
  short asStack_160 [4];
  short sStack_158;
  
  if (param_1 == 1) {
    FUN_0c70ddb8(auStack_170,*(undefined4 *)(param_2 + 0x10),*(undefined4 *)(param_2 + 4));
    iVar1 = FUN_0c70eb1c(auStack_170,0x2cd9a76c,asStack_160);
    if (iVar1 != 0) {
      if (((asStack_160[0] != 0x3508) || (sStack_158 != 0xf)) || (iRam201264d0 < 0xb)) {
        iVar1 = 0;
        iRam201264d0 = iRam201264d0 + 1;
      }
      FUN_0c70ec84(0x2cd9a76c,asStack_160);
      return iVar1;
    }
    if (iStack_164 == 0) {
      iStack_164 = 0x2cb77080;
    }
    FUN_0c130d20(3,0x2cc136c0,0x2cb9da58,0x2cd4a238,iStack_164);
  }
  return 0;
}


