// FUN_0c9ae4f8 @ 0xc9ae4f8  (thumb)

void FUN_0c9ae4f8(void)

{
  int iVar1;
  int in_r3;
  int iVar2;
  int *unaff_r4;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  int unaff_r8;
  int *unaff_r9;
  int *unaff_r11;
  
  piVar4 = *(int **)(in_r3 + 0x18);
  iVar1 = *unaff_r4;
  iVar2 = unaff_r4[2];
  piVar3 = unaff_r4 + 5;
  piVar5 = (int *)unaff_r4[3];
  while( true ) {
    *(int *)(iVar1 + 4) = iVar2;
    *piVar3 = unaff_r8;
    piVar3[1] = unaff_r8;
    FUN_0c21b874(unaff_r11);
    iVar1 = piVar4[5] + -1;
    if (((piVar4[5] != 0) && (piVar4[5] = iVar1, iVar1 < 1)) && (piVar4[8] != 0)) {
      iVar1 = FUN_0c9b2f3c();
      if ((iVar1 == 2) && (*(char *)((int)piVar4 + 0xf) != '\0')) {
        FUN_0c9b39e0(0x2ccac934);
      }
      FUN_0c9b2bfc(piVar4[8]);
    }
    piVar6 = (int *)piVar5[1];
    if (piVar5 == unaff_r9) break;
    unaff_r11 = piVar5 + 2;
    FUN_0c2239dc(unaff_r11);
    iVar1 = *piVar5;
    *(int *)piVar5[1] = iVar1;
    iVar2 = piVar5[1];
    piVar3 = piVar5;
    piVar5 = piVar6;
  }
  iVar1 = piVar4[5];
  while (0 < iVar1) {
    do {
      iVar1 = iVar1 + -1;
      piVar4[5] = iVar1;
    } while (iVar1 != 0);
    if (piVar4[8] == 0) break;
    iVar1 = FUN_0c9b2f3c();
    if ((iVar1 == 2) && (*(char *)((int)piVar4 + 0xf) != '\0')) {
      FUN_0c9b39e0(0x2ccac934);
    }
    FUN_0c9b2bfc(piVar4[8]);
    iVar1 = piVar4[5];
  }
  iVar1 = *piVar4;
  *(int *)piVar4[1] = iVar1;
  *(int *)(iVar1 + 4) = piVar4[1];
  *piVar4 = 0;
  piVar4[1] = 0;
  if (piVar4[8] != 0) {
    FUN_0c9b2acc();
  }
  aod_alarm_cb(piVar4);
  return;
}


