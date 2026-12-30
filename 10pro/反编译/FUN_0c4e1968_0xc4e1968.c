// FUN_0c4e1968 @ 0xc4e1968  (thumb)

undefined4 FUN_0c4e1968(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  char acStack_50 [64];
  
  func_0x0c4c8980(acStack_50,0,0x40);
  FUN_0c601610(acStack_50,0x40);
  if (acStack_50[0] == '\0') {
    FUN_0c130d20(3,0x2cbba984,0x2cbb0238,0x2cd2aac0);
    uVar2 = 0xffffffff;
  }
  else {
    iVar1 = FUN_0c110a98(acStack_50,0x401);
    if (iVar1 < 0) {
      uVar2 = 0xfffffffe;
    }
    else {
      FUN_0c110524(iVar1,0,0,0,0);
      uVar2 = FUN_0c11129c(iVar1,param_1,0xc);
      FUN_0c0f9e48(iVar1);
    }
  }
  return uVar2;
}


