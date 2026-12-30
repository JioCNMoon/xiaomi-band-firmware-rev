// FUN_0c081edc @ 0xc081edc  (thumb)

void FUN_0c081edc(undefined4 param_1,int param_2)

{
  int iVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  int iStack_20;
  int iStack_1c;
  int iStack_18;
  int iStack_14;
  
  fVar2 = *(float *)(param_2 + 0x74);
  fVar3 = *(float *)(param_2 + 0x7c);
  fVar6 = *(float *)(param_2 + 0x84);
  if ((int)((uint)(fVar2 < fVar3) << 0x1f) < 0) {
    if ((int)((uint)(fVar2 < fVar6) << 0x1f) < 0) {
      iStack_20 = (int)fVar2;
    }
    else {
LAB_0c081f06:
      iStack_20 = (int)fVar6;
    }
  }
  else {
    if (-1 < (int)((uint)(fVar3 < fVar6) << 0x1f)) goto LAB_0c081f06;
    iStack_20 = (int)fVar3;
  }
  fVar4 = *(float *)(param_2 + 0x78);
  fVar5 = *(float *)(param_2 + 0x80);
  fVar7 = *(float *)(param_2 + 0x88);
  if ((int)((uint)(fVar4 < fVar5) << 0x1f) < 0) {
    if ((int)((uint)(fVar4 < fVar7) << 0x1f) < 0) {
      iStack_1c = (int)fVar4;
    }
    else {
LAB_0c081f30:
      iStack_1c = (int)fVar7;
    }
  }
  else {
    if (-1 < (int)((uint)(fVar5 < fVar7) << 0x1f)) goto LAB_0c081f30;
    iStack_1c = (int)fVar5;
  }
  if (fVar2 == fVar3 || fVar2 < fVar3 != (NAN(fVar2) || NAN(fVar3))) {
    if (fVar3 == fVar6 || fVar3 < fVar6 != (NAN(fVar3) || NAN(fVar6))) goto LAB_0c081f4e;
    iStack_18 = (int)fVar3;
  }
  else if (fVar2 == fVar6 || fVar2 < fVar6 != (NAN(fVar2) || NAN(fVar6))) {
LAB_0c081f4e:
    iStack_18 = (int)fVar6;
  }
  else {
    iStack_18 = (int)fVar2;
  }
  if (fVar4 == fVar5 || fVar4 < fVar5 != (NAN(fVar4) || NAN(fVar5))) {
    if (fVar5 != fVar7 && fVar5 < fVar7 == (NAN(fVar5) || NAN(fVar7))) {
      iStack_14 = (int)fVar5;
      goto LAB_0c081f6e;
    }
  }
  else if (fVar4 != fVar7 && fVar4 < fVar7 == (NAN(fVar4) || NAN(fVar7))) {
    iStack_14 = (int)fVar4;
    goto LAB_0c081f6e;
  }
  iStack_14 = (int)fVar7;
LAB_0c081f6e:
  iVar1 = FUN_0c07ddc0(param_1,&iStack_20,9);
  FUN_0c0ada18(*(undefined4 *)(iVar1 + 0x70),param_2,0x8c);
  FUN_0c07e060(param_1,iVar1);
  return;
}


