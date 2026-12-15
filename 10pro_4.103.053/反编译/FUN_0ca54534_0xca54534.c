// FUN_0ca54534 @ 0xca54534  (thumb)

int FUN_0ca54534(int param_1,int param_2)

{
  int iVar1;
  undefined4 *puVar2;
  int iStack_c;
  
  if (param_1 - 1U < 3) {
    if (param_2 == 0) {
      param_2 = *(int *)(iRam200b8060 + 0x34);
    }
    iVar1 = FUN_0ca66ed8(param_2,&iStack_c);
    if (-1 < iVar1) {
      puVar2 = (undefined4 *)FUN_0ca40254();
      *puVar2 = 0;
      iVar1 = 100 - iStack_c;
    }
  }
  else {
    puVar2 = (undefined4 *)FUN_0ca40254();
    iVar1 = -1;
    *puVar2 = 0x16;
  }
  return iVar1;
}


