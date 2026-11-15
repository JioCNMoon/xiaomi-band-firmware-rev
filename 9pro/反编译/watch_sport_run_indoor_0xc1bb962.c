// watch_sport_run_indoor @ 0xc1bb962  (thumb)

void watch_sport_run_indoor(int param_1)

{
  int *piVar1;
  undefined4 uVar2;
  byte bVar3;
  int iVar4;
  int *piVar5;
  bool bVar6;
  
  piVar1 = (int *)func_0x0c47485a(*(undefined4 *)(param_1 + 8));
  if (piVar1 != (int *)0x0) {
    piVar5 = (int *)piVar1[3];
    if ((piVar5 != (int *)0x0) && (*piVar5 == param_1)) {
      bVar3 = *(byte *)(piVar1 + 7);
      bVar6 = (int)((uint)bVar3 << 0x1f) < 0;
      if (bVar6) {
        bVar3 = bVar3 & 0xfe;
      }
      if (bVar6) {
        *(byte *)(piVar1 + 7) = bVar3;
      }
      if ((piVar5 == (int *)piVar1[1]) && (piVar5 == (int *)piVar1[2])) {
        uVar2 = FUN_0c1b9edc();
        func_0x0c1c0ad4(*piVar5,0xf,uVar2);
      }
      else {
        FUN_0c1bb938();
      }
    }
    if ((int *)piVar1[3] != (int *)0x0) {
      iVar4 = *(int *)piVar1[3];
      bVar6 = iVar4 == param_1;
      if (bVar6) {
        iVar4 = 0;
      }
      if (bVar6) {
        piVar1[3] = iVar4;
      }
    }
    for (piVar5 = (int *)piVar1[1]; piVar5 != (int *)0x0;
        piVar5 = *(int **)((int)piVar5 + *piVar1 + 4)) {
      if (*piVar5 == param_1) {
        func_0x0c1d7ece(piVar1,piVar5);
        func_0x0c1d8498(piVar5);
        if (*(int *)(param_1 + 8) == 0) {
          return;
        }
        *(undefined4 *)(*(int *)(param_1 + 8) + 8) = 0;
        return;
      }
    }
  }
  return;
}


