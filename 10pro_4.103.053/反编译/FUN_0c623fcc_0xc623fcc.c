// FUN_0c623fcc @ 0xc623fcc  (thumb)

void FUN_0c623fcc(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  
  if (param_2 == 0) {
    return;
  }
  piVar2 = *(int **)(param_2 + 0x18);
  if (piVar2 == (int *)0x0) {
    return;
  }
  FUN_0ca4ef40(6,0,0x2cc4d414,0x2cc4a27c,0x2cdc71ec);
  func_0x0c5976a0(0xc62315d,0);
  func_0x0c5976a0(0xc6231a5,0);
  iVar1 = iRam20105d2c;
  if (*piVar2 != 0) {
    if ((char)piVar2[0xe] == '\x02') {
      (**(code **)(*piVar2 + 0x10))();
      (**(code **)(*piVar2 + 0x14))(*piVar2,1,0);
      (**(code **)(*piVar2 + 0x1c))();
      iVar1 = iRam20105d2c;
      if (*piVar2 == 0) goto joined_r0x0c62402e;
    }
    FUN_0c61a848();
    (**(code **)(*piVar2 + 0x40))();
    FUN_0c61a72c(*piVar2);
    iVar1 = iRam20105d2c;
    *piVar2 = 0;
  }
joined_r0x0c62402e:
  if (iVar1 != 0) {
    FUN_0c8d9d04(iVar1,1);
    FUN_0c8d961c(iRam20105d2c);
    iRam20105d2c = 0;
  }
  *(undefined4 *)(param_2 + 0x18) = 0;
  *(undefined4 *)(param_1 + 0x48) = 0;
  (*(code *)0x1c066089)(piVar2);
  return;
}


