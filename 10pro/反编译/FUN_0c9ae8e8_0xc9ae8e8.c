// FUN_0c9ae8e8 @ 0xc9ae8e8  (thumb)

void FUN_0c9ae8e8(void)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int unaff_r5;
  int *piVar4;
  bool bVar5;
  undefined8 in_d0;
  undefined8 uVar6;
  undefined8 in_d3;
  
  piVar1 = (int *)(uint)*(ushort *)(unaff_r5 + 0x18);
  uVar6 = VectorAdd(in_d0,in_d3,2,0);
  SatQ(uVar6,2,0);
  piVar3 = (int *)piVar1[7];
  piVar4 = (int *)piVar3[1];
  if (piVar3 == piVar1 + 6) goto LAB_0c9ae9a0;
  do {
    FUN_0c2239dc(piVar3 + 2);
    iVar2 = *piVar3;
    *(int *)piVar3[1] = iVar2;
    *(int *)(iVar2 + 4) = piVar3[1];
    *piVar3 = 0;
    piVar3[1] = 0;
    FUN_0c21b874(piVar3 + 2,&UNK_0ca6d859);
    iVar2 = piVar1[5] + -1;
    if (((piVar1[5] != 0) && (piVar1[5] = iVar2, iVar2 < 1)) && (piVar1[8] != 0)) {
      iVar2 = FUN_0c9b2f3c();
      if ((iVar2 == 2) && (*(char *)((int)piVar1 + 0xf) != '\0')) {
        FUN_0c9b39e0(0x2ccac934);
      }
      FUN_0c9b2bfc(piVar1[8]);
    }
    bVar5 = piVar4 != piVar1 + 6;
    piVar3 = piVar4;
    piVar4 = (int *)piVar4[1];
  } while (bVar5);
  iVar2 = piVar1[5];
  while (0 < iVar2) {
    do {
      iVar2 = iVar2 + -1;
      piVar1[5] = iVar2;
    } while (iVar2 != 0);
    if (piVar1[8] == 0) break;
    iVar2 = FUN_0c9b2f3c();
    if ((iVar2 == 2) && (*(char *)((int)piVar1 + 0xf) != '\0')) {
      FUN_0c9b39e0(0x2ccac934);
    }
    FUN_0c9b2bfc(piVar1[8]);
LAB_0c9ae9a0:
    iVar2 = piVar1[5];
  }
  iVar2 = *piVar1;
  *(int *)piVar1[1] = iVar2;
  *(int *)(iVar2 + 4) = piVar1[1];
  *piVar1 = 0;
  piVar1[1] = 0;
  if (piVar1[8] != 0) {
    FUN_0c9b2acc();
  }
  aod_alarm_cb(piVar1);
  return;
}


