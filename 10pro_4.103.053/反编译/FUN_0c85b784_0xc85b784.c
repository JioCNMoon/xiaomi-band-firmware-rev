// FUN_0c85b784 @ 0xc85b784  (thumb)

undefined4 FUN_0c85b784(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_58 [12];
  int iStack_4c;
  undefined4 uStack_48;
  char cStack_43;
  undefined1 auStack_40 [48];
  
  func_0x0c596e18(&uStack_48,0,0x38);
  FUN_0caa8730(auStack_58,param_1,param_2);
  iVar1 = FUN_0caa9494(auStack_58,0x2cdf6690,&uStack_48);
  if (iVar1 == 0) {
    if (iStack_4c == 0) {
      iStack_4c = 0x2cbccee8;
    }
    FUN_0ca4ef40(3,0,0x2ccbe730,0x2ccbe684,0x2cdf6684,iStack_4c);
    uVar2 = 0xffffffff;
  }
  else {
    if (cStack_43 == '\x02') {
      uVar2 = FUN_0c85e948(auStack_40,uStack_48);
    }
    else if (cStack_43 == '\x04') {
      uVar2 = FUN_0c85b5f0(auStack_40);
    }
    else if (cStack_43 == '\0') {
      uVar2 = FUN_0c85b928(auStack_40);
    }
    else {
      FUN_0ca4ef40(3,0,0x2ccbe750,0x2ccbe684,0x2cdf6670,cStack_43);
      uVar2 = 0xffffffff;
    }
    FUN_0caa95fc(0x2cdf6690,&uStack_48);
  }
  return uVar2;
}


