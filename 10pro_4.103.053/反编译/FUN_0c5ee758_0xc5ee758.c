// FUN_0c5ee758 @ 0xc5ee758  (thumb)

undefined4 FUN_0c5ee758(int *param_1,int param_2,uint param_3)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  undefined4 unaff_r7;
  undefined4 in_lr;
  
  param_1[5] = param_2;
  param_1[1] = param_3;
  if (*(char *)(param_2 + 0x14c) != '\x02') {
    return 0;
  }
  if ((*(code **)(*param_1 + 0x50) == (code *)0xc5edf41) ||
     (iVar2 = (**(code **)(*param_1 + 0x50))(), piVar1 = piRam20104ec0, iVar2 == 0)) {
    FUN_0ca4ef40(3,0,0x2cc4056c,0x2cc402e0,0x2cc405a4,(char)param_1[0x27]);
    return 4;
  }
  if ((char)param_1[0x27] == '\0') {
    return 0;
  }
  if (piRam20104ec0 != (int *)0x0) {
    if (*(code **)(*param_1 + 0x1c) == (code *)0xc5eded5) {
      uVar3 = 0;
    }
    else {
      uVar3 = (**(code **)(*param_1 + 0x1c))(param_1);
    }
    if ((uVar3 != 0) && (uVar3 != 0xff)) {
      if (*piVar1 == 0) {
        FUN_0ca4ef40(3,0,0x2cc3f600,0x2cc3f418,0x2cc3f62c);
      }
      else {
        iVar2 = FUN_0caceabc(*piVar1,param_3 & 0xffff,0x400,uVar3 & 0xff);
        if (iVar2 != 0) {
          FUN_0ca4ef40(3,0,0x2cc3f63c,0x2cc3f418,0x2cc3f62c,iVar2,unaff_r4,unaff_r5,unaff_r7,in_lr);
          return 0xffffffff;
        }
      }
      return 0;
    }
    return 0;
  }
  return 0;
}


