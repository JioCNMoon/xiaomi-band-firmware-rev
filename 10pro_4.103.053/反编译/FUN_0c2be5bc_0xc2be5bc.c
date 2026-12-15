// FUN_0c2be5bc @ 0xc2be5bc  (thumb)

int FUN_0c2be5bc(undefined4 param_1,int param_2)

{
  int iVar1;
  
  iVar1 = (*pcRam200d3010)();
  if ((param_2 != 0) && (iVar1 == 0)) {
    (*pcRam200d3014)(param_1);
    return 0;
  }
  return iVar1;
}


