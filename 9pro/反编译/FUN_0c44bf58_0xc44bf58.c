// FUN_0c44bf58 @ 0xc44bf58  (thumb)

undefined4 FUN_0c44bf58(int *param_1)

{
  bool bVar1;
  undefined1 *puVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  int iStack_170;
  int aiStack_16c [5];
  int aiStack_158 [16];
  undefined1 auStack_118 [244];
  
  uVar9 = 0;
  for (iVar7 = param_1[1]; iVar7 != 0; iVar7 = *(int *)(iVar7 + 4)) {
    iVar8 = FUN_0c1254a8(iVar7,aiStack_16c);
    uVar6 = 0;
    piVar3 = aiStack_16c;
    do {
      if (((iVar8 >> (uVar6 & 0xff)) << 0x1f < 0) && (iVar10 = *piVar3, -1 < iVar10)) {
        uVar9 = uVar9 + 1;
      }
      else {
        iVar10 = -1;
      }
      if (((iVar8 >> (uVar6 + 0x10 & 0xff)) << 0x1f < 0) && (-1 < *piVar3)) {
        uVar9 = uVar9 + 1;
      }
      else if (iVar10 == -1) break;
      uVar6 = uVar6 + 1;
      piVar3 = piVar3 + 1;
    } while (uVar6 != 5);
  }
  FUN_0c124fec(param_1,&iStack_170);
  if (iStack_170 < 0) {
    iVar7 = 1000;
  }
  else {
    iVar7 = iStack_170;
    if (999 < iStack_170) {
      iVar7 = 1000;
    }
  }
  uVar6 = uVar9;
  if (param_1[0x37] != -1) {
    uVar6 = uVar9 + 1;
  }
  if (uVar6 < 0xb) {
    bVar1 = false;
    puVar2 = auStack_118;
  }
  else {
    puVar2 = (undefined1 *)(*pcRam200a19d0)(uVar6 * 0x18);
    if (puVar2 == (undefined1 *)0x0) {
      return 3;
    }
    bVar1 = true;
  }
  if (uVar9 == 0) {
    iVar8 = 0;
  }
  else {
    iVar8 = 0;
    for (iVar10 = param_1[1]; iVar10 != 0; iVar10 = *(int *)(iVar10 + 4)) {
      iVar4 = FUN_0c1254a8(iVar10,aiStack_16c);
      uVar6 = 0;
      piVar3 = aiStack_16c;
      do {
        if (((iVar4 >> (uVar6 & 0xff)) << 0x1f < 0) && (iVar5 = *piVar3, -1 < iVar5)) {
          iVar11 = iVar8 * 0x18;
          *(int *)(puVar2 + iVar11) = iVar5;
          iVar8 = iVar8 + 1;
          *(undefined4 *)(puVar2 + iVar11 + 4) = 1;
        }
        else {
          iVar5 = -1;
        }
        if (((iVar4 >> (uVar6 + 0x10 & 0xff) & 1U) == 0) || (*piVar3 < 0)) {
          if (iVar5 == -1) break;
        }
        else {
          iVar5 = iVar8 * 0x18;
          *(int *)(puVar2 + iVar5) = *piVar3;
          iVar8 = iVar8 + 1;
          *(undefined4 *)(puVar2 + iVar5 + 4) = 4;
        }
        uVar6 = uVar6 + 1;
        piVar3 = piVar3 + 1;
      } while (uVar6 != 5);
    }
  }
  if (param_1[0x37] != -1) {
    *(int *)(puVar2 + iVar8 * 0x18) = param_1[0x37];
    *(undefined4 *)(puVar2 + iVar8 * 0x18 + 4) = 1;
    iVar8 = iVar8 + 1;
  }
  if (iVar8 == 0) {
    if (!bVar1) goto LAB_0c44c152;
  }
  else {
    iVar10 = FUN_0c135848(puVar2,iVar8,iVar7,iVar7 >> 0x1f);
    if (iVar10 < 0) {
      return 0xc;
    }
    if (((iVar10 != 0) && (param_1[0x37] != -1)) &&
       (*(int *)(puVar2 + uVar9 * 0x18 + 8) << 0x1f < 0)) {
      do {
        do {
          iVar10 = FUN_0c45f2c0(param_1[0x37],aiStack_158,0x40);
        } while (0 < iVar10);
      } while ((iVar10 != 0) && (piVar3 = (int *)nfc_app_bridge_sem_timedwait(), *piVar3 == 4));
    }
    if (!bVar1) {
      return 0;
    }
  }
  (*pcRam200a19cc)(puVar2);
  if (iVar8 != 0) {
    return 0;
  }
LAB_0c44c152:
  aiStack_158[0] = 0;
  if (((*param_1 == 0xbab1e) && (*(char *)((int)param_1 + 0xe6) == '\0')) &&
     ((iVar8 = FUN_0c124fec(param_1,aiStack_158), iVar8 == 0 && (aiStack_158[0] != 0)))) {
    if ((iVar7 < aiStack_158[0]) || (aiStack_158[0] < 0)) {
      aiStack_158[0] = iVar7;
    }
    FUN_0c134bd0(aiStack_158[0],aiStack_158[0] >> 0x1f);
  }
  return 0;
}


