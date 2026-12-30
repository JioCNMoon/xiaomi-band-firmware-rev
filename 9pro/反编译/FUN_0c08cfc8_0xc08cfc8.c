// FUN_0c08cfc8 @ 0xc08cfc8  (thumb)

int * FUN_0c08cfc8(undefined4 *param_1,undefined4 param_2,int param_3,int param_4)

{
  int *piVar1;
  
  piVar1 = (int *)FUN_0c08ace4(*param_1,param_1[0x6f] + 0x40);
  if (piVar1 != (int *)0x0) {
    FUN_0c08a8ca(piVar1,param_1[0x6f] + 0x40);
    *piVar1 = (int)(piVar1 + 0x10);
    piVar1[2] = param_3;
    piVar1[3] = param_4;
    piVar1[4] = (int)param_1;
    piVar1[6] = 1;
  }
  return piVar1;
}


