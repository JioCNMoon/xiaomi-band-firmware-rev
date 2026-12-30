// FUN_0c356e10 @ 0xc356e10  (thumb)

int FUN_0c356e10(int param_1,int *param_2)

{
  int iVar1;
  
  if ((undefined4 *)*param_2 == (undefined4 *)param_2[1]) {
    FUN_0c06b0e8(4,0x2c70aaf1,0x2c67b27d,0x2c6e091d,0);
    iVar1 = 0;
  }
  else {
    iVar1 = FUN_0c352408(*(undefined4 *)*param_2,0);
    if (iVar1 == 0) {
      iVar1 = 1;
    }
    else {
      *(undefined4 *)(param_1 + 0x14) = 0x3fd9cd60;
    }
  }
  return iVar1;
}


