// FUN_0c46fcc8 @ 0xc46fcc8  (thumb)

void FUN_0c46fcc8(int param_1)

{
  char *pcVar1;
  char cVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  iVar4 = *(int *)(param_1 + 4);
  cVar2 = *(char *)(iVar4 + 8);
  func_0x0c4349c0(&uStack_40,0,0x18);
  uStack_28 = *(undefined4 *)(param_1 + 8);
  uStack_24 = *(undefined4 *)(param_1 + 0xc);
  iVar7 = iVar4 + 0x28;
  uStack_40 = *(undefined4 *)(iVar4 + 8);
  uStack_3c = *(undefined4 *)(iVar4 + 0xc);
  uStack_38 = *(undefined4 *)(iVar4 + 0x10);
  uStack_34 = *(undefined4 *)(iVar4 + 0x14);
  uStack_30 = *(undefined4 *)(iVar4 + 0x18);
  uStack_2c = *(undefined4 *)(iVar4 + 0x1c);
  iVar6 = *(int *)(iVar4 + 0x2c);
  *(undefined1 *)(iVar4 + 0x21) = 1;
  for (; iVar7 != iVar6; iVar6 = *(int *)(iVar6 + 4)) {
    if ((iVar6 != 0) && (*(code **)(iVar6 + 8) != (code *)0x0)) {
      (**(code **)(iVar6 + 8))(&uStack_40,*(undefined4 *)(iVar6 + 0xc));
    }
  }
  if (*(int *)(param_1 + 8) == 0) goto LAB_0c46fd28;
  if (cVar2 == '\0') {
    uVar3 = 0x2c7cd844;
LAB_0c46fd78:
    func_0x0c5128a4(uVar3);
  }
  else if (cVar2 == '\x01') {
    uVar3 = 0x2c644dbd;
    goto LAB_0c46fd78;
  }
  FUN_0c070790(*(undefined4 *)(param_1 + 8));
  *(undefined4 *)(param_1 + 8) = 0;
LAB_0c46fd28:
  iVar6 = *(int *)(iVar4 + 0x2c);
  *(undefined1 *)(iVar4 + 0x21) = 0;
  if (*(char *)(iVar4 + 0x20) == '\0') {
    do {
      if (iVar6 == 0) {
        return;
      }
      if (iVar7 == iVar6) {
        return;
      }
      piVar5 = (int *)(iVar6 + 4);
      pcVar1 = (char *)(iVar6 + 0x10);
      iVar6 = *piVar5;
      if (iVar7 == *piVar5) {
        iVar6 = 0;
      }
    } while ((*pcVar1 == '\0') || (iVar4 = FUN_0c3e6eba(), iVar4 == 0));
  }
  else {
    piVar5 = *(int **)(iVar4 + 0x30);
    *(undefined1 *)(iVar4 + 0x20) = 0;
    while (iVar7 != *(int *)(iVar4 + 0x2c)) {
      iVar6 = FUN_0c28b4ce(iVar7);
      if (iVar6 != 0) {
        FUN_0c070790();
      }
    }
    iVar4 = *piVar5;
    *(int *)piVar5[1] = iVar4;
    *(int *)(iVar4 + 4) = piVar5[1];
    piVar5[1] = 0;
    *piVar5 = 0;
    FUN_0c46fc84(piVar5 + 2,piVar5[9]);
  }
  return;
}


