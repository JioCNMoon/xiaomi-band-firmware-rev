// FUN_0cad708c @ 0xcad708c  (thumb)

void FUN_0cad708c(int *param_1,undefined4 param_2,undefined4 param_3)

{
  float *pfVar1;
  float *pfVar2;
  float *pfVar3;
  float *pfVar4;
  
  if (param_1 != (int *)0x0) {
    pfVar4 = (float *)*param_1;
    pfVar3 = (float *)param_1[1];
    FUN_0cad0c5c(0x200ef2d0,param_2,100,pfVar3,param_1,param_2,param_3);
    FUN_0cacfa80(0x2ce4a6d4,0x2ce4a694,pfVar3,0x32,0x10);
    FUN_0cacf994(pfVar3,800);
    FUN_0cad6fc0(pfVar3,pfVar4,0x32);
    FUN_0cad0c5c(0x200ef2bc,pfVar4,0x19,pfVar3);
    FUN_0cacfa80(0x2ce49c14,0x2ce49bd4,pfVar3,0xd,0x10);
    FUN_0cacf994(pfVar3,0xd0);
    FUN_0cad6fc0(pfVar3,pfVar4,0xd);
    FUN_0cad0c5c(0x200ef2a8,pfVar4,6,pfVar3);
    FUN_0cacfa80(0x2ce486d4,0x2ce48654,pfVar3,3,0x20);
    FUN_0cacf994(pfVar3,0x60);
    pfVar1 = pfVar3;
    pfVar2 = pfVar4;
    do {
      *pfVar2 = (*pfVar1 + 0.0 + pfVar1[0x20] + pfVar1[0x40]) / 3.0;
      pfVar2 = pfVar2 + 1;
      pfVar1 = pfVar1 + 1;
    } while (pfVar4 + 0x20 != pfVar2);
    FUN_0cad334c(0x3791b126,0,0x2ce47e54,0x2ce47dd4,pfVar4,pfVar3,0x20,0x20);
    FUN_0cad334c(0x380c0679,0,0x2ce47c94,0x2ce47c80,pfVar3,param_3,0x20,5);
  }
  return;
}


