// FUN_0c602e60 @ 0xc602e60  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c6008f0) */
/* WARNING: Removing unreachable block (ram,0x0c6008f6) */

undefined4 * FUN_0c602e60(void)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  char *pcVar5;
  undefined4 *puVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  undefined4 *puVar10;
  uint uVar11;
  int aiStack_a0 [8];
  undefined4 uStack_80;
  float fStack_78;
  undefined4 uStack_74;
  float fStack_70;
  undefined4 uStack_6c;
  undefined4 *puStack_40;
  int iStack_3c;
  uint uStack_38;
  int iStack_34;
  int iStack_30;
  uint uStack_2c;
  
  puVar4 = (undefined4 *)func_0x0c596998();
  iVar8 = iRam201052f4;
  if (((uint)puVar4 & 0xfffd) != 9) {
    if (puVar4 != (undefined4 *)0xd) {
      return puVar4;
    }
    puVar4 = (undefined4 *)0xd;
    if (((iRam201052f4 != 0) && (*(int *)(iRam201052f4 + 4) != 0)) &&
       (*(char *)(iRam201052f4 + 0x36) != '\0')) {
      *(undefined1 *)(iRam201052f4 + 0x36) = 0;
      FUN_0c600810(0);
      puVar4 = (undefined4 *)FUN_0c6008c0(0);
    }
    if (((iRam201052f4 != 0) && (*(char *)(iRam201052f4 + 100) != '\0')) &&
       ((puVar4 = (undefined4 *)FUN_0c895d3c(*(undefined4 *)(iRam201052f4 + 4)),
        iVar8 = iRam201052f4, puVar4 != (undefined4 *)0x0 &&
        (*(undefined4 **)(iRam201052f4 + 0x50) != puVar4)))) {
      piVar1 = (int *)(iRam201052f4 + 0x10);
      *(undefined4 **)(iRam201052f4 + 0x50) = puVar4;
      if (puVar4 == (undefined4 *)*piVar1) {
        iVar9 = 0;
      }
      else if (puVar4 == *(undefined4 **)(iVar8 + 0x14)) {
        iVar9 = 1;
      }
      else if (puVar4 == *(undefined4 **)(iVar8 + 0x18)) {
        iVar9 = 2;
      }
      else {
        if (*(undefined4 **)(iVar8 + 0x1c) != puVar4) {
          return puVar4;
        }
        iVar9 = 3;
      }
      iVar7 = *(int *)(*(int *)(iVar8 + 0xc) + iVar9 * 4);
      if ((iVar7 != 0) && (*(int *)(iVar7 + 4) != 0)) {
        iVar3 = func_0x0c595db0(**(undefined4 **)(iVar8 + 0x58));
        iVar8 = iRam201052f4;
        puVar4 = (undefined4 *)(iVar9 * 0x68 + iVar3);
        iVar9 = puVar4[1];
        if (iVar9 != 0) {
          iVar3 = func_0x0c5966b0(iRam201052f4 + 0x3c,0xc5ffe79);
          if (((iVar3 != 0) && (*(int *)(iVar8 + 0x3c) != 0)) &&
             (*(code **)(iVar8 + 0x4c) != (code *)0x0)) {
            (**(code **)(iVar8 + 0x4c))
                      (*(int *)(iVar8 + 0x3c),*(undefined4 *)(iVar8 + 0x48),
                       *(undefined4 *)(iVar8 + 0x44));
          }
          *(undefined4 *)(iVar8 + 0x3c) = 0;
          iVar8 = iRam201052f4;
          *(undefined4 *)(iRam201052f4 + 0x3c) = *(undefined4 *)(iVar7 + 4);
          *(int *)(iVar8 + 0x40) = iVar9 / 2;
          *(int *)(iVar8 + 0x44) = iVar9;
          *(undefined4 *)(iVar8 + 0x4c) = 0xc6001dd;
          *(undefined4 *)(iVar8 + 0x48) = 0x2cc355d4;
          iVar7 = func_0x0c597210();
          if (iVar7 != 0) {
            func_0x0c5973b8(iVar7,0x2cc355d4,iVar9 / 2);
          }
          func_0x0c595d30(aiStack_a0);
          fStack_70 = (float)(longlong)*(int *)(iVar8 + 0x44);
          fStack_78 = (float)(longlong)*(int *)(iVar8 + 0x40);
          aiStack_a0[1] = 0xc5ffe79;
          uStack_74 = 0xcf000000;
          uStack_6c = 0x19a;
          uStack_80 = 0x1c05dc21;
          aiStack_a0[0] = iVar8 + 0x3c;
          puVar4 = (undefined4 *)func_0x0c597680(aiStack_a0);
        }
      }
    }
    return puVar4;
  }
  if (iRam201052f4 == 0) {
    return puVar4;
  }
  if (*(int *)(iRam201052f4 + 4) == 0) {
    return puVar4;
  }
  if (*(char *)(iRam201052f4 + 0x36) != '\0') {
    return puVar4;
  }
  iVar9 = iRam201052f4 + 0x3c;
  *(undefined1 *)(iRam201052f4 + 0x36) = 1;
  iVar9 = func_0x0c5966b0(iVar9,0xc5ffe79);
  if (((iVar9 != 0) && (*(int *)(iVar8 + 0x3c) != 0)) && (*(code **)(iVar8 + 0x4c) != (code *)0x0))
  {
    (**(code **)(iVar8 + 0x4c))
              (*(int *)(iVar8 + 0x3c),*(undefined4 *)(iVar8 + 0x48),*(undefined4 *)(iVar8 + 0x44));
  }
  *(undefined4 *)(iVar8 + 0x3c) = 0;
  FUN_0c600810(1);
  iStack_30 = 1;
  iVar8 = *(int *)(iRam201052f4 + 4);
  uStack_2c = FUN_0c895cec(iVar8);
  puVar4 = (undefined4 *)FUN_0c899f14(iVar8);
  uStack_38 = ~uStack_2c >> 0x1f;
  if ((int)puVar4 < 1) {
    if ((int)uStack_2c < 0) {
      return puVar4;
    }
    goto FUN_0c390d64;
  }
  iVar9 = uStack_2c + 1;
  if (iVar9 < 0) {
    uVar11 = 0;
LAB_0c600998:
    do {
      iStack_34 = iVar8;
      puVar2 = (undefined4 *)FUN_0c899f88(iStack_34,uVar11);
      if (((puVar2 != (undefined4 *)0x0) && (iVar8 = puVar2[0xc], iVar8 != 0)) &&
         (puVar10 = (undefined4 *)func_0x0c596478(iVar8), puVar2 = puVar10,
         puVar10 != (undefined4 *)0x0)) {
        puVar6 = (undefined4 *)0x0;
        do {
          iVar9 = func_0x0c597210(iVar8,puVar6);
          puVar2 = (undefined4 *)func_0x0c596e28(iVar9,0x2cdfa06c);
          puVar6 = (undefined4 *)((int)puVar6 + 1);
          if (puVar2 != (undefined4 *)0x0) {
            if (iVar9 != 0) {
              if (((int)uStack_2c < 0) && (iStack_30 != 0)) {
                if (uStack_38 == 0) {
                  puVar2 = (undefined4 *)FUN_0c8749a4(iVar9);
                }
              }
              else {
                FUN_0c8749c4(iVar9);
                puVar2 = (undefined4 *)FUN_0c874948(iVar9);
              }
            }
            break;
          }
        } while (puVar10 != puVar6);
      }
      uVar11 = uVar11 + 1;
      iVar8 = iStack_34;
    } while ((int)uVar11 < (int)puVar4);
  }
  else {
    iStack_34 = (int)puVar4 + -1;
    if (iVar9 <= (int)puVar4 + -1) {
      iStack_34 = iVar9;
    }
    uVar11 = 0;
    iStack_3c = uStack_2c - 1;
    puStack_40 = puVar4;
    do {
      puVar2 = (undefined4 *)FUN_0c899f88(iVar8,uVar11);
      if (((puVar2 != (undefined4 *)0x0) && (iVar9 = puVar2[0xc], iVar9 != 0)) &&
         (puVar4 = (undefined4 *)func_0x0c596478(iVar9), puVar2 = puVar4,
         puVar4 != (undefined4 *)0x0)) {
        puVar10 = (undefined4 *)0x0;
        do {
          iVar7 = func_0x0c597210(iVar9,puVar10);
          puVar2 = (undefined4 *)func_0x0c596e28(iVar7,0x2cdfa06c);
          puVar10 = (undefined4 *)((int)puVar10 + 1);
          if (puVar2 != (undefined4 *)0x0) {
            if (iVar7 == 0) break;
            if (uStack_2c == 0xffffffff) {
              if (iStack_30 == 0) goto LAB_0c600a3a;
              if (uStack_38 != 0) break;
            }
            else {
              if (((int)uVar11 < iStack_3c) || (iStack_30 == 0)) {
LAB_0c600a3a:
                FUN_0c8749c4(iVar7);
                puVar2 = (undefined4 *)FUN_0c874948(iVar7);
                break;
              }
              if ((uStack_38 != 0) && (uStack_2c != uVar11)) break;
            }
            puVar2 = (undefined4 *)FUN_0c8749a4(iVar7);
            break;
          }
        } while (puVar4 != puVar10);
      }
      uVar11 = uVar11 + 1;
    } while ((int)uVar11 <= iStack_34);
    puVar4 = puStack_40;
    if ((int)uVar11 < (int)puStack_40) goto LAB_0c600998;
  }
  if (uStack_38 == 0) {
    if (iStack_30 != 0) {
      return puVar2;
    }
    puVar4 = (undefined4 *)0x0;
    if (*pcRam20101308 != '\0') {
      pcVar5 = pcRam20101308 + 0x10;
      for (piVar1 = (int *)func_0x0c597308(pcVar5); piVar1 != (int *)0x0;
          piVar1 = (int *)func_0x0c597628(pcVar5,piVar1)) {
        if ((*piVar1 == 0xc600d19) && (piVar1[1] == 0)) {
          puVar4 = (undefined4 *)0x1;
          *(undefined1 *)(piVar1 + 2) = 1;
        }
      }
    }
    return puVar4;
  }
FUN_0c390d64:
  pcVar5 = pcRam20101308 + 0x10;
  if (*pcRam20101308 == '\0') {
    FUN_0c390c28();
  }
  puVar2 = (undefined4 *)func_0x0c5971d0(pcVar5);
  puVar4 = puVar2;
  if (puVar2 != (undefined4 *)0x0) {
    puVar4 = (undefined4 *)0x1;
    *puVar2 = 0xc600d19;
    puVar2[1] = 0;
    *(undefined1 *)(puVar2 + 2) = 0;
  }
  return puVar4;
}


