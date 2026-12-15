// FUN_0c15d6b0 @ 0xc15d6b0  (thumb)

void FUN_0c15d6b0(undefined4 param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int *piVar2;
  undefined1 auStack_88 [28];
  int iStack_6c;
  
  piVar2 = *(int **)(param_2 + 0x1c);
  iVar1 = *piVar2;
  if (iVar1 != 0) {
    if (-1 < (int)((uint)*(ushort *)(iVar1 + 2) << 0x1f)) {
      FUN_0c175ce8(2,0x2cbdb8e0,0x38,0x2cd8188c,0x2cbdb928);
    }
    func_0x0c196304(auStack_88,param_2,0x70);
    iStack_6c = *piVar2;
    FUN_0c15bf14(param_1,auStack_88,param_3,1);
    FUN_0c165af0(param_1);
  }
  return;
}


