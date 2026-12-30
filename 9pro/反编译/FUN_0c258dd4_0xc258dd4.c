// FUN_0c258dd4 @ 0xc258dd4  (thumb)

void FUN_0c258dd4(undefined4 param_1,int param_2,char *param_3)

{
  int iVar1;
  undefined1 auStack_1c [16];
  
  if (((param_2 == 0) && (param_3 != (char *)0x0)) && (*param_3 == '\0')) {
    FUN_0c45f6e4();
    iVar1 = clearExcept(0x2c5dab75,0x41);
    if (iVar1 < 0) {
      FUN_0c06b0e8(3,0x2c5dabaf,0x2c6b43ab,0x19f);
    }
    else {
      auStack_1c[0] = 9;
      FUN_0c2fe1b4(iVar1,0xe08,auStack_1c);
      FUN_0c2fdba4(iVar1);
    }
  }
  return;
}


