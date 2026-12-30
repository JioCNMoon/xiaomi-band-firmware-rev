// FUN_0c489558 @ 0xc489558  (FUN_0c3a2658)

undefined1 FUN_0c489558(int param_1)

{
  undefined2 uVar1;
  int iVar2;
  int iStack_14;
  
  uVar1 = *(undefined2 *)(param_1 + 0x10);
  iVar2 = (**(code **)(iRam200eb658 + 4))(uVar1);
  if ((iVar2 != 0) && (iVar2 = (**(code **)(iRam200eb658 + 0x58))(uVar1,&iStack_14,1), iVar2 == 1))
  {
    return *(undefined1 *)(*(int *)(iStack_14 + 4) + 0x1e);
  }
  return 0;
}


