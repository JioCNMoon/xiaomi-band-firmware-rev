// FUN_0c6bec20 @ 0xc6bec20  (thumb)

void FUN_0c6bec20(int param_1,int param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  int *piVar7;
  int *piVar8;
  float fVar9;
  float fVar10;
  
  fRam2012cb14 = 0.0;
  piVar4 = (int *)0x2cd60fb8;
  piVar5 = (int *)0x2cd61080;
  piVar6 = (int *)0x2cd61148;
  piVar7 = (int *)0x2cd61210;
  piVar8 = (int *)0x2cd60ef0;
  for (iVar2 = 0; iVar2 < param_2; iVar2 = iVar2 + 1) {
    iVar3 = 0;
    do {
      fVar10 = *(float *)(*piVar4 + iVar3 * 4);
      fVar9 = *(float *)(param_1 + (uint)*(byte *)(*piVar7 + iVar3) * 4);
      if (fVar9 == fVar10 || fVar9 < fVar10 != (NAN(fVar9) || NAN(fVar10))) {
        cVar1 = *(char *)(*piVar6 + iVar3);
      }
      else {
        cVar1 = *(char *)(*piVar5 + iVar3);
      }
      iVar3 = (int)cVar1;
    } while (-1 < iVar3);
    fRam2012cb14 = fRam2012cb14 + *(float *)((char)(cVar1 + '\x01') * -4 + *piVar8);
    piVar4 = piVar4 + 1;
    piVar5 = piVar5 + 1;
    piVar6 = piVar6 + 1;
    piVar7 = piVar7 + 1;
    piVar8 = piVar8 + 1;
  }
  return;
}


