// FUN_0c6f0d44 @ 0xc6f0d44  (thumb)

undefined4 FUN_0c6f0d44(undefined4 param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  undefined1 auStack_34 [4];
  undefined4 uStack_30;
  
  if (*param_2 != 0x2000004) {
    return 0;
  }
  func_0x0c596e18(auStack_34,0,0x2c);
  uStack_30 = 0x140001;
  (*pcRam200eae90)(auStack_34);
  iVar2 = *piRam0000000c;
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


