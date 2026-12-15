// handle_ancs_repair @ 0xc847659  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void handle_ancs_repair(undefined4 param_1,undefined4 param_2,int param_3)

{
  char cVar1;
  int *piVar2;
  int *piVar3;
  char *pcVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined8 uVar9;
  int aiStack_28 [3];
  
  piVar3 = _DAT_0c847824;
  piVar2 = _DAT_0c84781c;
  iVar5 = *_DAT_0c84781c;
  if (iVar5 == 0) {
    return;
  }
  if (param_3 == 0) {
    iVar6 = *_DAT_0c847824;
    if (iVar6 == 0) goto LAB_0c84768c;
    if (*(int *)(iVar6 + 0xa10) != 0) {
      func_0x0c596ec8();
      iVar6 = *piVar3;
      *(undefined4 *)(iVar6 + 0xa10) = 0;
    }
    if (*(int *)(iVar6 + 0xa18) != 0) {
      func_0x0c596ec8();
      iVar6 = *piVar3;
      *(undefined4 *)(iVar6 + 0xa18) = 0;
    }
    *(undefined1 *)(iVar6 + 0xa0c) = 0;
    *(undefined1 *)(iVar6 + 0xa21) = 0;
    if ((*(int *)(iVar6 + 0xc) != 0) && (*(char *)(iVar6 + 0x9f8) != '\0')) {
      func_0x0c5966b0();
      iVar6 = *piVar3;
    }
    if ((*(int *)(iVar6 + 0x20) != 0) && (*(char *)(iVar6 + 0x9fd) != '\0')) {
      func_0x0c5966b0(*(int *)(iVar6 + 0x20),0);
    }
    iVar5 = *piVar3;
    if ((*(int *)(iVar5 + 0x10) != 0) && (*(char *)(iVar5 + 0x9f9) != '\0')) {
      func_0x0c5966b0(*(int *)(iVar5 + 0x10),0);
      iVar5 = *piVar3;
    }
    if ((*(int *)(iVar5 + 0x24) != 0) && (*(char *)(iVar5 + 0x9fe) != '\0')) {
      func_0x0c5966b0(*(int *)(iVar5 + 0x24),0);
    }
    iVar5 = *piVar3;
    if ((*(int *)(iVar5 + 0x14) != 0) && (*(char *)(iVar5 + 0x9fa) != '\0')) {
      func_0x0c5966b0(*(int *)(iVar5 + 0x14),0);
      iVar5 = *piVar3;
    }
    if ((*(int *)(iVar5 + 0x28) != 0) && (*(char *)(iVar5 + 0x9ff) != '\0')) {
      func_0x0c5966b0(*(int *)(iVar5 + 0x28),0);
    }
    iVar5 = *piVar3;
    if ((*(int *)(iVar5 + 0x18) != 0) && (*(char *)(iVar5 + 0x9fb) != '\0')) {
      func_0x0c5966b0(*(int *)(iVar5 + 0x18),0);
      iVar5 = *piVar3;
    }
    if ((*(int *)(iVar5 + 0x2c) != 0) && (*(char *)(iVar5 + 0xa00) != '\0')) {
      func_0x0c5966b0(*(int *)(iVar5 + 0x2c),0);
    }
    iVar5 = *piVar3;
    if ((*(int *)(iVar5 + 0x1c) != 0) && (*(char *)(iVar5 + 0x9fc) != '\0')) {
      func_0x0c5966b0(*(int *)(iVar5 + 0x1c),0);
      iVar5 = *piVar3;
    }
    if ((*(int *)(iVar5 + 0x30) != 0) && (*(char *)(iVar5 + 0xa01) != '\0')) {
      func_0x0c5966b0(*(int *)(iVar5 + 0x30),0);
    }
  }
  else {
    if ((*_DAT_0c847820 != '\0') && (*(code **)(_DAT_0c847820 + 4) != (code *)0x0)) {
      (**(code **)(_DAT_0c847820 + 4))();
    }
    pcVar4 = _DAT_0c847830;
    piVar3 = _DAT_0c847824;
    iVar6 = *_DAT_0c847824;
    if ((iVar6 != 0) && (*_DAT_0c847830 != '\0')) {
      if (*(int *)(iVar6 + 0xa18) != 0) {
        func_0x0c596ec8();
        iVar6 = *piVar3;
        cVar1 = *pcVar4;
        *(undefined4 *)(iVar6 + 0xa18) = 0;
        if (cVar1 == '\0') goto LAB_0c84768a;
      }
      uVar7 = _DAT_0c84782c;
      if (*(int *)(iVar6 + 0xa10) == 0) {
        *(undefined1 *)(iVar6 + 0xa14) = 0;
        uVar7 = func_0x0c596ed8(uVar7,500);
        iVar5 = *piVar2;
        *(undefined4 *)(iVar6 + 0xa10) = uVar7;
        goto LAB_0c84768c;
      }
    }
  }
LAB_0c84768a:
  iVar5 = *piVar2;
LAB_0c84768c:
  if (*(int *)(iVar5 + 0x10) != 0) {
    uVar7 = *(undefined4 *)(iVar5 + 0x18);
    uVar8 = *(undefined4 *)(iVar5 + 0x1c);
    aiStack_28[1] = 2;
    aiStack_28[0] = *(int *)(iVar5 + 0x10);
    iVar5 = func_0x0ca4fa14(0);
    iVar5 = iVar5 - *(int *)(*piVar2 + 0x18);
    func_0x0c8fa7bc(_DAT_0c847828,iVar5,uVar7,uVar8,iVar5,aiStack_28,2);
    iVar5 = *piVar2;
  }
  *(undefined4 *)(iVar5 + 0x10) = 9;
  uVar9 = func_0x0ca4fa14(0);
  *(undefined8 *)(iVar5 + 0x18) = uVar9;
  return;
}


