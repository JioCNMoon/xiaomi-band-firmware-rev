// FUN_0c14eb2c @ 0xc14eb2c  (thumb)

void FUN_0c14eb2c(int param_1,uint param_2,int param_3)

{
  int *piVar1;
  uint extraout_r1;
  int iVar2;
  char in_NG;
  char in_OV;
  undefined1 auStack_44 [68];
  
  if (in_NG == in_OV) {
    iVar2 = *(int *)(param_1 + 0x18);
    if (*(uint *)(iVar2 + 0x2c) <= param_2) {
      param_3 = 0;
      FUN_0c064b8a(0x2c65dea0,0xcf1);
      param_2 = extraout_r1;
    }
    piVar1 = *(int **)(*(int *)(iVar2 + 0x38) + param_2 * 4);
    if ((((*(byte *)((int)piVar1 + 0xb) & 0xc0) != 0x40) && (param_3 != 0)) &&
       (piVar1[1] == -0x80000000)) {
      piVar1 = *(int **)(*(int *)(iVar2 + 0x38) + 0xc4);
    }
    *piVar1 = *piVar1 + 1;
  }
  else {
    FUN_0c068350(auStack_44,0x40,0x2c77f1f0,param_2 & 0x7fffffff);
    FUN_0c14ea7a(param_1,auStack_44);
  }
  return;
}


