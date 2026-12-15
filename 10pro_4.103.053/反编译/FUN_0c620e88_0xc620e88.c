// FUN_0c620e88 @ 0xc620e88  (thumb)

void FUN_0c620e88(int param_1)

{
  int iVar1;
  int *piVar2;
  
  piVar2 = *(int **)(param_1 + 0x44);
  if (piVar2 != (int *)0x0) {
    FUN_0ca4ef40(6,0,0x2cc4cdb0,0x2cc4a27c,0x2cdc70f8);
    *(undefined1 *)((int)piVar2 + 0x11) = 0;
    if (piVar2[0x2d] != 0) {
      func_0x0c596ec8();
      piVar2[0x2d] = 0;
    }
    iVar1 = *piVar2;
    if (iVar1 != 0) {
      (**(code **)(iVar1 + 0x14))(iVar1,2,0);
      (**(code **)(*piVar2 + 0x6c))();
      (**(code **)(*piVar2 + 0x54))();
      (**(code **)(*piVar2 + 0x18))();
      FUN_0c61a72c(*piVar2);
      *piVar2 = 0;
    }
    if (piVar2[5] != 0) {
      FUN_0c8d9db4(piVar2[5],2);
      FUN_0c8d9d04(piVar2[5],1);
      FUN_0c8d9d5c(piVar2[5],1);
      FUN_0c8d9c34(piVar2[5]);
      FUN_0c8d961c(piVar2[5]);
      piVar2[5] = 0;
    }
    func_0x0c596b38(piVar2);
    *(undefined4 *)(param_1 + 0x44) = 0;
  }
  return;
}


