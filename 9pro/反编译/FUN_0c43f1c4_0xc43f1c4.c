// FUN_0c43f1c4 @ 0xc43f1c4  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c3f129c) */
/* WARNING: Removing unreachable block (ram,0x0c3f12a4) */
/* WARNING: Removing unreachable block (ram,0x0c3f12b2) */
/* WARNING: Removing unreachable block (ram,0x0c3f12b6) */

void FUN_0c43f1c4(undefined4 param_1,undefined4 *param_2,short param_3,int param_4)

{
  int iVar1;
  int iVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  
  FUN_0c43f088(*param_2,param_2[1],param_2[2],param_1,param_4,(int)param_3,0x20);
  fVar3 = 0.0;
  iVar1 = param_4 + 0x10;
  do {
    fVar4 = *(float *)(iVar1 + -0x10);
    fVar5 = *(float *)(iVar1 + -0xc);
    if (fVar4 == 0.0 || fVar4 < 0.0 != NAN(fVar4)) {
      fVar4 = fVar3;
    }
    *(float *)(iVar1 + -0x10) = fVar4;
    if (fVar5 == 0.0 || fVar5 < 0.0 != NAN(fVar5)) {
      fVar5 = fVar3;
    }
    fVar4 = *(float *)(iVar1 + -8);
    *(float *)(iVar1 + -0xc) = fVar5;
    fVar5 = *(float *)(iVar1 + -4);
    if (fVar4 == 0.0 || fVar4 < 0.0 != NAN(fVar4)) {
      fVar4 = fVar3;
    }
    if (fVar5 == 0.0 || fVar5 < 0.0 != NAN(fVar5)) {
      fVar5 = fVar3;
    }
    *(float *)(iVar1 + -8) = fVar4;
    iVar2 = iVar1 + 0x10;
    *(float *)(iVar1 + -4) = fVar5;
    iVar1 = iVar2;
  } while (iVar2 != param_4 + 0x90);
  return;
}


