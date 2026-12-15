// FUN_0c18c118 @ 0xc18c118  (thumb)

void FUN_0c18c118(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int unaff_r5;
  
  iVar1 = func_0x0c195d2c(param_1,0,0x5a);
  iVar2 = func_0x0c195d2c(param_1,0,0x5c);
  iVar3 = func_0x0c195d2c(param_1,0,0x30);
  iVar2 = param_2 * (iVar2 + *(int *)(iVar1 + 0xc)) + iVar3 * 2;
  iVar1 = func_0x0c195f4c(param_1,2,&stack0xffffffec,0);
  if (iVar1 == 1) {
    if (unaff_r5 == iVar2) {
      return;
    }
  }
  else if (iVar1 != 0) {
    return;
  }
  func_0x0c195f94(param_1,iVar2,0);
  return;
}


