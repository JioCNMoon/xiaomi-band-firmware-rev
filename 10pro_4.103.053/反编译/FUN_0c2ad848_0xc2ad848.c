// FUN_0c2ad848 @ 0xc2ad848  (thumb)

int FUN_0c2ad848(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  undefined4 auStack_1c [2];
  
  iVar1 = (*pcRam200d3008)(1,4);
  if (iVar1 == 0) {
    iVar2 = 0x1b;
  }
  else {
    iVar2 = FUN_0c296e18(auStack_1c,0x200d3038,iVar1);
    if (iVar2 == 0) {
      FUN_0c296e80(param_1,auStack_1c[0]);
      iVar1 = 0;
    }
  }
  (*pcRam200d3014)(iVar1);
  return iVar2;
}


