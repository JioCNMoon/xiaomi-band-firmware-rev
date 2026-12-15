// FUN_0c6008c0 @ 0xc6008c0  (thumb)

undefined4 * FUN_0c6008c0(int param_1)

{
  uint uVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  undefined *puVar7;
  int iVar8;
  char *pcVar9;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  undefined4 unaff_r6;
  undefined4 uVar10;
  undefined4 unaff_r7;
  undefined4 unaff_r8;
  undefined4 *puVar11;
  uint uVar12;
  undefined4 in_lr;
  uint uStackY_38;
  
  uVar10 = *(undefined4 *)(iRam201052f4 + 4);
  uVar1 = FUN_0c895cec(uVar10);
  puVar2 = (undefined4 *)FUN_0c899f14(uVar10);
  if (param_1 == 0) {
    if ((int)puVar2 < 1) goto FUN_0c390d98;
    uStackY_38 = 0;
  }
  else {
    uStackY_38 = ~uVar1 >> 0x1f;
    if ((int)puVar2 < 1) {
      if ((int)uVar1 < 0) {
        return puVar2;
      }
      goto FUN_0c390d64;
    }
  }
  iVar8 = uVar1 + 1;
  if (iVar8 < 0) {
    uVar12 = 0;
    goto LAB_0c600998;
  }
  iVar6 = (int)puVar2 + -1;
  if (iVar8 <= (int)puVar2 + -1) {
    iVar6 = iVar8;
  }
  uVar12 = 0;
  do {
    puVar3 = (undefined4 *)FUN_0c899f88(uVar10,uVar12);
    if (((puVar3 != (undefined4 *)0x0) && (iVar8 = puVar3[0xc], iVar8 != 0)) &&
       (puVar4 = (undefined4 *)func_0x0c596478(iVar8), puVar3 = puVar4, puVar4 != (undefined4 *)0x0)
       ) {
      puVar11 = (undefined4 *)0x0;
      do {
        iVar5 = func_0x0c597210(iVar8,puVar11);
        puVar3 = (undefined4 *)func_0x0c596e28(iVar5,0x2cdfa06c);
        puVar11 = (undefined4 *)((int)puVar11 + 1);
        if (puVar3 != (undefined4 *)0x0) {
          if (iVar5 == 0) break;
          if (uVar1 == 0xffffffff) {
            if (param_1 == 0) goto LAB_0c600a3a;
            if (uStackY_38 != 0) break;
          }
          else {
            if (((int)uVar12 < (int)(uVar1 - 1)) || (param_1 == 0)) {
LAB_0c600a3a:
              FUN_0c8749c4(iVar5);
              puVar3 = (undefined4 *)FUN_0c874948(iVar5);
              break;
            }
            if ((uStackY_38 != 0) && (uVar1 != uVar12)) break;
          }
          puVar3 = (undefined4 *)FUN_0c8749a4(iVar5);
          break;
        }
      } while (puVar4 != puVar11);
    }
    uVar12 = uVar12 + 1;
  } while ((int)uVar12 <= iVar6);
  for (; (int)uVar12 < (int)puVar2; uVar12 = uVar12 + 1) {
LAB_0c600998:
    puVar3 = (undefined4 *)FUN_0c899f88(uVar10,uVar12);
    if (((puVar3 != (undefined4 *)0x0) && (iVar8 = puVar3[0xc], iVar8 != 0)) &&
       (puVar4 = (undefined4 *)func_0x0c596478(iVar8), puVar3 = puVar4, puVar4 != (undefined4 *)0x0)
       ) {
      puVar11 = (undefined4 *)0x0;
      do {
        iVar6 = func_0x0c597210(iVar8,puVar11);
        puVar3 = (undefined4 *)func_0x0c596e28(iVar6,0x2cdfa06c);
        puVar11 = (undefined4 *)((int)puVar11 + 1);
        if (puVar3 != (undefined4 *)0x0) {
          if (iVar6 != 0) {
            if (((int)uVar1 < 0) && (param_1 != 0)) {
              if (uStackY_38 == 0) {
                puVar3 = (undefined4 *)FUN_0c8749a4(iVar6);
              }
            }
            else {
              FUN_0c8749c4(iVar6);
              puVar3 = (undefined4 *)FUN_0c874948(iVar6);
            }
          }
          break;
        }
      } while (puVar4 != puVar11);
    }
  }
  if (uStackY_38 != 0) {
FUN_0c390d64:
    pcVar9 = pcRam20101308 + 0x10;
    if (*pcRam20101308 == '\0') {
      FUN_0c390c28();
    }
    puVar3 = (undefined4 *)func_0x0c5971d0(pcVar9);
    puVar2 = puVar3;
    if (puVar3 != (undefined4 *)0x0) {
      puVar2 = (undefined4 *)0x1;
      *puVar3 = &UNK_0c600d19;
      puVar3[1] = 0;
      *(undefined1 *)(puVar3 + 2) = 0;
    }
    return puVar2;
  }
  if (param_1 != 0) {
    return puVar3;
  }
FUN_0c390d98:
  puVar2 = (undefined4 *)0x0;
  if (*pcRam20101308 != '\0') {
    pcVar9 = pcRam20101308 + 0x10;
    for (puVar3 = (undefined4 *)func_0x0c597308(pcVar9); puVar3 != (undefined4 *)0x0;
        puVar3 = (undefined4 *)
                 func_0x0c597628(pcVar9,puVar3,puVar7,puVar3,unaff_r4,unaff_r5,unaff_r6,unaff_r7,
                                 unaff_r8,in_lr)) {
      puVar7 = (undefined *)*puVar3;
      if ((puVar7 == &UNK_0c600d19) && (puVar7 = (undefined *)puVar3[1], puVar7 == (undefined *)0x0)
         ) {
        puVar2 = (undefined4 *)0x1;
        *(undefined1 *)(puVar3 + 2) = 1;
      }
    }
  }
  return puVar2;
}


