// FUN_0c4e4850 @ 0xc4e4850  (thumb)

int FUN_0c4e4850(int param_1,int *param_2)

{
  uint uVar1;
  int iVar2;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined1 auStack_3c [48];
  int iStack_c;
  
  uStack_40 = 0;
  func_0x0c4349c0(auStack_3c,0,0x2e);
  uStack_44 = 0x32;
  iStack_c = 0;
  iStack_c = FUN_0c200cb8(&uStack_40,&uStack_44);
  if (iStack_c == 0) {
    uVar1 = func_0x0c434888(&uStack_40);
    if ((uVar1 < 6) || (uVar1 = func_0x0c434888(&uStack_40), 0x20 < uVar1)) {
      FUN_0c4e4dc0(0x2c7bde1c,0x2c7bdd34,0x2c7bdcf3,0x2c7be100,0xbe,&uStack_40);
      iStack_c = 99;
    }
    else {
      iVar2 = func_0x0c434888(&uStack_40);
      *param_2 = iVar2;
      func_0x0c4349f0(param_1,&uStack_40,*param_2);
      *(undefined1 *)(*param_2 + param_1) = 0;
      iStack_c = 0;
    }
  }
  else {
    FUN_0c4e4dc0(0x2c7bdd3c,0x2c7bdd34,0x2c7bdcf3,0x2c7be100,0xbc,0x2c7bdddc);
  }
  return iStack_c;
}


