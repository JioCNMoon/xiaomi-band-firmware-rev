// FUN_0c554a40 @ 0xc554a40  (thumb)

undefined4 * FUN_0c554a40(undefined4 *param_1,uint param_2)

{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  uint uVar7;
  uint uVar8;
  bool bVar9;
  
  uVar8 = param_1[4];
  if (uVar8 < param_2) {
    return param_1;
  }
  puVar4 = (undefined4 *)param_1[0x1f];
  puVar3 = param_1 + 0x20;
  if (puVar3 == puVar4) {
    puVar4 = (undefined4 *)param_1[0x23];
    if (puVar4 == param_1 + 0x22) {
      return puVar3;
    }
    uVar7 = 0xffffffff;
  }
  else {
    uVar7 = 0xffffffff;
    do {
      if ((uint)puVar4[6] <= uVar7) {
        uVar7 = puVar4[6];
      }
      puVar5 = (undefined4 *)puVar4[1];
      if ((undefined4 *)puVar4[1] == (undefined4 *)0x0) {
        do {
          puVar5 = (undefined4 *)puVar4[2];
          bVar9 = puVar4 == (undefined4 *)*puVar5;
          puVar4 = puVar5;
          if (bVar9) break;
          puVar4 = (undefined4 *)puVar5[2];
        } while (puVar5 != (undefined4 *)*puVar4);
      }
      else {
        do {
          puVar6 = (undefined4 *)*puVar5;
          puVar4 = puVar5;
          puVar5 = puVar6;
        } while (puVar6 != (undefined4 *)0x0);
      }
    } while (puVar3 != puVar4);
    puVar4 = (undefined4 *)param_1[0x23];
    if (param_1 + 0x22 == puVar4) goto LAB_0c554a90;
  }
  do {
    if ((puVar4[2] != 0) && ((uint)puVar4[4] <= uVar7)) {
      uVar7 = puVar4[4];
    }
    puVar4 = (undefined4 *)puVar4[1];
  } while (param_1 + 0x22 != puVar4);
LAB_0c554a90:
  if ((uVar7 != 0xffffffff) && (uVar8 < uVar7)) {
    FUN_0ca4ef40(6,0,0x2cc2efd4,0x2cc2ee20,*(undefined4 *)param_1[1],uVar8,uVar7);
    param_1[4] = uVar7;
    iVar1 = FUN_0ca27b7c(*param_1,0xa82,uVar7);
    if (iVar1 < 0) {
      piVar2 = (int *)FUN_0ca40254();
      return (undefined4 *)-*piVar2;
    }
    return (undefined4 *)0x0;
  }
  return puVar3;
}


