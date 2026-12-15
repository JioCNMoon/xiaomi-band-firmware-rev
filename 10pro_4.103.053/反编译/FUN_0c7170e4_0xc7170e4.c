// FUN_0c7170e4 @ 0xc7170e4  (thumb)

undefined1 FUN_0c7170e4(int param_1)

{
  undefined2 uVar1;
  int iVar2;
  int iStack_14;
  
  uVar1 = *(undefined2 *)(param_1 + 0x14);
  iVar2 = (**(code **)(iRam200eb21c + 4))(uVar1);
  if ((iVar2 != 0) && (iVar2 = (**(code **)(iRam200eb21c + 0x60))(uVar1,&iStack_14,1), iVar2 == 1))
  {
    return *(undefined1 *)(*(int *)(iStack_14 + 4) + 0x1e);
  }
  return 0;
}


