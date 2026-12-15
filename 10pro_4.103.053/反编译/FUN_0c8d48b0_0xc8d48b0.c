// FUN_0c8d48b0 @ 0xc8d48b0  (thumb)

void FUN_0c8d48b0(uint param_1,int param_2)

{
  char cVar1;
  bool bVar2;
  undefined8 uVar3;
  int iVar4;
  undefined4 uVar5;
  bool bVar6;
  float fVar7;
  
  cVar1 = cRam20117758;
  uVar3 = uRam20117770;
  if (iRam20117644 < 0) goto LAB_0c8d496c;
  cVar1 = (char)param_2;
  if (cRam20117800 == '\0') {
    iVar4 = FUN_0c278a10(0x201176f0);
    if (iVar4 == 0) goto LAB_0c8d4972;
LAB_0c8d48d6:
    if (cRam20117750 == '\0') goto LAB_0c8d4972;
    uRam20117638 = param_1;
    uVar3 = uRam20117770;
    if (param_2 == 0) goto LAB_0c8d496c;
    bVar2 = true;
    bVar6 = cRam20117758 == '\0';
    cRam20117758 = cVar1;
    if (bVar6) goto LAB_0c8d49ae;
  }
  else {
    FUN_0ca4ef40(6,0,0x2cccc5e8,0x2cccd450,0x2ce0024c,param_1,param_2);
    iVar4 = FUN_0c278a10(0x201176f0);
    if (iVar4 != 0) goto LAB_0c8d48d6;
LAB_0c8d4972:
    uRam20117638 = param_1;
    cRam20117758 = cVar1;
    if (param_2 == 0) goto LAB_0c8d497a;
    bVar2 = false;
LAB_0c8d49ae:
    if ((int)((uint)((float)uRam2011763c / 2000.0 < 1.0) << 0x1f) < 0) {
      fVar7 = ((float)uRam2011763c / 2000.0) * 12.0;
      if (1.0 < fVar7) {
        fVar7 = fVar7 - 0.28466892;
        goto LAB_0c8d49d0;
      }
      if ((int)((uint)(fVar7 < 0.0) << 0x1f) < 0) {
        uRam20117638 = param_1;
        cRam20117758 = cVar1;
        fVar7 = (float)FUN_0ca9f204();
      }
      else {
        fVar7 = SQRT(fVar7);
        uRam20117638 = param_1;
        cRam20117758 = cVar1;
      }
      fRam20117764 = fVar7 * 0.5;
    }
    else {
      fVar7 = 11.715331;
LAB_0c8d49d0:
      uRam20117638 = param_1;
      cRam20117758 = cVar1;
      fVar7 = (float)FUN_0ca9f0e8(fVar7);
      fRam20117764 = fVar7 * 0.17883277 + 0.5599107;
    }
    uRam20117770 = FUN_0c8fad8c();
  }
  if ((int)((uint)((float)param_1 / 2000.0 < 1.0) << 0x1f) < 0) {
    fVar7 = ((float)param_1 / 2000.0) * 12.0;
    if (1.0 < fVar7) {
      fVar7 = fVar7 - 0.28466892;
      goto LAB_0c8d4916;
    }
    if ((int)((uint)(fVar7 < 0.0) << 0x1f) < 0) {
      fVar7 = (float)FUN_0ca9f204();
    }
    else {
      fVar7 = SQRT(fVar7);
    }
    fRam20117768 = fVar7 * 0.5;
  }
  else {
    fVar7 = 11.715331;
LAB_0c8d4916:
    fVar7 = (float)FUN_0ca9f0e8(fVar7);
    fRam20117768 = fVar7 * 0.17883277 + 0.5599107;
  }
  fRam2011776c = fRam2011775c;
  if (0 < iRam20117760) {
    fVar7 = ABS(fRam20117768 - fRam20117764) / ((float)(longlong)iRam20117760 / 1000.0);
    bVar6 = fRam2011775c < fVar7 == (NAN(fRam2011775c) || NAN(fVar7));
    fRam2011776c = (float)((uint)(fRam2011775c != fVar7 && bVar6) * (int)fRam2011775c +
                          (uint)(fRam2011775c == fVar7 || !bVar6) * (int)fVar7);
  }
  cVar1 = cRam20117758;
  uVar3 = uRam20117770;
  if (bVar2) {
LAB_0c8d496c:
    cRam20117758 = cVar1;
    uRam20117770._4_4_ = (undefined4)((ulonglong)uVar3 >> 0x20);
    uRam20117770._0_4_ = (undefined4)uVar3;
    return;
  }
LAB_0c8d497a:
  cRam20117750 = 1;
  FUN_0c2789f0(uRam20117628);
  iVar4 = FUN_0c8fb964();
  if (iVar4 == 0) {
    uVar5 = FUN_0c8fbaa4();
  }
  else {
    uVar5 = 0x10;
  }
  FUN_0c280bc0(0x201176f0,&UNK_0c8d50a5,0,0,uVar5,0);
  return;
}


