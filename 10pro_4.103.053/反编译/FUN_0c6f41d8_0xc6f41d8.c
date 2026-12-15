// FUN_0c6f41d8 @ 0xc6f41d8  (thumb)

undefined4 FUN_0c6f41d8(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = **(int **)(param_1 + 0xc);
  iVar1 = FUN_0c6b54e4();
  if (iVar2 == 0x1000004) {
    FUN_0c6b5794(1);
    if ((iVar1 != 0) && (*(int *)(iVar1 + 0x20) != 0)) {
      FUN_0c6b5794(0);
    }
  }
  else {
    if (iVar2 != 0x2000004) {
      return 0;
    }
    if (*(int *)(iRam20109ae8 + 8) != 0) {
      func_0x0c595d70(*(int *)(iRam20109ae8 + 8),0);
      FUN_0c6b5794(1);
      *(undefined1 *)(iRam20109ae8 + 0x24) = 1;
    }
  }
  return 1;
}


