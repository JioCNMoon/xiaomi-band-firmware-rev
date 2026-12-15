// FUN_0c76c3ce @ 0xc76c3ce  (thumb)

int * FUN_0c76c3ce(int param_1,int param_2,int param_3,int param_4,undefined4 param_5,
                  undefined4 param_6,int param_7,int param_8,int param_9,int param_10,int param_11,
                  int param_12,int param_13,int param_14)

{
  int *piVar1;
  int iVar2;
  
  param_5 = param_3;
  param_6 = param_4;
  piVar1 = (int *)FUN_0ca57fd4(0x40);
  if (piVar1 == (int *)0x0) {
    FUN_0ca4ef40(3,0,0x2cc8c668,0x2cca1904,0x2cddc35c);
LAB_0c76c470:
    piVar1 = (int *)0x0;
  }
  else {
    *piVar1 = param_1;
    *(char *)(piVar1 + 1) = (char)param_2;
    piVar1[2] = param_5;
    piVar1[3] = param_6;
    piVar1[4] = param_7;
    piVar1[5] = param_8;
    piVar1[6] = param_9;
    piVar1[7] = param_10;
    piVar1[8] = param_11;
    piVar1[9] = param_12;
    piVar1[10] = param_13;
    piVar1[0xb] = param_14;
    piVar1[0xc] = 0;
    if (param_1 != 0xffff) {
      iVar2 = FUN_0c782590(param_1);
      piVar1[0xc] = iVar2;
      if (iVar2 == 0) {
        FUN_0ca4ef40(3,0,0x2cc8c68c,0x2cca1904,0x2cddc35c,param_1);
        FUN_0ca57f88(piVar1);
        goto LAB_0c76c470;
      }
    }
    iVar2 = FUN_0c79f5b8(param_1);
    piVar1[0xd] = iVar2;
    if (param_2 == 1) {
      iVar2 = FUN_0c7a0124(iVar2,param_1);
      piVar1[0xd] = iVar2;
    }
    iVar2 = FUN_0c785348(param_1);
    piVar1[0xe] = iVar2;
  }
  return piVar1;
}


