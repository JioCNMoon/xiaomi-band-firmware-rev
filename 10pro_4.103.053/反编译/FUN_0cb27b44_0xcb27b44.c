// FUN_0cb27b44 @ 0xcb27b44  (thumb)

void FUN_0cb27b44(int param_1,uint param_2,uint *param_3,int param_4)

{
  uint uVar1;
  uint *puVar2;
  int iVar3;
  uint *puVar4;
  int iVar5;
  uint *puVar6;
  uint *puVar7;
  bool bVar8;
  undefined8 uVar9;
  
  uVar9 = CONCAT44(param_2,param_1);
  if (param_1 == 0) {
    return;
  }
  iVar5 = param_4;
  puVar7 = param_3;
  if (param_2 < 4) goto LAB_0cb27b5e;
LAB_0cb27b58:
  do {
    uVar9 = FUN_0cb26bec(param_1);
LAB_0cb27b5e:
    if (param_4 < 1) {
      *(int *)((int)uVar9 + 0xbc) = (int)((ulonglong)uVar9 >> 0x20);
      if (param_4 == 0) {
        return;
      }
      iVar5 = 0x12;
      puVar7 = (uint *)0x2ce9346b;
    }
    else if (param_3 == (uint *)0x0) goto LAB_0cb27b58;
    iVar3 = *(int *)(param_1 + 0xc0);
    puVar4 = *(uint **)(param_1 + 0xc4);
    if (puVar4 == (uint *)0x0) {
      iVar3 = 0;
    }
  } while (0x33333333 < (uint)(iVar5 + iVar3));
  if (param_2 == 0) {
    if (iVar3 != 0) goto LAB_0cb27bec;
  }
  else {
    puVar4 = (uint *)FUN_0cb26c64(param_1,(iVar5 + iVar3) * 5);
    if (iVar3 == 0) {
LAB_0cb27bec:
      if (puVar4 == (uint *)0x0) goto LAB_0cb27bcc;
    }
    else {
      func_0x0cbbb388(puVar4,*(undefined4 *)(param_1 + 0xc4),iVar3 * 5);
    }
    puVar6 = (uint *)(iVar5 * 5 + (int)puVar7);
    do {
      for (puVar2 = puVar4; puVar2 != (uint *)(iVar3 * 5 + (int)puVar4);
          puVar2 = (uint *)((int)puVar2 + 5)) {
        iVar5 = FUN_0ca4ed90(puVar2,puVar7,4);
        if (iVar5 == 0) goto LAB_0cb27bfe;
      }
      if (param_2 != 0) {
        iVar3 = iVar3 + 1;
        *puVar2 = *puVar7;
LAB_0cb27bfe:
        *(char *)(puVar2 + 1) = (char)param_2;
      }
      puVar7 = (uint *)((int)puVar7 + 5);
    } while (puVar7 != puVar6);
    iVar5 = 0;
    puVar7 = puVar4;
    for (puVar6 = puVar4; puVar6 != (uint *)(iVar3 * 5 + (int)puVar4);
        puVar6 = (uint *)((int)puVar6 + 5)) {
      uVar1 = (uint)(byte)puVar6[1];
      puVar2 = puVar7;
      if (uVar1 != 0) {
        bVar8 = puVar6 != puVar7;
        if (bVar8) {
          uVar1 = *puVar6;
        }
        puVar2 = (uint *)((int)puVar7 + 5);
        if (bVar8) {
          *puVar7 = uVar1;
          uVar1 = (uint)(byte)puVar6[1];
        }
        iVar5 = iVar5 + 1;
        if (bVar8) {
          *(char *)(puVar7 + 1) = (char)uVar1;
        }
      }
      puVar7 = puVar2;
    }
    if (iVar5 != 0) goto LAB_0cb27bd0;
    if (*(uint **)(param_1 + 0xc4) != puVar4) {
      FUN_0cb26c98(param_1,puVar4);
    }
  }
LAB_0cb27bcc:
  iVar5 = 0;
  puVar4 = (uint *)0x0;
LAB_0cb27bd0:
  *(int *)(param_1 + 0xc0) = iVar5;
  if (*(uint **)(param_1 + 0xc4) != puVar4) {
    if (*(uint **)(param_1 + 0xc4) != (uint *)0x0) {
      FUN_0cb26c98(param_1);
    }
    *(uint **)(param_1 + 0xc4) = puVar4;
  }
  return;
}


