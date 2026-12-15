// FUN_0c333240 @ 0xc333240  (thumb)

undefined4 FUN_0c333240(int param_1,undefined4 param_2)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  int iVar3;
  undefined1 uVar4;
  char *pcVar5;
  undefined1 uVar6;
  undefined1 *puVar7;
  int iVar8;
  code *pcVar9;
  uint uVar10;
  uint uVar11;
  undefined4 uVar12;
  char *pcVar13;
  undefined4 *puVar14;
  int *piVar15;
  
  iVar3 = FUN_0c32f738(param_1,param_2,0,0);
  if (iVar3 == 0) {
    uVar12 = 0xffffffff;
  }
  else {
    *(int *)(param_1 + 0x16c) = iVar3;
    FUN_0c32fc60(param_1,iVar3);
    if ((*(uint *)(iVar3 + 0x14) & 2) == 0) {
      *(uint *)(iVar3 + 0x14) = *(uint *)(iVar3 + 0x14) | 0x26;
      *(undefined4 *)(iVar3 + 0x28) = 0;
      iVar8 = *(int *)(param_1 + 0x1cc);
      *(int *)(iVar3 + 0x24) = iVar8;
      if (iVar8 != 0) {
        *(int *)(iVar8 + 0x28) = iVar3;
      }
      *(int *)(param_1 + 0x1cc) = iVar3;
      if (*(int *)(param_1 + 0x1c8) == 0) {
        *(int *)(param_1 + 0x1c8) = iVar3;
      }
    }
    piVar15 = *(int **)(param_1 + 8);
    puVar14 = (undefined4 *)**(undefined4 **)(param_1 + 0x16c);
    if ((puVar14 != (undefined4 *)0x0) && (puVar14 != (undefined4 *)0x2cbf7f40)) {
      *(undefined2 *)(puVar14 + 1) = 0x7469;
      *puVar14 = 0x6c716e75;
      *(undefined1 *)((int)puVar14 + 6) = 0x65;
    }
    *(undefined4 *)((int)puVar14 + 7) = 0x12277cdb;
    if (param_1 + 0x170U < param_1 + 0x19cU) {
      *(undefined4 *)(param_1 + 0x170) = 0;
      *(undefined4 *)(param_1 + 0x174) = 0;
      *(undefined4 *)(param_1 + 0x178) = 0;
      *(undefined4 *)(param_1 + 0x17c) = 0;
      *(undefined4 *)(param_1 + 0x180) = 0;
      *(undefined4 *)(param_1 + 0x184) = 0;
      *(undefined4 *)(param_1 + 0x188) = 0;
      *(undefined4 *)(param_1 + 0x18c) = 0;
      *(undefined4 *)(param_1 + 400) = 0;
      *(undefined4 *)(param_1 + 0x194) = 0;
      *(undefined4 *)(param_1 + 0x198) = 0;
    }
    pcVar9 = *(code **)(*(int *)(param_1 + 0x14) + 0x28);
    if (pcVar9 != (code *)0x0) {
      (*pcVar9)();
    }
    uVar10 = *(int *)(param_1 + 0x174) * 0x20 + *(int *)(param_1 + 0x178) * 0x800 +
             (*(int *)(param_1 + 0x170) >> 1);
    uVar11 = uVar10 | (*(int *)(param_1 + 0x180) * 0x20 +
                       (*(int *)(param_1 + 0x184) + -0x7bc) * 0x200 + *(int *)(param_1 + 0x17c)) *
                      0x10000;
    *(char *)((int)puVar14 + 0xe) = (char)uVar10;
    *(char *)((int)puVar14 + 0xd) = (char)(uVar10 >> 8);
    *(char *)(puVar14 + 3) = (char)(uVar11 >> 0x10);
    *(char *)((int)puVar14 + 0xb) = (char)(uVar11 >> 0x18);
    uVar12 = *(undefined4 *)(param_1 + 0x1c0);
    *(char *)((int)puVar14 + 0x12) = (char)uVar12;
    *(char *)((int)puVar14 + 0x11) = (char)((uint)uVar12 >> 8);
    *(char *)(puVar14 + 4) = (char)((uint)uVar12 >> 0x10);
    *(char *)((int)puVar14 + 0xf) = (char)((uint)uVar12 >> 0x18);
    uVar12 = *(undefined4 *)(param_1 + 0x1bc);
    *(char *)((int)puVar14 + 0x16) = (char)uVar12;
    *(char *)((int)puVar14 + 0x15) = (char)((uint)uVar12 >> 8);
    *(char *)(puVar14 + 5) = (char)((uint)uVar12 >> 0x10);
    *(char *)((int)puVar14 + 0x13) = (char)((uint)uVar12 >> 0x18);
    pcVar5 = (char *)**(undefined4 **)(*piVar15 + 4);
    pcVar13 = pcVar5;
    if (*pcVar5 == '\0') {
      uVar10 = 0;
      uVar4 = 0;
      uVar6 = 0;
    }
    else {
      do {
        if (pcVar13[1] == '\0') {
          pcVar13 = pcVar13 + (1 - (int)pcVar5);
          uVar6 = SUB41(pcVar13,0);
          uVar4 = (undefined1)((uint)pcVar13 >> 8);
          uVar10 = (uint)pcVar13 & 0xffff;
          goto LAB_0c333378;
        }
        if (pcVar13[2] == '\0') {
          pcVar13 = pcVar13 + (2 - (int)pcVar5);
          uVar6 = SUB41(pcVar13,0);
          uVar4 = (undefined1)((uint)pcVar13 >> 8);
          uVar10 = (uint)pcVar13 & 0xffff;
          goto LAB_0c333378;
        }
        if (pcVar13[3] == '\0') {
          pcVar13 = pcVar13 + (3 - (int)pcVar5);
          uVar6 = SUB41(pcVar13,0);
          uVar4 = (undefined1)((uint)pcVar13 >> 8);
          uVar10 = (uint)pcVar13 & 0xffff;
          goto LAB_0c333378;
        }
        pcVar13 = pcVar13 + 4;
      } while (*pcVar13 != '\0');
      uVar10 = (int)pcVar13 - (int)pcVar5;
      uVar6 = (undefined1)uVar10;
      uVar4 = (undefined1)(uVar10 >> 8);
      uVar10 = uVar10 & 0xffff;
    }
LAB_0c333378:
    *(undefined1 *)((int)puVar14 + 0x17) = uVar4;
    *(undefined1 *)(puVar14 + 6) = uVar6;
    puVar7 = (undefined1 *)**(undefined4 **)(*piVar15 + 4);
    if ((((puVar7 != (undefined1 *)0x0) && ((undefined1 *)((int)puVar14 + 0x19) != puVar7)) &&
        (uVar10 != 0)) &&
       ((*(undefined1 *)((int)puVar14 + 0x19) = *puVar7, uVar10 != 1 &&
        (*(undefined1 *)((int)puVar14 + 0x1a) = puVar7[1], uVar10 != 2)))) {
      *(undefined1 *)((int)puVar14 + 0x1b) = puVar7[2];
      puVar2 = (undefined1 *)((int)puVar14 + 0x19);
      while (uVar10 != 3) {
        uVar10 = uVar10 - 4;
        puVar2[3] = puVar7[3];
        if (((uVar10 == 0) || (puVar2[4] = puVar7[4], uVar10 == 1)) ||
           (puVar2[5] = puVar7[5], uVar10 == 2)) break;
        puVar1 = puVar7 + 6;
        puVar7 = puVar7 + 4;
        puVar2[6] = *puVar1;
        puVar2 = puVar2 + 4;
      }
    }
    uVar12 = 0;
  }
  return uVar12;
}


