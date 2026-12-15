// FUN_0c6d4878 @ 0xc6d4878  (thumb)

void FUN_0c6d4878(int param_1,undefined4 param_2)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  undefined1 uVar4;
  undefined1 uVar5;
  int iVar6;
  int *piVar7;
  undefined4 uVar9;
  int aiStack_3c [5];
  int iStack_28;
  int *piVar8;
  
  iVar6 = *(int *)(param_1 + 0xc);
  uVar2 = func_0x0c596428(param_2);
  *(uint *)(iVar6 + 0xb0) = uVar2;
  if (uVar2 == 2) {
    func_0x0c5963e8(*(undefined4 *)(iVar6 + 0x18),0x2cc572d8);
    FUN_0c6d46d4(iVar6,2);
    iVar3 = *(int *)(iVar6 + 8);
LAB_0c6d49ac:
    if (iVar3 != 0) {
      func_0x0c5964b8(iVar3,1);
    }
    if (*(int *)(iVar6 + 0xc) != 0) {
      func_0x0c5964b8(*(int *)(iVar6 + 0xc),1);
    }
  }
  else {
    func_0x0c5963e8(*(undefined4 *)(iVar6 + 0x18),0x2cc57300);
    FUN_0c6d46d4(iVar6,uVar2);
    iVar3 = *(int *)(iVar6 + 8);
    if ((((1 < uVar2) && (uVar2 != 5)) && (uVar2 != 6)) && (uVar2 != 7)) goto LAB_0c6d49ac;
    if (iVar3 != 0) {
      func_0x0c596cf0(iVar3,1);
    }
    if (*(int *)(iVar6 + 0xc) != 0) {
      func_0x0c596cf0(*(int *)(iVar6 + 0xc),1);
    }
  }
  bVar1 = *(int *)(iVar6 + 0xb0) - 2U < 3;
  if (bVar1) {
    uVar9 = 0xff;
  }
  else {
    uVar9 = 0x4c;
  }
  aiStack_3c[1] = *(undefined4 *)(iVar6 + 0x1c);
  aiStack_3c[2] = *(undefined4 *)(iVar6 + 0x20);
  aiStack_3c[3] = *(undefined4 *)(iVar6 + 0x24);
  aiStack_3c[4] = *(undefined4 *)(iVar6 + 0x28);
  aiStack_3c[0] = *(int *)(iVar6 + 0x18);
  piVar7 = aiStack_3c;
  do {
    piVar8 = piVar7 + 1;
    iVar3 = *piVar7;
    if (iVar3 != 0) {
      func_0x0c596790(iVar3,uVar9,0);
      func_0x0c595c08(iVar3,2,bVar1);
    }
    piVar7 = piVar8;
  } while (&iStack_28 != piVar8);
  if (*(int *)(iVar6 + 0x24) != 0) {
    if (*(int *)(iVar6 + 0xb0) - 2U < 3) {
      uVar9 = 0x2cc6e3d8;
      if (*(int *)(iVar6 + 0xb8) != 0) {
        uVar9 = 0x2cc573c0;
      }
    }
    else {
      uVar9 = 0x2cc573c0;
    }
    func_0x0c5963e8(*(int *)(iVar6 + 0x24),uVar9);
  }
  iVar3 = *(int *)(iVar6 + 0x2c);
  if ((iVar3 == 0) || (*(char *)(iVar6 + 0xc1) != '\0')) goto LAB_0c6d4960;
  if (*(int *)(iVar6 + 0xb0) == 6) {
    if (*(char *)(iVar6 + 0xbe) != '\0') goto LAB_0c6d49d4;
    uVar5 = 1;
    uVar4 = uVar5;
  }
  else {
    if (*(int *)(iVar6 + 0xb0) != 0) {
LAB_0c6d49d4:
      *(undefined2 *)(iVar6 + 0xbe) = 0;
      func_0x0c596cf0(iVar3,1);
      goto LAB_0c6d4960;
    }
    uVar5 = 0;
    uVar4 = 2;
  }
  *(undefined1 *)(iVar6 + 0xbe) = uVar5;
  *(undefined1 *)(iVar6 + 0xbf) = uVar4;
  func_0x0c5964b8(iVar3,1);
  FUN_0c6d42b4(iVar6);
LAB_0c6d4960:
  if ((uVar2 != 2) && (*(char *)(iVar6 + 0xac) != '\0')) {
    func_0x0c5966b0(*(undefined4 *)(iVar6 + 0x14),0xc6d3e45);
    *(undefined1 *)(iVar6 + 0xac) = 0;
    return;
  }
  return;
}


