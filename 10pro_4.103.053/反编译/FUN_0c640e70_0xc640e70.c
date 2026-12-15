// FUN_0c640e70 @ 0xc640e70  (thumb)

void FUN_0c640e70(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)FUN_0ca58054(0x2c);
  if (piVar1 != (int *)0x0) {
    piVar1[1] = param_1;
    piVar1[2] = param_2;
    *(undefined2 *)(piVar1 + 10) = 0;
    FUN_0c640b74(piVar1,param_2);
    iVar2 = FUN_0c6408b4(0);
    *piVar1 = iVar2;
    if (iVar2 == 0) {
      FUN_0ca4ef40(3,0,0x2cc52438,0x2cc52408,0x2cdc9794);
    }
    else {
      (**(code **)(iVar2 + 0x14))(iVar2,0xc6409c1,param_2,piVar1);
    }
    *(int **)(param_2 + 0x18) = piVar1;
    *(int **)(param_1 + 0x48) = piVar1;
    return;
  }
  FUN_0ca4ef40(3,0,0x2cc52414,0x2cc52408,0x2cdc9794);
  return;
}


