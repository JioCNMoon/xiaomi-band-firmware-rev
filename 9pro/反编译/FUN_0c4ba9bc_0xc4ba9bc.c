//  @ 0xc4ba9bc  (thumb)

void FUN_0c4ba9bc(int *param_1,float *param_2,float *param_3)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  float *pfVar4;
  undefined8 uVar5;
  float fVar6;
  float fVar7;
  
  pfVar4 = param_3 + *param_1;
  do {
    if (pfVar4 == param_3) {
      return;
    }
    fVar6 = *param_3;
    param_3 = param_3 + 1;
    fVar7 = *param_2;
    uVar3 = ((uint)(0.0 < fVar6 * 10000.0) * (int)(fVar6 * 10000.0)) % 100;
    if (fVar7 == 0.0 || fVar7 < 0.0 != NAN(fVar7)) {
      uVar1 = func_0x0c486028(fVar7 - 0.5);
      uVar5 = func_0x0c48cbb8(uVar1);
    }
    else {
      uVar1 = func_0x0c486028(fVar7 + 0.5);
      uVar5 = func_0x0c48cd10(uVar1);
    }
    iVar2 = func_0x0c486638((int)uVar5,(int)((ulonglong)uVar5 >> 0x20));
    if (iVar2 == 0x60) {
      if (0x31 < uVar3) {
        if (uVar3 < 0x5a) {
LAB_0c4baa42:
          fVar7 = fVar7 + 1.0;
        }
        else {
          fVar7 = fVar7 + 2.0;
        }
LAB_0c4baa62:
        *param_2 = fVar7;
      }
    }
    else if ((iVar2 == 0x61) && (0x4f < uVar3)) {
      if (uVar3 < 0x5a) goto LAB_0c4baa42;
      if (uVar3 < 0x5f) {
        fVar7 = fVar7 + 1.5;
      }
      else {
        fVar7 = fVar7 - 0.5;
      }
      goto LAB_0c4baa62;
    }
    param_2 = param_2 + 1;
  } while( true );
}


