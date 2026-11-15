//  @ 0xc4c118c  (thumb)

/* WARNING: Possible PIC construction at 0x0c4c11a2: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c4c11a6) */

void FUN_0c4c118c(int param_1,int *param_2)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  float fVar4;
  float fVar5;
  
  if (0 < *param_2) {
    *(int *)(param_1 + 0x1c) = *param_2;
  }
  fVar4 = (float)param_2[1];
  fVar5 = 1e-06;
  if (fVar4 != 1e-06 && fVar4 < 1e-06 == NAN(fVar4)) {
    *(float *)(param_1 + 0x20) = fVar4 * 9.80665;
  }
  fVar4 = (float)param_2[2];
  bVar1 = fVar4 < 1e-06;
  bVar2 = fVar4 != 1e-06;
  bVar3 = NAN(fVar4);
  if (bVar2 && bVar1 == bVar3) {
    fVar4 = fVar4 * 9.80665;
  }
  if (bVar2 && bVar1 == bVar3) {
    *(float *)(param_1 + 0x24) = fVar4;
  }
  fVar4 = (float)param_2[3];
  if (fVar4 != 1e-06 && fVar4 < 1e-06 == NAN(fVar4)) {
    fVar5 = fVar4 / 9.80665;
  }
  if (fVar4 != 1e-06 && fVar4 < 1e-06 == NAN(fVar4)) {
    *(float *)(param_1 + 0x28) = fVar5;
  }
  return;
}


