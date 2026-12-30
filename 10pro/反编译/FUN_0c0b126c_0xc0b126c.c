// FUN_0c0b126c @ 0xc0b126c  (thumb)

int FUN_0c0b126c(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  iVar1 = func_0x0c0c7f18(param_1,0x30000,0x3c);
  iVar2 = func_0x0c0c7f18(param_1,0x30000,0x42);
  iVar3 = func_0x0c0c7f18(param_1,0x30000,0x40);
  if (iVar3 < 1) {
    iVar3 = func_0x0c0c7f18(param_1,0x30000,0x40);
    iVar3 = -iVar3;
  }
  else {
    iVar3 = func_0x0c0c7f18(param_1,0x30000,0x40);
  }
  iVar4 = func_0x0c0c7f18(param_1,0x30000,0x41);
  if (iVar4 < 1) {
    iVar4 = func_0x0c0c7f18(param_1,0x30000,0x41);
    iVar4 = -iVar4;
  }
  else {
    iVar4 = func_0x0c0c7f18(param_1,0x30000,0x41);
  }
  iVar5 = func_0x0c0c7f18(param_1,0x30000,0x38);
  iVar6 = func_0x0c0c7f18(param_1,0x30000,0x3b);
  iVar4 = iVar4 + iVar3 + iVar1 + iVar2;
  iVar1 = iVar6 + iVar5;
  if (iVar6 + iVar5 < iVar4) {
    iVar1 = iVar4;
  }
  return iVar1;
}


