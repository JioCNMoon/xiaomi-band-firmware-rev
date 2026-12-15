// FUN_0c61d684 @ 0xc61d684  (thumb)

void FUN_0c61d684(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  
  FUN_0ca4ef40(6,0,0x2cc4c748,0x2cc4a27c,0x2cdc7040);
  if ((param_2 != 0) && (piVar1 = (int *)func_0x0c596910(0x128), piVar1 != (int *)0x0)) {
    piVar1[1] = param_2;
    iVar2 = FUN_0c61a6e8();
    *piVar1 = iVar2;
    if (iVar2 == 0) {
      func_0x0c596b38(piVar1);
      *(undefined4 *)(param_1 + 0x44) = 0;
    }
    else {
      FUN_0c61d37c();
      *(undefined1 *)(piVar1 + 8) = 1;
      (**(code **)(*piVar1 + 0x9c))(*piVar1,0xc61cde5,param_2,piVar1);
      iVar2 = (**(code **)(*piVar1 + 0xa4))(*piVar1,&UNK_0c61d79d,param_2,piVar1);
      piVar1[0x49] = iVar2;
      *(int **)(param_1 + 0x44) = piVar1;
    }
  }
  return;
}


