// FUN_0c2afc08 @ 0xc2afc08  (thumb)

undefined4 FUN_0c2afc08(int *param_1)

{
  undefined1 uVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  uint uVar5;
  int iVar6;
  undefined1 *puVar7;
  undefined1 *puVar8;
  uint uVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  uint uVar12;
  undefined4 *puStack_30;
  
  iVar3 = param_1[0x6e];
  puVar10 = (undefined4 *)param_1[6];
  puStack_30 = *(undefined4 **)(iVar3 + 0xa4);
  puVar7 = (undefined1 *)*puVar10;
  iVar6 = puVar10[1];
  if (puStack_30 == (undefined4 *)0x0) {
    if (iVar6 == 0) {
      iVar6 = (*(code *)puVar10[3])();
      if (iVar6 == 0) {
        return 0;
      }
      puVar7 = (undefined1 *)*puVar10;
      iVar6 = puVar10[1];
    }
    uVar1 = *puVar7;
    iVar6 = iVar6 + -1;
    if (iVar6 == 0) {
      iVar6 = (*(code *)puVar10[3])(param_1);
      if (iVar6 == 0) {
        return 0;
      }
      puVar8 = (undefined1 *)*puVar10;
      iVar6 = puVar10[1];
    }
    else {
      puVar8 = puVar7 + 1;
    }
    puVar7 = puVar8 + 1;
    iVar6 = iVar6 + -1;
    uVar12 = CONCAT11(uVar1,*puVar8) - 2;
    if ((int)uVar12 < 0) {
      uVar5 = 0;
      uVar9 = uVar5;
      goto LAB_0c2afcaa;
    }
    if (param_1[0x68] == 0xfe) {
      uVar9 = *(uint *)(iVar3 + 0x60);
    }
    else {
      uVar9 = *(uint *)(iVar3 + (param_1[0x68] + -200) * 4 + 4);
    }
    if (uVar12 <= uVar9) {
      uVar9 = uVar12;
    }
    puStack_30 = (undefined4 *)(**(code **)(param_1[1] + 4))(param_1,1,uVar9 + 0x14);
    uVar5 = 0;
    *puStack_30 = 0;
    iVar2 = param_1[0x68];
    puStack_30[2] = uVar12;
    *(char *)(puStack_30 + 1) = (char)iVar2;
    puVar11 = puStack_30 + 5;
    puStack_30[3] = uVar9;
    puStack_30[4] = puVar11;
    *(undefined4 **)(iVar3 + 0xa4) = puStack_30;
    *(undefined4 *)(iVar3 + 0xa8) = 0;
  }
  else {
    uVar5 = *(uint *)(iVar3 + 0xa8);
    uVar9 = puStack_30[3];
    puVar11 = (undefined4 *)(puStack_30[4] + uVar5);
  }
  if (uVar5 < uVar9) {
    *puVar10 = puVar7;
    puVar10[1] = iVar6;
    *(uint *)(iVar3 + 0xa8) = uVar5;
    if (iVar6 == 0) {
      iVar6 = (*(code *)puVar10[3])(param_1);
      if (iVar6 == 0) {
        return 0;
      }
      puVar7 = (undefined1 *)*puVar10;
      iVar6 = puVar10[1];
      if (iVar6 == 0) goto LAB_0c2afc66;
    }
    do {
      uVar5 = uVar5 + 1;
      *(undefined1 *)puVar11 = *puVar7;
      iVar6 = iVar6 + -1;
      puVar7 = puVar7 + 1;
      puVar11 = (undefined4 *)((int)puVar11 + 1);
      while( true ) {
        if (uVar9 <= uVar5) goto LAB_0c2afc8a;
        if (iVar6 != 0) break;
LAB_0c2afc66:
        puVar10[1] = 0;
        *puVar10 = puVar7;
        *(uint *)(iVar3 + 0xa8) = uVar5;
        iVar6 = (*(code *)puVar10[3])(param_1);
        if (iVar6 == 0) {
          return 0;
        }
        puVar7 = (undefined1 *)*puVar10;
        iVar6 = puVar10[1];
      }
    } while( true );
  }
LAB_0c2afc8a:
  puVar11 = (undefined4 *)param_1[0x4c];
  if ((undefined4 *)param_1[0x4c] == (undefined4 *)0x0) {
    param_1[0x4c] = (int)puStack_30;
  }
  else {
    do {
      puVar4 = puVar11;
      puVar11 = (undefined4 *)*puVar4;
    } while (puVar11 != (undefined4 *)0x0);
    *puVar4 = puStack_30;
  }
  uVar5 = puStack_30[4];
  uVar12 = puStack_30[2] - uVar9;
LAB_0c2afcaa:
  *(undefined4 *)(iVar3 + 0xa4) = 0;
  if (param_1[0x68] == 0xe0) {
    FUN_0c2aea14(param_1,uVar5,uVar9,uVar12);
  }
  else if (param_1[0x68] == 0xee) {
    FUN_0c2afa78(param_1,uVar5,uVar9,uVar12);
  }
  else {
    *(undefined4 *)(*param_1 + 0x14) = 0x5b;
    *(int *)(*param_1 + 0x18) = param_1[0x68];
    *(uint *)(*param_1 + 0x1c) = uVar12 + uVar9;
    (**(code **)(*param_1 + 4))(param_1,1);
  }
  *puVar10 = puVar7;
  puVar10[1] = iVar6;
  if (0 < (int)uVar12) {
    (**(code **)(param_1[6] + 0x10))(param_1,uVar12);
  }
  return 1;
}


