// FUN_0c2f9730 @ 0xc2f9730  (thumb)

void FUN_0c2f9730(void)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  bool bVar5;
  
  if (cRam20103da8 != '\0') {
    bVar5 = uRam20103db0._4_4_ != (int *)0x20103db0;
    piVar3 = uRam20103db0._4_4_;
    piVar4 = (int *)uRam20103db0._4_4_[1];
    if (bVar5) {
      do {
        FeatureGetProtoData((char)piVar3[3]);
        FUN_0c2f2954(piVar3[7]);
        iVar1 = *piVar3;
        piVar3[7] = 0;
        *(int *)piVar3[1] = iVar1;
        *(int *)(iVar1 + 4) = piVar3[1];
        piVar2 = (int *)piVar3[2];
        if ((int *)piVar3[2] == (int *)0x0) {
          piVar2 = piVar3;
        }
        *piVar3 = 0;
        piVar3[1] = 0;
        (*(code *)piVar3[6])(piVar2,(char)piVar3[3]);
        if (*(byte *)(piVar3 + 3) == 0) {
          aod_alarm_cb(piVar3);
          piVar2 = (int *)piVar4[1];
        }
        else {
          FUN_0c2f1b34(uRam20103dac,*(byte *)(piVar3 + 3) - 1);
          aod_alarm_cb(piVar3);
          piVar2 = (int *)piVar4[1];
        }
        bVar5 = piVar4 != (int *)0x20103db0;
        piVar3 = piVar4;
        piVar4 = piVar2;
      } while (bVar5);
      uRam20103db0._4_4_ = (int *)((ulonglong)uRam20103db0 >> 0x20);
      piVar3 = uRam20103db0._4_4_;
    }
    iVar1 = (int)uRam20103db0;
    *piVar3 = (int)uRam20103db0;
    *(int **)(iVar1 + 4) = uRam20103db0._4_4_;
    uRam20103db0 = 0;
    FUN_0c2f1ad4(0x20103dac);
    cRam20103da8 = '\0';
  }
  return;
}


