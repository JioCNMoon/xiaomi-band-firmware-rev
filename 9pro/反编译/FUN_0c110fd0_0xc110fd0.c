// FUN_0c110fd0 @ 0xc110fd0  (thumb)

int * FUN_0c110fd0(undefined4 param_1,undefined4 param_2,undefined4 param_3,uint param_4,
                  undefined4 param_5,undefined4 param_6,undefined4 param_7,int param_8)

{
  int *piVar1;
  char in_OV;
  
  if (in_OV != '\0') {
    piVar1 = (int *)(param_4 >> 0x10);
    if (*piVar1 != 0) {
      piVar1 = (int *)FUN_0c110ddc();
    }
    return piVar1;
  }
  piVar1 = (int *)(param_4 & 0xffff | 0xb);
  if (piVar1 != (int *)0x0) {
    piVar1 = (int *)0xff;
  }
  FUN_0c110ea4(param_8 + 4,param_2,param_5);
  return piVar1;
}


