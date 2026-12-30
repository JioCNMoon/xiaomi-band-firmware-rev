// FUN_0c6cf38c @ 0xc6cf38c  (thumb)

undefined4 FUN_0c6cf38c(int param_1,int param_2,int param_3,undefined4 param_4)

{
  float *pfVar1;
  float *pfVar2;
  float *pfVar3;
  float *pfVar4;
  float *pfVar5;
  float fVar6;
  undefined4 uVar7;
  
  pfVar5 = (float *)(param_3 + 0x3b4);
  uVar7 = param_4;
  pfVar1 = (float *)FUN_0c6cd73c(param_1,0x100,param_4,0x100,param_4);
  if (pfVar1 != (float *)0x0) {
    pfVar2 = pfVar1;
    do {
      while( true ) {
        fVar6 = *pfVar2;
        pfVar4 = pfVar2 + 1;
        if (fVar6 < 0.0 == NAN(fVar6)) break;
        *pfVar2 = 0.0;
        pfVar2 = pfVar4;
        if (pfVar4 == pfVar1 + 0x80) goto LAB_0c6cf3dc;
      }
      *pfVar2 = SQRT(fVar6);
      pfVar2 = pfVar4;
    } while (pfVar4 != pfVar1 + 0x80);
LAB_0c6cf3dc:
    pfVar2 = pfVar5;
    pfVar4 = pfVar1 + 5;
    do {
      pfVar3 = pfVar4 + 1;
      *pfVar2 = *pfVar4;
      pfVar2 = pfVar2 + 1;
      pfVar4 = pfVar3;
    } while (pfVar3 != pfVar1 + 0x47);
  }
  pfVar1 = (float *)FUN_0c6cd73c(param_1 + 0x1a8,0x96,param_4,0x100,uVar7);
  if (pfVar1 != (float *)0x0) {
    pfVar2 = pfVar1;
    do {
      while( true ) {
        fVar6 = *pfVar2;
        pfVar4 = pfVar2 + 1;
        if (fVar6 < 0.0 == NAN(fVar6)) break;
        *pfVar2 = 0.0;
        pfVar2 = pfVar4;
        if (pfVar4 == pfVar1 + 0x80) goto LAB_0c6cf42e;
      }
      *pfVar2 = SQRT(fVar6);
      pfVar2 = pfVar4;
    } while (pfVar4 != pfVar1 + 0x80);
LAB_0c6cf42e:
    pfVar2 = (float *)(param_3 + 0x4bc);
    pfVar4 = pfVar1 + 5;
    do {
      pfVar3 = pfVar4 + 1;
      *pfVar2 = *pfVar4;
      pfVar2 = pfVar2 + 1;
      pfVar4 = pfVar3;
    } while (pfVar3 != pfVar1 + 0x47);
  }
  pfVar1 = (float *)FUN_0c6cd73c(param_1 + 0x270,100,param_4,0x100,uVar7);
  if (pfVar1 != (float *)0x0) {
    pfVar2 = pfVar1;
    do {
      while( true ) {
        fVar6 = *pfVar2;
        pfVar4 = pfVar2 + 1;
        if (fVar6 < 0.0 == NAN(fVar6)) break;
        *pfVar2 = 0.0;
        pfVar2 = pfVar4;
        if (pfVar4 == pfVar1 + 0x80) goto LAB_0c6cf482;
      }
      *pfVar2 = SQRT(fVar6);
      pfVar2 = pfVar4;
    } while (pfVar4 != pfVar1 + 0x80);
LAB_0c6cf482:
    pfVar2 = (float *)(param_3 + 0x5c4);
    pfVar4 = pfVar1 + 5;
    do {
      pfVar3 = pfVar4 + 1;
      *pfVar2 = *pfVar4;
      pfVar2 = pfVar2 + 1;
      pfVar4 = pfVar3;
    } while (pfVar3 != pfVar1 + 0x47);
  }
  pfVar1 = (float *)FUN_0c6cd73c(param_2,0x100,param_4,0x100,uVar7);
  if (pfVar1 != (float *)0x0) {
    pfVar2 = pfVar1;
    do {
      while( true ) {
        fVar6 = *pfVar2;
        pfVar4 = pfVar2 + 1;
        if (fVar6 < 0.0 == NAN(fVar6)) break;
        *pfVar2 = 0.0;
        pfVar2 = pfVar4;
        if (pfVar4 == pfVar1 + 0x80) goto LAB_0c6cf4d6;
      }
      *pfVar2 = SQRT(fVar6);
      pfVar2 = pfVar4;
    } while (pfVar4 != pfVar1 + 0x80);
LAB_0c6cf4d6:
    pfVar2 = (float *)(param_3 + 0x6cc);
    pfVar4 = pfVar1 + 5;
    do {
      pfVar3 = pfVar4 + 1;
      *pfVar2 = *pfVar4;
      pfVar2 = pfVar2 + 1;
      pfVar4 = pfVar3;
    } while (pfVar3 != pfVar1 + 0x24);
  }
  pfVar1 = (float *)FUN_0c6cd73c(param_2 + 0x400,0x100,param_4,0x100,uVar7);
  if (pfVar1 != (float *)0x0) {
    pfVar2 = pfVar1;
    do {
      while( true ) {
        fVar6 = *pfVar2;
        pfVar4 = pfVar2 + 1;
        if (fVar6 < 0.0 == NAN(fVar6)) break;
        *pfVar2 = 0.0;
        pfVar2 = pfVar4;
        if (pfVar4 == pfVar1 + 0x80) goto LAB_0c6cf52a;
      }
      *pfVar2 = SQRT(fVar6);
      pfVar2 = pfVar4;
    } while (pfVar4 != pfVar1 + 0x80);
LAB_0c6cf52a:
    pfVar2 = (float *)(param_3 + 0x748);
    pfVar4 = pfVar1 + 5;
    do {
      pfVar3 = pfVar4 + 1;
      *pfVar2 = *pfVar4;
      pfVar2 = pfVar2 + 1;
      pfVar4 = pfVar3;
    } while (pfVar1 + 0x24 != pfVar3);
  }
  pfVar1 = (float *)FUN_0c6cd73c(param_2 + 0x800,0x100,param_4);
  if (pfVar1 == (float *)0x0) {
    FUN_0c6cf160(param_3 + 0xc,pfVar5);
    return 1;
  }
  pfVar2 = pfVar1;
  do {
    while( true ) {
      fVar6 = *pfVar2;
      pfVar4 = pfVar2 + 1;
      if (fVar6 < 0.0 == NAN(fVar6)) break;
      *pfVar2 = 0.0;
      pfVar2 = pfVar4;
      if (pfVar1 + 0x80 == pfVar4) goto LAB_0c6cf57e;
    }
    *pfVar2 = SQRT(fVar6);
    pfVar2 = pfVar4;
  } while (pfVar1 + 0x80 != pfVar4);
LAB_0c6cf57e:
  pfVar2 = (float *)(param_3 + 0x7c4);
  pfVar4 = pfVar1 + 5;
  do {
    pfVar3 = pfVar4 + 1;
    *pfVar2 = *pfVar4;
    pfVar2 = pfVar2 + 1;
    pfVar4 = pfVar3;
  } while (pfVar1 + 0x24 != pfVar3);
  FUN_0c6cf160(param_3 + 0xc,pfVar5);
  return 0;
}


