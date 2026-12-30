// FUN_0c69fac0 @ 0xc69fac0  (thumb)

void FUN_0c69fac0(int *param_1,undefined4 param_2,undefined4 param_3)

{
  float *pfVar1;
  float *pfVar2;
  float *pfVar3;
  float *pfVar4;
  
  if (param_1 != (int *)0x0) {
    pfVar4 = (float *)*param_1;
    pfVar3 = (float *)param_1[1];
    FUN_0c69971c(0x200e0c4c,param_2,100,pfVar3,param_1,param_2,param_3);
    FUN_0c698540(0x2cd57304,0x2cd572c4,pfVar3,0x32,0x10);
    FUN_0c698454(pfVar3,800);
    FUN_0c69f9f4(pfVar3,pfVar4,0x32);
    FUN_0c69971c(0x200e0c38,pfVar4,0x19,pfVar3);
    FUN_0c698540(0x2cd56844,0x2cd56804,pfVar3,0xd,0x10);
    FUN_0c698454(pfVar3,0xd0);
    FUN_0c69f9f4(pfVar3,pfVar4,0xd);
    FUN_0c69971c(0x200e0c24,pfVar4,6,pfVar3);
    FUN_0c698540(0x2cd55304,0x2cd55284,pfVar3,3,0x20);
    FUN_0c698454(pfVar3,0x60);
    pfVar1 = pfVar3;
    pfVar2 = pfVar4;
    do {
      *pfVar2 = (*pfVar1 + 0.0 + pfVar1[0x20] + pfVar1[0x40]) / 3.0;
      pfVar2 = pfVar2 + 1;
      pfVar1 = pfVar1 + 1;
    } while (pfVar4 + 0x20 != pfVar2);
    FUN_0c69be0c(0x3791b126,0,0x2cd54a84,0x2cd54a04,pfVar4,pfVar3,0x20,0x20);
    FUN_0c69be0c(0x380c0679,0,0x2cd548c4,0x2cd548b0,pfVar3,param_3,0x20,5);
  }
  return;
}


