// FUN_0c467660 @ 0xc467660  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c467660(int param_1,float *param_2,float *param_3,float *param_4,char param_5)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  int iVar4;
  byte bVar5;
  float fVar6;
  char cVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  undefined8 uVar12;
  
  cVar7 = '\0';
  do {
    fVar9 = *param_2 - param_3[2];
    fVar11 = fVar9 + *param_3;
    fVar6 = (float)(uint)*(byte *)(param_3 + 4);
    *param_3 = fVar11;
    if (fVar6 == 2.8026e-45) {
      *(undefined1 *)(param_3 + 4) = 0;
LAB_0c4676ae:
      uVar12 = FUN_0c486028(fVar9);
      iVar4 = FUN_0c4865f8((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),0xeb1c432d,_FUN_0c467794);
      if (iVar4 == 0) {
        *(undefined1 *)((int)param_3 + 0x11) = 0;
        if (fVar11 <= 0.0) {
LAB_0c467778:
          *param_3 = 0.0;
        }
      }
      else {
        bVar5 = *(char *)((int)param_3 + 0x11) + 1;
        *(byte *)((int)param_3 + 0x11) = bVar5;
        if ((1 < bVar5) && (fVar11 < *param_4 == (NAN(fVar11) || NAN(*param_4)))) {
          *param_3 = 0.0;
          *(undefined1 *)(param_3 + 4) = 1;
          *(undefined1 *)((int)param_3 + 0x12) = 0;
          param_3[1] = *param_2;
          param_3[3] = *(float *)(param_1 + 0x10);
        }
      }
    }
    else {
      if (fVar6 == 0.0) goto LAB_0c4676ae;
      fVar10 = *param_2;
      fVar8 = param_3[1];
      bVar1 = fVar10 < fVar8;
      bVar2 = fVar10 != fVar8;
      bVar3 = NAN(fVar10) || NAN(fVar8);
      if (bVar2 && bVar1 == bVar3) {
        fVar6 = *(float *)(param_1 + 0x10);
      }
      if (bVar2 && bVar1 == bVar3) {
        param_3[1] = fVar10;
      }
      if (bVar2 && bVar1 == bVar3) {
        param_3[3] = fVar6;
      }
      uVar12 = FUN_0c486028(fVar9);
      iVar4 = FUN_0c4865bc((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),0xeb1c432d,0xbf1a36e2);
      if (iVar4 == 0) {
        *(undefined1 *)((int)param_3 + 0x12) = 0;
        if (fVar11 == 0.0 || fVar11 < 0.0 != NAN(fVar11)) goto LAB_0c4676f2;
        goto LAB_0c467778;
      }
      bVar5 = *(char *)((int)param_3 + 0x12) + 1;
      *(byte *)((int)param_3 + 0x12) = bVar5;
      if ((1 < bVar5) && (fVar11 <= -*param_4)) {
        *(undefined1 *)(param_3 + 4) = 2;
        *(undefined1 *)((int)param_3 + 0x11) = 0;
        goto LAB_0c467778;
      }
    }
LAB_0c4676f2:
    cVar7 = cVar7 + '\x01';
    param_3[2] = *param_2;
    param_3 = param_3 + 5;
    param_4 = param_4 + 1;
    param_2 = param_2 + 1;
    if (param_5 == cVar7) {
      return;
    }
  } while( true );
}


