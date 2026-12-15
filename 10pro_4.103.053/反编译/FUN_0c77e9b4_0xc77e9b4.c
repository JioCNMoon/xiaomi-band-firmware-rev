// FUN_0c77e9b4 @ 0xc77e9b4  (thumb)

void FUN_0c77e9b4(undefined4 *param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  
  if (param_2 != 0) {
    iVar2 = 0;
    do {
      uVar1 = FUN_0c77e4b0(iVar2);
      *(short *)(param_1 + 1) = (short)iVar2;
      iVar2 = iVar2 + 1;
      *param_1 = uVar1;
      *(undefined2 *)((int)param_1 + 6) = 0;
      *(undefined1 *)(param_1 + 2) = 0;
      param_1 = param_1 + 3;
    } while (param_2 != iVar2);
    return;
  }
  return;
}


