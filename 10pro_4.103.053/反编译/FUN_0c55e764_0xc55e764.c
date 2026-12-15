// FUN_0c55e764 @ 0xc55e764  (thumb)

void FUN_0c55e764(int param_1)

{
  int iVar1;
  undefined1 auStack_78 [32];
  int iStack_58;
  int iStack_54;
  int iStack_40;
  int iStack_3c;
  int iStack_38;
  
  func_0x0c596e18(auStack_78,0,0x68);
  iVar1 = FUN_0ca29b30(*(undefined4 *)(param_1 + 4),auStack_78);
  if ((iVar1 == 0) &&
     (((iStack_3c != *(int *)(param_1 + 0x84) || iStack_40 != *(int *)(param_1 + 0x80) ||
       (iStack_38 != *(int *)(param_1 + 0x88))) ||
      (iStack_54 != *(int *)(param_1 + 0x94) || iStack_58 != *(int *)(param_1 + 0x90))))) {
    FUN_0c55d830(param_1);
    *(ulonglong *)(param_1 + 0x80) = CONCAT44(iStack_3c,iStack_40);
    *(int *)(param_1 + 0x90) = iStack_58;
    *(int *)(param_1 + 0x94) = iStack_54;
    *(int *)(param_1 + 0x88) = iStack_38;
  }
  return;
}


