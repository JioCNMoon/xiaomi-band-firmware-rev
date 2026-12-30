// FUN_0c0eb478 @ 0xc0eb478  (thumb)

int FUN_0c0eb478(int param_1,int param_2)

{
  int iVar1;
  undefined1 auStack_170 [12];
  int iStack_164;
  short asStack_160 [4];
  short sStack_158;
  
  if (param_1 == 1) {
    func_0x0c5119c4(auStack_170,*(undefined4 *)(param_2 + 0x10),*(undefined4 *)(param_2 + 4));
    iVar1 = func_0x0c512758(auStack_170,0x2c7cd844,asStack_160);
    if (iVar1 == 0) {
      if (iStack_164 == 0) {
        iStack_164 = 0x2c642844;
      }
      FUN_0c06b0e8(3,0x2c6429db,0x2c7439c5,0x2c64643d,iStack_164);
    }
    else {
      if (((asStack_160[0] != 0x3508) || (sStack_158 != 0xf)) || (iRam200bab78 < 0xb)) {
        iVar1 = 0;
        iRam200bab78 = iRam200bab78 + 1;
      }
      func_0x0c5128a4(0x2c7cd844,asStack_160);
    }
  }
  else {
    iVar1 = 0;
  }
  return iVar1;
}


