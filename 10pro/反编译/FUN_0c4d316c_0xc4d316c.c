// FUN_0c4d316c @ 0xc4d316c  (thumb)

undefined4 FUN_0c4d316c(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = func_0x0c4c8d58(param_1,0);
  func_0x0c4c7fa0(iVar1,0x2cbb78d4);
  func_0x0c4c9188(iVar1,2,0,0x6e);
  if (*(int *)(iVar1 + 0x48) == 0x200007d1) {
    iVar1 = 0x86;
  }
  else {
    iVar1 = *(int *)(iVar1 + 0x48) + 0x86;
  }
  uVar2 = func_0x0c4c8f30(param_1);
  func_0x0c4c9490(uVar2,param_2);
  FUN_0c3ff898(uVar2,0x2010cf28,0xff,0);
  func_0x0c4c8420(uVar2,0x17c);
  func_0x0c4c9188(uVar2,2,0,iVar1);
  return uVar2;
}


