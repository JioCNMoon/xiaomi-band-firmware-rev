// FUN_0c2d731c @ 0xc2d731c  (thumb)

int FUN_0c2d731c(int param_1)

{
  int iVar1;
  code *pcVar2;
  undefined4 *puVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  
  if ((*(uint *)(param_1 + 0x74) & 1) == 0) {
    iVar1 = FUN_0c2d3dd4();
    if (iVar1 != 0) {
      iVar1 = FUN_0c2d707c(*(undefined4 *)(param_1 + 0x58),0);
    }
  }
  else {
    iVar1 = FUN_0c2d707c(*(undefined4 *)(param_1 + 0x58),0);
  }
  puVar3 = *(undefined4 **)(param_1 + 0x58);
  iVar6 = puVar3[1];
  piVar5 = (int *)puVar3[2];
  iVar8 = *(int *)(iVar6 + 0x60);
  if (iVar8 != 0) {
    pcVar2 = *(code **)(*(int *)(**(int **)(*(int *)(iVar6 + 0x58) + 8) + 4) + 0x5c);
    if (pcVar2 != (code *)0x0) {
      (*pcVar2)(iVar8);
    }
    FUN_0c2d1c10(iVar6,iVar8);
    *(undefined4 *)(iVar6 + 0x60) = 0;
  }
  iVar6 = *piVar5;
  pcVar2 = *(code **)(*(int *)(iVar6 + 4) + 0x14);
  if (pcVar2 != (code *)0x0) {
    (*pcVar2)(piVar5);
    iVar6 = *piVar5;
  }
  FUN_0c2d1f94(puVar3[1],iVar6);
  FUN_0c2d1f94(puVar3[1],piVar5);
  puVar3[2] = 0;
  if ((puVar3[0x6c] == 0) && (-1 < (int)puVar3[0x69])) {
    piVar5 = (int *)puVar3[6];
    if (puVar3[0x6a] != 0) {
      if (piVar5 == (int *)0x0) goto LAB_0c2d73e2;
      (**(code **)(*piVar5 + 0x20))(piVar5);
      piVar5 = (int *)puVar3[6];
      puVar3[0x6a] = 0;
    }
    uVar7 = *puVar3;
    if (piVar5 != (int *)0x0) {
      (**(code **)(*piVar5 + 4))(piVar5);
      FUN_0c2d1f94(uVar7,piVar5);
    }
  }
LAB_0c2d73e2:
  if (puVar3[0x5a] != 0) {
    FUN_0c2d29fc();
    puVar3[0x5a] = 0;
  }
  iVar8 = *(int *)(param_1 + 0x70);
  iVar6 = *(int *)(param_1 + 0x6c);
  while (0 < iVar8) {
    iVar4 = *(int *)(iVar6 + 0x60);
    FUN_0c2d1ea0(*(undefined4 *)(iVar6 + 0x5c));
    FUN_0c2d1b74(iVar6 + 4);
    iVar8 = *(int *)(param_1 + 0x70) + -1;
    *(int *)(param_1 + 0x70) = iVar8;
    iVar6 = iVar4;
  }
  iVar6 = *(int *)(param_1 + 0x5c);
  if (((iVar6 != 0) && (*(int *)(iVar6 + 0x78) == -0x78b4329)) &&
     ((*(int *)(iVar6 + 100) == 0 ||
      (((**(code **)(iRam20103a98 + 0x10))(), uRam20103aa0 < 2 ||
       (*(int *)(iVar6 + 0x78) == -0x78b4329)))))) {
    iVar4 = *(int *)(iVar6 + 0x6c);
    iVar8 = *(int *)(iVar6 + 0x68);
    while (0 < iVar4) {
      iVar9 = *(int *)(iVar8 + 0x450);
      *(undefined4 *)(iVar8 + 0x458) = 0xdead2bad;
      FUN_0c2d1b74();
      iVar4 = *(int *)(iVar6 + 0x6c) + -1;
      *(int *)(iVar6 + 0x6c) = iVar4;
      iVar8 = iVar9;
    }
    *(undefined4 *)(iVar6 + 0x78) = 0x7635;
    FUN_0c2d1b74(iVar6);
    if (((*(int *)(iVar6 + 100) != 0) &&
        ((**(code **)(iRam20103a98 + 0x18))(), *(int *)(iVar6 + 100) != 0)) &&
       (*(code **)(iRam20103a98 + 0xc) != (code *)0x0)) {
      (**(code **)(iRam20103a98 + 0xc))();
    }
    if (iRam20103a9c != 0) {
      (**(code **)(iRam20103a98 + 0x10))();
    }
    iVar8 = iRam20103a9c;
    if (iVar6 == iRam20103aac) {
      iRam20103aac = *(int *)(iVar6 + 0x70);
    }
    if (*(int *)(iVar6 + 0x74) != 0) {
      *(undefined4 *)(*(int *)(iVar6 + 0x74) + 0x70) = *(undefined4 *)(iVar6 + 0x70);
    }
    if (*(int *)(iVar6 + 0x70) != 0) {
      *(undefined4 *)(*(int *)(iVar6 + 0x70) + 0x74) = *(undefined4 *)(iVar6 + 0x74);
    }
    iRam20103aa8 = iRam20103aa8 + -1;
    if (iVar8 != 0) {
      (**(code **)(iRam20103a98 + 0x18))();
    }
    FUN_0c2d1c10(0x20103a54,iVar6);
  }
  *(undefined4 *)(param_1 + 0x80) = 0x7250;
  FUN_0c2d1b74(param_1);
  return iVar1;
}


