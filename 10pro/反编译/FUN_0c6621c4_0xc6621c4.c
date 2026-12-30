// FUN_0c6621c4 @ 0xc6621c4  (thumb)

void FUN_0c6621c4(int param_1,int param_2)

{
  uint uVar1;
  undefined1 auStack_bc [172];
  
  if (param_1 == 1) {
    if (cRam20127c59 == '\0') {
      uRam20127c60 = *(undefined1 *)(param_2 + 0x10);
    }
    iRam20127c40 = FUN_0c660614(0x9b);
    if (iRam20127c40 == 0) {
      FUN_0c6636ac(3);
    }
    else {
      func_0x0c4c8db0(iRam20127c40,param_2,0x9b);
      uVar1 = (uint)bRam20127c5c;
      if (uVar1 == 5) {
        if ((cRam20127c5b == '\x03') && ((cRam20127adc != '\x01' || (cRam20127e6a != '\0')))) {
          if (-1 < (int)(uRam20127c0c << 0x12)) {
            return;
          }
          FUN_0c6620c0(0);
          return;
        }
      }
      else if ((uVar1 - 2 < 3) || (uVar1 == 0x80)) {
        FUN_0c66b138(1,param_2);
        return;
      }
      FUN_0c66ce8c(&UNK_0c721c2d);
      FUN_0c6620c0(0);
    }
  }
  else if (param_1 == 2) {
    if ((*(char *)(param_2 + 1) == '\0') || (*(char *)(param_2 + 1) == '\x03')) {
      uRam20127c51 = 0;
    }
    if ((int)(uRam20127c0c << 0x19) < 0) {
      uRam20127c0c = uRam20127c0c & 0xffffffbf;
      auStack_bc[0] = *(byte *)(param_2 + 1) - 1 < 2;
      (*pcRam20127c30)(6,auStack_bc);
    }
    uRam20127c60 = 0;
    if ((uRam20127c0c & 4) == 0) {
      FUN_0c663640(uRam20127c3c);
      uRam20127c3c = 0xffff;
      if ((int)(uRam20127c0c << 0x1c) < 0) {
        uRam20127c0c = uRam20127c0c & 0xfffffff7;
        auStack_bc[0] = 0;
        (*pcRam20127c30)(1,auStack_bc);
      }
    }
  }
  return;
}


