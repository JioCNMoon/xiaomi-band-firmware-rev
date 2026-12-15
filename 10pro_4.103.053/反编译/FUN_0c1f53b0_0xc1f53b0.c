// FUN_0c1f53b0 @ 0xc1f53b0  (thumb)

int FUN_0c1f53b0(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int *piVar2;
  
  if (*param_1 == 0) {
    FUN_0ca4ef40(3,0,0x2cbd5688,param_4,param_4);
    return -0x16;
  }
  iVar1 = FUN_0ca26e60(*param_1 << 1);
  param_1[1] = iVar1;
  if (iVar1 == -1) {
    FUN_0ca4ef40(3,0,0x2cbd56a4);
    piVar2 = (int *)FUN_0ca40254();
    return -*piVar2;
  }
  return 0;
}


