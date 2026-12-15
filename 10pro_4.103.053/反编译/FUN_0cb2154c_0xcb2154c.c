// FUN_0cb2154c @ 0xcb2154c  (thumb)

undefined4 FUN_0cb2154c(int param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4)

{
  int iVar1;
  undefined4 uVar2;
  char cStack_6c;
  undefined1 auStack_6b [87];
  
  iVar1 = FUN_0cb298da();
  if (iVar1 == 0xa5) {
    FUN_0cb2a138(0x2cd147dc,0x2cbbff2c,0x2cd13724,0x2ce92b84,0x626);
    if (param_1 == 0) {
      uVar2 = FUN_0cb2120c(param_2,param_3);
      *param_4 = 0;
      param_4[1] = 0;
      param_4[2] = 0;
      param_4[3] = 0;
    }
    else {
      uRam2014a02d = 0;
      func_0x0cbbb510(&cStack_6c,0,0x52);
      iVar1 = FUN_0cb1f5c0(param_2,param_3,&cStack_6c);
      if (iVar1 == 0) {
        if (cStack_6c == '\x04') {
          FUN_0cb2a138(0x2cd14878,0x2cbbff2c,0x2cd13724,0x2ce92b84,0x636);
          if (param_1 == 3) {
            FUN_0cb2a138(0x2cd14458,0x2cd11cc8,0x2cd13724,0x2ce92b84,0x639,3);
            uRam20149fd0 = 2;
            uRam20149fd1 = 3;
            (*pcRam2014a020)();
            uVar2 = 99;
          }
          else {
            uVar2 = FUN_0cb1f058(auStack_6b,0);
          }
        }
        else {
          uVar2 = FUN_0cb21338(param_1,&cStack_6c,param_4);
          uRam20149fcc = 1;
        }
      }
      else {
        FUN_0cb2a138(0x2cd1481c,0x2cbbff2c,0x2cd13724,0x2ce92b84,0x632);
        FUN_0cb2a138(0x2cd14458,0x2cd11cc8,0x2cd13724,0x2ce92b84,0x633,4);
        uRam20149fd0 = 2;
        uRam20149fd1 = 4;
        (*pcRam2014a020)();
        uVar2 = 99;
      }
    }
  }
  else {
    FUN_0cb2a138(0x2cd147b8,0x2cbbff2c,0x2cd13724,0x2ce92b84,0x623);
    FUN_0cb2a138(0x2cd14458,0x2cd11cc8,0x2cd13724,0x2ce92b84,0x624,1);
    uRam20149fd0 = 2;
    uRam20149fd1 = 1;
    (*pcRam2014a020)();
    uVar2 = 99;
  }
  return uVar2;
}


