// handle_ancs_repair_2 @ 0xc847658  (thumb)

void handle_ancs_repair_2(undefined4 param_1,undefined4 param_2,int param_3)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined8 uVar6;
  int aiStack_28 [3];
  
  if (iRam20116258 == 0) {
    return;
  }
  if (param_3 == 0) {
    iVar2 = iRam20116258;
    if (iRam20116254 != 0) {
      iVar2 = iRam20116254;
      if (*(int *)(iRam20116254 + 0xa10) != 0) {
        func_0x0c596ec8();
        iVar2 = iRam20116254;
        *(undefined4 *)(iRam20116254 + 0xa10) = 0;
      }
      if (*(int *)(iVar2 + 0xa18) != 0) {
        func_0x0c596ec8();
        iVar2 = iRam20116254;
        *(undefined4 *)(iRam20116254 + 0xa18) = 0;
      }
      *(undefined1 *)(iVar2 + 0xa0c) = 0;
      *(undefined1 *)(iVar2 + 0xa21) = 0;
      if ((*(int *)(iVar2 + 0xc) != 0) && (*(char *)(iVar2 + 0x9f8) != '\0')) {
        func_0x0c5966b0();
        iVar2 = iRam20116254;
      }
      if ((*(int *)(iVar2 + 0x20) != 0) && (*(char *)(iVar2 + 0x9fd) != '\0')) {
        func_0x0c5966b0(*(int *)(iVar2 + 0x20),0);
      }
      if ((*(int *)(iRam20116254 + 0x10) != 0) && (*(char *)(iRam20116254 + 0x9f9) != '\0')) {
        func_0x0c5966b0(*(int *)(iRam20116254 + 0x10),0);
      }
      if ((*(int *)(iRam20116254 + 0x24) != 0) && (*(char *)(iRam20116254 + 0x9fe) != '\0')) {
        func_0x0c5966b0(*(int *)(iRam20116254 + 0x24),0);
      }
      if ((*(int *)(iRam20116254 + 0x14) != 0) && (*(char *)(iRam20116254 + 0x9fa) != '\0')) {
        func_0x0c5966b0(*(int *)(iRam20116254 + 0x14),0);
      }
      if ((*(int *)(iRam20116254 + 0x28) != 0) && (*(char *)(iRam20116254 + 0x9ff) != '\0')) {
        func_0x0c5966b0(*(int *)(iRam20116254 + 0x28),0);
      }
      if ((*(int *)(iRam20116254 + 0x18) != 0) && (*(char *)(iRam20116254 + 0x9fb) != '\0')) {
        func_0x0c5966b0(*(int *)(iRam20116254 + 0x18),0);
      }
      if ((*(int *)(iRam20116254 + 0x2c) != 0) && (*(char *)(iRam20116254 + 0xa00) != '\0')) {
        func_0x0c5966b0(*(int *)(iRam20116254 + 0x2c),0);
      }
      if ((*(int *)(iRam20116254 + 0x1c) != 0) && (*(char *)(iRam20116254 + 0x9fc) != '\0')) {
        func_0x0c5966b0(*(int *)(iRam20116254 + 0x1c),0);
      }
      iVar2 = iRam20116258;
      if ((*(int *)(iRam20116254 + 0x30) != 0) && (*(char *)(iRam20116254 + 0xa01) != '\0')) {
        func_0x0c5966b0(*(int *)(iRam20116254 + 0x30),0);
        iVar2 = iRam20116258;
      }
    }
  }
  else {
    if ((cRam200ea2a8 != '\0') && (pcRam200ea2ac != (code *)0x0)) {
      (*pcRam200ea2ac)();
    }
    iVar2 = iRam20116258;
    if ((iRam20116254 != 0) && (cRam20116250 != '\0')) {
      iVar3 = iRam20116254;
      if (*(int *)(iRam20116254 + 0xa18) != 0) {
        func_0x0c596ec8();
        iVar3 = iRam20116254;
        cVar1 = cRam20116250;
        *(undefined4 *)(iRam20116254 + 0xa18) = 0;
        iVar2 = iRam20116258;
        if (cVar1 == '\0') goto LAB_0c84768c;
      }
      iVar2 = iRam20116258;
      if (*(int *)(iVar3 + 0xa10) == 0) {
        *(undefined1 *)(iVar3 + 0xa14) = 0;
        uVar4 = func_0x0c596ed8(0xc846ed5,500);
        iVar2 = iRam20116258;
        *(undefined4 *)(iVar3 + 0xa10) = uVar4;
      }
    }
  }
LAB_0c84768c:
  if (*(int *)(iVar2 + 0x10) != 0) {
    uVar4 = *(undefined4 *)(iVar2 + 0x18);
    uVar5 = *(undefined4 *)(iVar2 + 0x1c);
    aiStack_28[1] = 2;
    aiStack_28[0] = *(int *)(iVar2 + 0x10);
    iVar2 = FUN_0ca4fa14(0);
    iVar2 = iVar2 - *(int *)(iRam20116258 + 0x18);
    FUN_0c8fa7bc(0x94ef2,iVar2,uVar4,uVar5,iVar2,aiStack_28,2);
    iVar2 = iRam20116258;
  }
  *(undefined4 *)(iVar2 + 0x10) = 9;
  uVar6 = FUN_0ca4fa14(0);
  *(undefined8 *)(iVar2 + 0x18) = uVar6;
  return;
}


