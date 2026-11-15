// nuttx_hal_pmu_rtc_enable @ 0xc433a2c  (thumb)

void nuttx_hal_pmu_rtc_enable(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar1 = func_0x0c071170(0x10);
  iVar3 = 0;
  do {
    iVar2 = *(int *)(param_2 + iVar3 * 4);
    if (iVar2 == param_1) {
      iVar2 = 0;
    }
    *(int *)(iVar1 + iVar3 * 4) = iVar2;
    iVar3 = iVar3 + 1;
  } while (iVar3 != 4);
  iVar2 = 3;
  iVar3 = 0;
  do {
    iVar4 = *(int *)(iVar1 + iVar2 * 4);
    if (*(int *)(iVar1 + iVar3 * 4) == 0) {
      if (iVar4 != 0) {
        *(int *)(iVar1 + iVar3 * 4) = iVar4;
        *(undefined4 *)(iVar1 + iVar2 * 4) = 0;
        if (*(int *)(iVar1 + iVar3 * 4) != 0) goto LAB_0c433a62;
      }
    }
    else {
LAB_0c433a62:
      iVar3 = iVar3 + 1;
    }
    if (*(int *)(iVar1 + iVar2 * 4) == 0) {
      iVar2 = iVar2 + -1;
    }
    if (iVar2 <= iVar3) {
      return;
    }
  } while( true );
}


