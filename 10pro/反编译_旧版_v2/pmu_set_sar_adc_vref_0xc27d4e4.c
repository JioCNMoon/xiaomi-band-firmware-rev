// pmu_set_sar_adc_vref @ 0xc27d4e4  (FUN_0c3a2658)

int pmu_set_sar_adc_vref(void)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  int unaff_r4;
  int unaff_r5;
  int unaff_r6;
  int unaff_r7;
  undefined4 *unaff_r8;
  int unaff_r9;
  int unaff_r10;
  code *pcVar7;
  
  *(undefined4 *)(unaff_r4 + 0x68) = *unaff_r8;
  if (unaff_r9 != 0) {
    *(uint *)(unaff_r4 + 8) = *(uint *)(unaff_r4 + 8) | 0x400;
  }
  iVar2 = (**(code **)(unaff_r5 + 4))();
  if (iVar2 == 0) {
    func_0x0c27d430();
    pcVar7 = *(code **)(*(int *)(unaff_r7 + 0xc) + 0x34);
    if (pcVar7 != (code *)0x0) {
      (*pcVar7)();
    }
    iVar2 = 0x40;
LAB_0c27d588:
    (**(code **)(unaff_r5 + 8))();
    unaff_r4 = 0;
    goto LAB_0c27d592;
  }
  func_0x0c4c8980(iVar2,0,0x44);
  iVar4 = 0;
  *(int *)(unaff_r4 + 0x80) = iVar2;
  *(undefined4 *)(iVar2 + 0x34) = 0;
  iVar2 = *(int *)(unaff_r4 + 0x80);
  if (0 < unaff_r6) {
    do {
      if (*(int *)(iVar2 + 0x34) != 0) break;
      if (*(int *)(unaff_r10 + iVar4 * 8) == 0x696e6372) {
        *(undefined4 *)(iVar2 + 0x34) = *(undefined4 *)(unaff_r10 + 4 + iVar4 * 8);
        iVar2 = *(int *)(unaff_r4 + 0x80);
      }
      iVar4 = iVar4 + 1;
    } while (unaff_r6 != iVar4);
  }
  iVar4 = *(int *)(unaff_r7 + 0xc);
  *(undefined4 *)(iVar2 + 0x3c) = 0xffffffff;
  pcVar7 = *(code **)(iVar4 + 0x30);
  if (pcVar7 == (code *)0x0) {
    *unaff_r8 = *(undefined4 *)(unaff_r4 + 0x68);
  }
  else {
    iVar2 = (*pcVar7)(*unaff_r8);
    *unaff_r8 = *(undefined4 *)(unaff_r4 + 0x68);
    if (iVar2 != 0) {
      func_0x0c27d430();
      pcVar7 = *(code **)(*(int *)(unaff_r7 + 0xc) + 0x34);
      if (pcVar7 != (code *)0x0) {
        (*pcVar7)();
      }
      (**(code **)(unaff_r5 + 8))();
      goto LAB_0c27d588;
    }
  }
  piVar3 = *(int **)(unaff_r4 + 0x28);
  if (piVar3 != (int *)0x0) {
    piVar6 = piVar3 + *(int *)(unaff_r4 + 0x24) + -1;
    piVar1 = piVar6;
    do {
      if (piVar1 < piVar3) goto LAB_0c27d600;
      piVar5 = piVar1 + -1;
      iVar2 = *piVar1;
      piVar1 = piVar5;
    } while ((*(int *)(iVar2 + 4) != 0x756e6963) ||
            ((*(int *)(iVar2 + 8) != 0xa0003 && (*(int *)(iVar2 + 8) != 0x40000))));
    goto LAB_0c27d5f6;
  }
  goto LAB_0c27d5f8;
  while( true ) {
    iVar2 = *piVar6;
    piVar6 = piVar6 + -1;
    if (*(int *)(iVar2 + 4) == 0x756e6963) break;
LAB_0c27d600:
    if (piVar6 < piVar3) goto LAB_0c27d5f8;
  }
LAB_0c27d5f6:
  *(int *)(unaff_r4 + 0x5c) = iVar2;
LAB_0c27d5f8:
  iVar2 = 0;
LAB_0c27d592:
  **(int **)(unaff_r7 + 0x40) = unaff_r4;
  return iVar2;
}


