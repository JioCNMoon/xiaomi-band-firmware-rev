// FUN_0c179824 @ 0xc179824  (thumb)

int * FUN_0c179824(int param_1,code *param_2,int param_3)

{
  int *piVar1;
  
  if ((*(byte *)(param_1 + 0xc) & 0xf) == 0) {
    FUN_0c175ce8(2,0x2cbe09b0,0x13c,0x2cd86d80,0x2cbe0a70);
  }
  else {
    piVar1 = (int *)FUN_0c1759fc();
    if (piVar1 != (int *)0x0) {
      FUN_0c17a1f8(piVar1,0,0x14);
      piVar1[2] = 0;
      piVar1[3] = param_3;
      *piVar1 = param_1;
      piVar1[1] = (int)param_2;
      *(byte *)(piVar1 + 4) = *(byte *)(piVar1 + 4) | 4;
      if (param_2 != (code *)0x0) {
        (*param_2)(piVar1,param_1);
      }
      if ((*(byte *)(param_1 + 0xc) & 0xf) != 0) {
        *(byte *)(piVar1 + 4) = *(byte *)(piVar1 + 4) & 0xfb;
        return piVar1;
      }
    }
  }
  return (int *)0x0;
}


