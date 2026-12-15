// FUN_0c3384b8 @ 0xc3384b8  (thumb)

int FUN_0c3384b8(int param_1)

{
  int iVar1;
  code *pcVar2;
  undefined4 *puVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  int iVar9;
  
  if ((*(uint *)(param_1 + 0x78) & 1) == 0) {
    iVar1 = FUN_0c3317f8();
    if (iVar1 != 0) {
      iVar1 = FUN_0c3368fc(*(undefined4 *)(param_1 + 0x58),0);
    }
    puVar3 = *(undefined4 **)(param_1 + 0x58);
    if (puVar3[0x81] == 0) goto LAB_0c338750;
LAB_0c3384e6:
    (**(code **)(puVar3[0x80] + 0x10))();
    puVar3[0x83] = 1;
    if (puVar3[0x81] != 0) {
      (**(code **)(puVar3[0x80] + 0x18))();
    }
  }
  else {
    iVar1 = FUN_0c3368fc(*(undefined4 *)(param_1 + 0x58),0);
    puVar3 = *(undefined4 **)(param_1 + 0x58);
    if (puVar3[0x81] != 0) goto LAB_0c3384e6;
LAB_0c338750:
    puVar3[0x83] = 1;
  }
  iVar7 = puVar3[1];
  piVar5 = (int *)puVar3[2];
  iVar9 = *(int *)(iVar7 + 0x60);
  if (iVar9 != 0) {
    pcVar2 = *(code **)(*(int *)(**(int **)(*(int *)(iVar7 + 0x58) + 8) + 4) + 0x5c);
    if (pcVar2 != (code *)0x0) {
      (*pcVar2)(iVar9);
    }
    FUN_0c32f690(iVar7,iVar9);
    *(undefined4 *)(iVar7 + 0x60) = 0;
  }
  iVar7 = *piVar5;
  pcVar2 = *(code **)(*(int *)(iVar7 + 4) + 0x14);
  if (pcVar2 != (code *)0x0) {
    (*pcVar2)(piVar5);
    iVar7 = *piVar5;
  }
  FUN_0c32fbc0(puVar3[1],iVar7);
  FUN_0c32fbc0(puVar3[1],piVar5);
  puVar3[2] = 0;
  if ((puVar3[0x6c] == 0) && (-1 < (int)puVar3[0x69])) {
    piVar5 = (int *)puVar3[6];
    if (puVar3[0x6a] != 0) {
      if (piVar5 == (int *)0x0) goto LAB_0c3385a4;
      (**(code **)(*piVar5 + 0x20))(piVar5);
      piVar5 = (int *)puVar3[6];
      puVar3[0x6a] = 0;
    }
    uVar8 = *puVar3;
    if (piVar5 != (int *)0x0) {
      (**(code **)(*piVar5 + 4))(piVar5);
      FUN_0c32fbc0(uVar8,piVar5);
    }
  }
LAB_0c3385a4:
  if (puVar3[0x5a] != 0) {
    FUN_0c3307c0();
    puVar3[0x5a] = 0;
  }
  if ((puVar3[0x81] != 0) && (puVar3[0x80] != 0)) {
    pcVar2 = *(code **)(puVar3[0x80] + 0xc);
    if (pcVar2 != (code *)0x0) {
      (*pcVar2)();
    }
    puVar3[0x81] = 0;
  }
  iVar9 = *(int *)(param_1 + 0x70);
  iVar7 = *(int *)(param_1 + 0x6c);
  while (0 < iVar9) {
    iVar4 = *(int *)(iVar7 + 0x60);
    FUN_0c333758(*(undefined4 *)(iVar7 + 0x5c));
    FUN_0c32f5e0(iVar7 + 4);
    iVar9 = *(int *)(param_1 + 0x70) + -1;
    *(int *)(param_1 + 0x70) = iVar9;
    iVar7 = iVar4;
  }
  iVar7 = *(int *)(param_1 + 0x5c);
  if ((iVar7 == 0) || (*(int *)(iVar7 + 0x78) != -0x78b4329)) goto LAB_0c338724;
  if (*(int *)(iVar7 + 100) != 0) {
    iVar9 = FUN_0c32ec0c();
    (**(code **)(*(int *)(iVar9 + 0xc4) + 0x10))(*(undefined4 *)(iVar7 + 100));
  }
  FUN_0ca458ec(0x200d33d4,0xc335e21);
  if (iRam200d33f4 < 0) {
LAB_0c338758:
    iVar9 = 0x200d32bc;
  }
  else {
    iVar9 = FUN_0ca53bbc();
    if (iVar9 == 0) {
      iVar9 = ps_record_2(1,0xe4);
      iVar4 = iRam200d33f4;
      if (iVar9 == 0) goto LAB_0c338758;
      *(undefined4 *)(iVar9 + 0x6c) = 0x1000;
      FUN_0ca53bec(iVar4,iVar9);
    }
  }
  if ((*(uint *)(iVar9 + 0xcc) < 2) || (*(int *)(iVar7 + 0x78) == -0x78b4329)) {
    iVar4 = *(int *)(iVar7 + 0x6c);
    iVar9 = *(int *)(iVar7 + 0x68);
    while (0 < iVar4) {
      iVar6 = *(int *)(iVar9 + 0x450);
      *(undefined4 *)(iVar9 + 0x458) = 0xdead2bad;
      FUN_0c32f5e0();
      iVar4 = *(int *)(iVar7 + 0x6c) + -1;
      *(int *)(iVar7 + 0x6c) = iVar4;
      iVar9 = iVar6;
    }
    *(undefined4 *)(iVar7 + 0x78) = 0x7635;
    FUN_0c32f5e0(iVar7);
    if (*(int *)(iVar7 + 100) != 0) {
      iVar9 = FUN_0c32ec0c();
      (**(code **)(*(int *)(iVar9 + 0xc4) + 0x18))(*(undefined4 *)(iVar7 + 100));
      if ((*(int *)(iVar7 + 100) != 0) &&
         (iVar9 = FUN_0c32ec0c(), *(int *)(*(int *)(iVar9 + 0xc4) + 0xc) != 0)) {
        iVar9 = FUN_0c32ec0c();
        (**(code **)(*(int *)(iVar9 + 0xc4) + 0xc))(*(undefined4 *)(iVar7 + 100));
      }
    }
    iVar9 = FUN_0c32ec0c();
    if (*(int *)(iVar9 + 200) != 0) {
      iVar9 = FUN_0c32ec0c();
      pcVar2 = *(code **)(*(int *)(iVar9 + 0xc4) + 0x10);
      iVar9 = FUN_0c32ec0c();
      (*pcVar2)(*(undefined4 *)(iVar9 + 200));
    }
    iVar9 = FUN_0c32ec0c();
    if (iVar7 == *(int *)(iVar9 + 0xd8)) {
      iVar9 = FUN_0c32ec0c();
      iVar4 = *(int *)(iVar9 + 0xd8);
      iVar9 = FUN_0c32ec0c();
      *(undefined4 *)(iVar9 + 0xd8) = *(undefined4 *)(iVar4 + 0x70);
    }
    if (*(int *)(iVar7 + 0x74) != 0) {
      *(undefined4 *)(*(int *)(iVar7 + 0x74) + 0x70) = *(undefined4 *)(iVar7 + 0x70);
    }
    if (*(int *)(iVar7 + 0x70) != 0) {
      *(undefined4 *)(*(int *)(iVar7 + 0x70) + 0x74) = *(undefined4 *)(iVar7 + 0x74);
    }
    iVar9 = FUN_0c32ec0c();
    *(int *)(iVar9 + 0xd4) = *(int *)(iVar9 + 0xd4) + -1;
    iVar9 = FUN_0c32ec0c();
    if (*(int *)(iVar9 + 200) != 0) {
      iVar9 = FUN_0c32ec0c();
      pcVar2 = *(code **)(*(int *)(iVar9 + 0xc4) + 0x18);
      iVar9 = FUN_0c32ec0c();
      (*pcVar2)(*(undefined4 *)(iVar9 + 200));
    }
    iVar9 = FUN_0c32ec0c();
    FUN_0c32f690(iVar9 + 0x80,iVar7);
  }
LAB_0c338724:
  *(undefined4 *)(param_1 + 0x84) = 0x7250;
  FUN_0c32f5e0(param_1);
  return iVar1;
}


