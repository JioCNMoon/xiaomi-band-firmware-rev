// FUN_0c2afb00 @ 0xc2afb00  (thumb)

undefined4 FUN_0c2afb00(int *param_1)

{
  undefined1 uVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  int iVar4;
  undefined1 *puVar5;
  undefined1 *puVar6;
  undefined4 *puVar7;
  int iVar8;
  int iStack_3c;
  undefined1 auStack_38 [20];
  
  puVar7 = (undefined4 *)param_1[6];
  puVar2 = (undefined1 *)*puVar7;
  iVar4 = puVar7[1];
  if (iVar4 == 0) {
    iVar4 = (*(code *)puVar7[3])();
    if (iVar4 == 0) {
      return 0;
    }
    puVar2 = (undefined1 *)*puVar7;
    iVar4 = puVar7[1];
  }
  uVar1 = *puVar2;
  iVar4 = iVar4 + -1;
  if (iVar4 == 0) {
    iVar4 = (*(code *)puVar7[3])(param_1);
    if (iVar4 == 0) {
      return 0;
    }
    puVar2 = (undefined1 *)*puVar7;
    iVar4 = puVar7[1];
  }
  else {
    puVar2 = puVar2 + 1;
  }
  puVar3 = puVar2 + 1;
  iVar4 = iVar4 + -1;
  iVar8 = CONCAT11(uVar1,*puVar2) - 2;
  if (iVar8 < 0xe) {
    iStack_3c = iVar8;
    if (iVar8 < 1) {
      iStack_3c = 0;
      goto LAB_0c2afb72;
    }
  }
  else {
    iStack_3c = 0xe;
  }
  puVar2 = puVar3;
  puVar5 = auStack_38;
  do {
    if (iVar4 == 0) {
      iVar4 = (*(code *)puVar7[3])(param_1);
      if (iVar4 == 0) {
        return 0;
      }
      puVar2 = (undefined1 *)*puVar7;
      iVar4 = puVar7[1];
    }
    puVar3 = puVar2 + 1;
    iVar4 = iVar4 + -1;
    puVar6 = puVar5 + 1;
    *puVar5 = *puVar2;
    puVar2 = puVar3;
    puVar5 = puVar6;
  } while (auStack_38 + iStack_3c != puVar6);
LAB_0c2afb72:
  iVar8 = iVar8 - iStack_3c;
  if (param_1[0x68] == 0xe0) {
    FUN_0c2aea14(param_1,auStack_38,iStack_3c,iVar8);
  }
  else if (param_1[0x68] == 0xee) {
    FUN_0c2afa78(param_1,auStack_38,iStack_3c,iVar8);
  }
  else {
    *(undefined4 *)(*param_1 + 0x14) = 0x44;
    *(int *)(*param_1 + 0x18) = param_1[0x68];
    (**(code **)*param_1)(param_1);
  }
  *puVar7 = puVar3;
  puVar7[1] = iVar4;
  if (0 < iVar8) {
    (**(code **)(param_1[6] + 0x10))(param_1,iVar8);
  }
  return 1;
}


