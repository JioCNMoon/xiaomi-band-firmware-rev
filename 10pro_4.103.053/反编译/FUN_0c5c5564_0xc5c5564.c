// FUN_0c5c5564 @ 0xc5c5564  (thumb)

void FUN_0c5c5564(int param_1,int param_2)

{
  undefined1 uVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  undefined4 *puVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  bool bVar14;
  bool bVar15;
  undefined8 uVar16;
  uint uStack_30;
  int iStack_2c;
  int iStack_28;
  undefined4 uStack_24;
  
  uStack_30 = 0;
  iStack_2c = 0;
  iStack_28 = 0;
  uStack_24 = 0;
  FUN_0ca61a5c(1,&uStack_30);
  iVar4 = iStack_2c;
  uVar8 = uStack_30;
  if (iStack_2c != *(int *)(param_1 + 0x1c) || uStack_30 != *(uint *)(param_1 + 0x18)) {
    *(uint *)(param_1 + 0x18) = uStack_30;
    *(int *)(param_1 + 0x1c) = iStack_2c;
    *(undefined1 *)(param_1 + 0x29) = *(undefined1 *)(param_2 + 8);
    *(undefined4 *)(param_1 + 0x2c) = *(undefined4 *)(param_1 + 0x48);
    uVar11 = (uint)*(byte *)(param_1 + 0x65);
    if (uVar11 == 8) {
      if (*(int *)(param_1 + 0x4c) == *(int *)(param_2 + 0x24)) {
        *(undefined1 *)(param_1 + 0x40) = 0;
      }
      else {
        *(undefined1 *)(param_1 + 0x40) = 1;
        *(undefined4 *)(param_1 + 0x4c) = *(undefined4 *)(param_2 + 0x24);
        FUN_0ca4ef40(6,0,0x2cc3a6c4,0x2cc3a494);
      }
    }
    else if (uVar11 == 7) {
      if ((uint)*(byte *)(param_1 + 0x50) != *(uint *)(param_2 + 0x40)) {
        *(char *)(param_1 + 0x50) = (char)*(uint *)(param_2 + 0x40);
        *(undefined1 *)(param_1 + 0x41) = 1;
      }
    }
    else {
      bVar14 = uVar11 == 5;
      if (bVar14) {
        uVar11 = *(uint *)(param_2 + 0x40);
      }
      if (bVar14) {
        *(uint *)(param_1 + 0x34) = uVar11;
      }
    }
    iVar7 = FUN_0c5a2048();
    iVar7 = FUN_0c924c18(*(undefined2 *)(iVar7 + 4),1);
    if (iVar7 != 0) {
      uStack_30 = 0;
      iStack_2c = 0;
      iStack_28 = 0;
      uStack_24 = 0;
      FUN_0ca61a5c(2,&uStack_30);
      uVar11 = *(uint *)(param_2 + 0x68);
      if ((((uVar11 == 0) || (uStack_30 < uVar11)) || (9 < uStack_30 - uVar11)) ||
         (*(char *)(param_2 + 0x6c) == '\0')) {
        *(undefined4 *)(param_1 + 0x3c) = 0;
        *(undefined1 *)(param_1 + 0x38) = 0;
      }
      else {
        *(undefined1 *)(param_1 + 0x38) = 1;
        *(undefined4 *)(param_1 + 0x3c) = *(undefined4 *)(param_2 + 0x34);
      }
    }
    uVar12 = (uint)((ulonglong)uVar8 * 0xeeeeeeef);
    *(uint *)(param_1 + 0x20) = uVar8;
    *(int *)(param_1 + 0x24) = iVar4;
    uVar8 = iVar4 * -0x11111111 + uVar8 * -0x11111112 + (int)((ulonglong)uVar8 * 0xeeeeeeef >> 0x20)
    ;
    cVar2 = **(char **)(param_1 + 0x60);
    uVar1 = *(undefined1 *)(param_1 + 100);
    uVar11 = uVar8 >> 1 | uVar12 << 0x1f;
    bVar14 = (uVar12 >> 1 | uVar8 * -0x80000000) < 0x88888889;
    *(char *)(param_1 + 0x30) = cVar2;
    *(undefined1 *)(param_1 + 0x28) = uVar1;
    if (uVar11 < 0x8888888 || 0x8888888 - uVar11 < (uint)bVar14) {
      uVar8 = (uint)*(byte *)(param_1 + 0x42);
      uVar12 = (uint)*(byte *)(param_1 + 0x41);
      uVar10 = (uint)*(byte *)(param_1 + 0x40);
      uVar16 = FUN_0ca9d35c(*(undefined4 *)(param_1 + 0x3c),(0x8888888 - uVar11) - (uint)!bVar14);
      FUN_0ca4ef40(6,0,0x2cc3a660,0x2cc3a494,uVar1,*(undefined1 *)(param_1 + 0x29),
                   *(undefined4 *)(param_1 + 0x2c),(int)cVar2,*(undefined4 *)(param_1 + 0x34),
                   *(undefined1 *)(param_1 + 0x38),uVar16,uVar10,uVar12,uVar8);
    }
    uVar8 = FUN_0cad7ee8(*(undefined4 *)(param_1 + 8),param_1 + 0x20);
    if (*(byte *)(param_1 + 0x14) != uVar8) {
      *(char *)(param_1 + 0x14) = (char)uVar8;
      uStack_30 = 0;
      iStack_2c = 0;
      iStack_28 = 0;
      uStack_24 = 0;
      FUN_0ca61a5c(1,&uStack_30);
      uVar13 = (uint)uRam2cdbc258;
      uVar3 = iStack_28 / 1000000;
      bVar14 = uStack_30 * 0x20 < uStack_30;
      uVar12 = uStack_30 * 0x1f;
      uVar11 = uStack_30 >> 0x1b;
      bVar15 = CARRY4(uStack_30 * 0x7c,uStack_30);
      uVar10 = uStack_30 * 0x7d;
      uVar9 = uStack_30 * 1000;
      uStack_30 = uVar9 + uVar3;
      iStack_2c = ((iStack_2c +
                   ((((iStack_2c << 5 | uVar11) - iStack_2c) - (uint)bVar14) * 4 | uVar12 >> 0x1e) +
                   (uint)bVar15) * 8 | uVar10 >> 0x1d) +
                  ((int)uVar3 >> 0x1f) + (uint)CARRY4(uVar9,uVar3);
      iStack_28 = CONCAT31(iStack_28._1_3_,(char)uVar8);
      uVar11 = FUN_0c287554(*(undefined4 *)(param_1 + 0xc),&uStack_30,uVar13);
      if (uVar11 != uVar13) {
        puVar6 = (undefined4 *)FUN_0ca40254();
        FUN_0ca4ef40(3,0,0x2cc3a694,0x2cc3a494,*puVar6);
      }
      FUN_0ca4ef40(6,0,0x2cc3a6a8,0x2cc3a494,uVar8);
    }
    func_0x0c596e18(param_1 + 0x20,0,0x28);
    piVar5 = (int *)FUN_0c5a2048();
    if (*piVar5 == 2) {
      *(undefined4 *)(param_1 + 0x48) = 0;
      *(undefined4 *)(param_1 + 0x4c) = 0;
      *(undefined1 *)(param_1 + 0x50) = 0;
    }
    return;
  }
  return;
}


