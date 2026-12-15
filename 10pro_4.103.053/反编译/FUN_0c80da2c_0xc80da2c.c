// FUN_0c80da2c @ 0xc80da2c  (thumb)

void FUN_0c80da2c(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  
  FUN_0ca4ef40(6,0,0x2cca8744,0x2ccab48c,0x2cdeae90);
  if (param_2 == 0) {
    FUN_0ca4ef40(3,0,0x2cc46b5c,0x2ccab48c,0x2cdeae90);
    return;
  }
  piVar1 = (int *)func_0x0c596910(0xbc);
  if (piVar1 != (int *)0x0) {
    *(int **)(param_1 + 0x44) = piVar1;
    piVar1[1] = param_2;
    iVar2 = FUN_0c80bfdc();
    *piVar1 = iVar2;
    if (iVar2 != 0) {
      (**(code **)(iVar2 + 0x24))(iVar2,1);
      (**(code **)(*piVar1 + 0x44))(*piVar1,&UNK_0c80df71,param_2,piVar1);
    }
    *(undefined1 *)(piVar1 + 0x2e) = 1;
    return;
  }
  FUN_0ca4ef40(3,0,0x2cc4eee0,0x2ccab48c,0x2cdeae90);
  return;
}


