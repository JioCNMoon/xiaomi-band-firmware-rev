// FUN_0c89bdd0 @ 0xc89bdd0  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c89bbae) */
/* WARNING: Removing unreachable block (ram,0x0c89bb7e) */

void FUN_0c89bdd0(int param_1,int param_2)

{
  byte bVar1;
  char cVar2;
  uint uVar3;
  uint uVar4;
  undefined1 *puVar5;
  undefined1 *puVar6;
  undefined1 *puVar7;
  uint uVar8;
  uint *puVar9;
  undefined1 *puVar10;
  int iVar11;
  undefined4 uVar12;
  undefined1 *puVar13;
  uint uVar14;
  int iVar15;
  code *pcVar16;
  int iVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  uint uVar21;
  bool bVar22;
  int iStack_7c;
  uint auStack_74 [3];
  undefined1 auStack_68 [44];
  undefined1 *puStack_3c;
  int iStack_38;
  undefined1 *puStack_34;
  int iStack_30;
  undefined1 *puStack_2c;
  
  if ((param_1 == 0) || (param_2 == 0)) {
    return;
  }
  puVar5 = (undefined1 *)FUN_0ca4ea60(param_2,0x2ccc2bb8);
  if (puVar5 == (undefined1 *)0x0) {
    puVar5 = (undefined1 *)FUN_0ca4ea60(param_2,0x2ccc2bbc);
    *(byte *)(param_1 + 0x44) = *(byte *)(param_1 + 0x44) | 1;
    puVar6 = (undefined1 *)FUN_0ca4ea60(param_2,0x2cc765fc);
    puVar7 = (undefined1 *)FUN_0ca4ea60(param_2,0x2cbe4c94);
    if (puVar5 != (undefined1 *)0x0) goto LAB_0c89b998;
    if (puVar6 != (undefined1 *)0x0) {
      *(byte *)(param_1 + 0x44) = *(byte *)(param_1 + 0x44) & 0xf9;
      puVar13 = puVar6;
      if (puVar6 < puVar7) {
        puVar13 = puVar7;
      }
      goto LAB_0c89b9d6;
    }
    if (puVar7 == (undefined1 *)0x0) {
      return;
    }
    *(byte *)(param_1 + 0x44) = *(byte *)(param_1 + 0x44) & 0xe1;
LAB_0c89bbb6:
    iVar11 = 3;
  }
  else {
    *(byte *)(param_1 + 0x44) = *(byte *)(param_1 + 0x44) & 0xfe;
    puVar6 = (undefined1 *)FUN_0ca4ea60(param_2,0x2cc765fc);
    puVar7 = (undefined1 *)FUN_0ca4ea60(param_2,0x2cbe4c94);
LAB_0c89b998:
    puVar13 = puVar7;
    if (puVar7 < puVar6) {
      puVar13 = puVar6;
    }
    if (puVar13 < puVar5) {
      puVar13 = puVar5;
    }
    if (puVar13 == puVar5) {
      iVar11 = 3;
    }
    else {
      puVar10 = puVar7;
      if (puVar6 <= puVar7) {
        puVar10 = puVar6;
      }
      if (puVar5 <= puVar10) {
        puVar10 = puVar5;
      }
      if (puVar5 == puVar10) {
        iVar11 = 1;
      }
      else {
        iVar11 = 2;
      }
    }
    *(byte *)(param_1 + 0x44) = *(byte *)(param_1 + 0x44) & 0xf9 | (byte)(iVar11 << 1);
    if (puVar6 == (undefined1 *)0x0) {
      iVar11 = 0;
    }
    else {
LAB_0c89b9d6:
      if (puVar6 == puVar13) {
        iVar11 = 3;
      }
      else {
        puVar13 = puVar7;
        if (puVar6 <= puVar7) {
          puVar13 = puVar6;
        }
        if (puVar5 <= puVar13) {
          puVar13 = puVar5;
        }
        if (puVar6 == puVar13) {
          iVar11 = 1;
        }
        else {
          iVar11 = 2;
        }
      }
    }
    *(byte *)(param_1 + 0x44) = *(byte *)(param_1 + 0x44) & 0xe7 | (byte)(iVar11 << 3);
    if (puVar7 == (undefined1 *)0x0) {
      iVar11 = 0;
    }
    else {
      puVar13 = puVar7;
      if (puVar7 < puVar5) {
        puVar13 = puVar5;
      }
      if (puVar7 == puVar13) goto LAB_0c89bbb6;
      puVar13 = puVar7;
      if (puVar5 <= puVar7) {
        puVar13 = puVar5;
      }
      if (puVar7 == puVar13) {
        iVar11 = 1;
      }
      else {
        iVar11 = 2;
      }
    }
  }
  *(byte *)(param_1 + 0x44) = *(byte *)(param_1 + 0x44) & 0x9f | (byte)(iVar11 << 5);
  cVar2 = func_0x0c5975d8(param_2);
  iStack_38 = func_0x0c596660(cVar2 + '\a');
  if (iStack_38 == 0) {
    return;
  }
  func_0x0c596e18(iStack_38,0,cVar2 + '\a');
  iVar11 = iStack_38;
  puStack_3c = puVar7 + 2;
  puStack_34 = puVar6 + 2;
  puStack_2c = puVar5 + 2;
  iVar17 = 0;
  uVar19 = 0;
  iStack_30 = param_1;
  while (uVar8 = func_0x0c5975d8(param_2), uVar19 < uVar8) {
    while (((puVar13 = (undefined1 *)(param_2 + uVar19), puVar5 != (undefined1 *)0x0 &&
            (puVar5 <= puVar13)) && (puVar13 < puStack_2c))) {
      uVar19 = uVar19 + 2;
      if ((int)((uint)*(byte *)(iStack_30 + 0x44) << 0x1f) < 0) {
        uVar12 = 0x2ccc2be4;
      }
      else {
        uVar12 = 0x2cce1420;
      }
      FUN_0ca4ee80(iVar11,uVar12);
      uVar8 = func_0x0c5975d8(param_2);
      iVar17 = iVar17 + 4;
      if (uVar8 <= uVar19) goto LAB_0c89bab6;
    }
    if ((((puVar6 == (undefined1 *)0x0) || (puVar13 < puVar6)) || (puStack_34 <= puVar13)) &&
       (((puVar7 == (undefined1 *)0x0 || (puVar13 < puVar7)) || (puStack_3c <= puVar13)))) {
      *(undefined1 *)(iVar11 + iVar17) = *puVar13;
      iVar17 = iVar17 + 1;
      uVar19 = uVar19 + 1;
    }
    else {
      FUN_0ca4ee80(iVar11,0x2cce1420);
      iVar17 = iVar17 + 4;
      uVar19 = uVar19 + 2;
    }
  }
LAB_0c89bab6:
  iVar11 = iStack_30;
  if (*(int *)(iStack_30 + 0x40) != 0) {
    func_0x0c596b38();
  }
  cVar2 = cRam20116bc5;
  if (cRam20116bc5 != '\0') {
    cVar2 = '\x01';
  }
  *(int *)(iVar11 + 0x40) = iStack_38;
  FUN_0c89b874(iVar11,cVar2);
  puVar9 = (uint *)(**(code **)(iVar11 + 0x10c))(iVar11);
  iVar17 = *(int *)(iVar11 + 0x40);
  if (iVar17 == 0) {
    return;
  }
  if (puVar9 == (uint *)0x0) {
    return;
  }
  func_0x0c596e18(auStack_68,0,0x40);
  uVar18 = puVar9[1];
  uVar19 = puVar9[2];
  bVar1 = *(byte *)(iVar11 + 0x44);
  uVar8 = (uint)bVar1;
  uVar21 = *puVar9;
  if (uVar19 < 0xc) {
    iStack_7c = iVar11 + 0x48;
    if (((bVar1 & 1) != 0) && (uVar19 == 0)) {
      uVar19 = 0xc;
    }
  }
  else {
    iStack_7c = iVar11 + 0x88;
    if (((bVar1 & 1) != 0) && (0xc < (int)uVar19)) {
      uVar19 = uVar19 - 0xc;
    }
  }
  uVar14 = uVar8 & 6;
  auStack_74[0] = 0;
  auStack_74[1] = 0;
  uVar3 = uVar8 & 0x60;
  auStack_74[2] = 0;
  if ((bVar1 & 6) == 0) {
    if ((bVar1 & 0x18) == 0) {
      uVar20 = uVar21;
      if ((bVar1 & 0x60) == 0) goto LAB_0c89b41a;
    }
    else {
      uVar20 = uVar18;
      if ((bVar1 & 0x60) != 0) {
        uVar20 = (uVar8 << 0x1b) >> 0x1e;
        if ((bVar1 & 0x18) == 0) {
          uVar8 = (uVar8 << 0x19) >> 0x1e;
          auStack_74[0] = uVar18;
          if ((bVar1 & 0x60) == 0) {
            uVar8 = 1;
            goto LAB_0c89b7bc;
          }
          uVar14 = 1;
LAB_0c89b6e8:
          if (uVar8 == 1) goto LAB_0c89b776;
          uVar4 = uVar8;
          uVar3 = uVar14;
          if (uVar20 != 2) goto LAB_0c89b6f2;
LAB_0c89b7e4:
          auStack_74[uVar3] = uVar18;
          uVar14 = uVar3 + 1;
          uVar3 = uVar14;
          if (uVar8 != 2) goto joined_r0x0c89b5c6;
LAB_0c89b804:
          auStack_74[uVar14] = uVar21;
          uVar3 = uVar14 + 1;
          if (uVar20 != 3) goto LAB_0c89b41a;
          uVar4 = 2;
        }
        else {
          uVar8 = (uVar8 << 0x19) >> 0x1e;
          if ((bVar1 & 0x60) == 0) {
LAB_0c89b7bc:
            uVar3 = uVar8 + 1;
            auStack_74[uVar8] = uVar21;
            if (uVar20 == 1) {
              uVar8 = 0;
              goto LAB_0c89b758;
            }
            uVar4 = 0;
            uVar8 = 0;
            if (uVar20 == 2) goto LAB_0c89b7e4;
          }
          else {
            uVar3 = uVar14;
            if (uVar20 != 1) goto LAB_0c89b6e8;
LAB_0c89b758:
            uVar14 = uVar3 + 1;
            auStack_74[uVar3] = uVar18;
            uVar4 = uVar8;
            if (uVar8 == 1) {
LAB_0c89b776:
              auStack_74[uVar14] = uVar21;
              uVar3 = uVar14 + 1;
              if (uVar20 == 2) {
                uVar8 = 1;
                goto LAB_0c89b7e4;
              }
              if (uVar20 != 3) goto LAB_0c89b41a;
              uVar4 = 1;
              goto LAB_0c89b7a0;
            }
LAB_0c89b6f2:
            uVar3 = uVar14;
            if (uVar4 == 2) goto LAB_0c89b804;
          }
          uVar8 = uVar4;
          if (uVar20 != 3) goto joined_r0x0c89b5c6;
        }
LAB_0c89b7a0:
        auStack_74[uVar3] = uVar18;
        uVar3 = uVar3 + 1;
        uVar8 = uVar4;
        goto joined_r0x0c89b5c6;
      }
    }
    auStack_74[0] = uVar20;
    uVar3 = 1;
  }
  else {
    bVar22 = (bVar1 & 6) == 0;
    uVar14 = (uVar8 << 0x1d) >> 0x1e;
    uVar3 = uVar19;
    if (!bVar22) {
      uVar3 = auStack_74[0];
    }
    auStack_74[0] = uVar3;
    uVar3 = (uint)bVar22;
    if (((bVar1 & 0x18) != 0) && ((bVar1 & 0x18) == 0)) {
      auStack_74[uVar3] = uVar18;
      uVar3 = uVar3 + 1;
    }
    if (((bVar1 & 0x60) != 0) && ((bVar1 & 0x60) == 0)) {
      auStack_74[uVar3] = uVar21;
      uVar3 = uVar3 + 1;
    }
    if (uVar14 == 1) {
      auStack_74[uVar3] = uVar19;
      uVar3 = uVar3 + 1;
    }
    if (((bVar1 & 0x18) != 0) && ((uVar8 << 0x1b) >> 0x1e == 1)) {
      auStack_74[uVar3] = uVar18;
      uVar3 = uVar3 + 1;
    }
    if (((bVar1 & 0x60) != 0) && ((uVar8 << 0x19) >> 0x1e == 1)) {
      auStack_74[uVar3] = uVar21;
      uVar3 = uVar3 + 1;
    }
    if (uVar14 == 2) {
      auStack_74[uVar3] = uVar19;
      uVar3 = uVar3 + 1;
    }
    if (((bVar1 & 0x18) != 0) && ((uVar8 << 0x1b) >> 0x1e == 2)) {
      auStack_74[uVar3] = uVar18;
      uVar3 = uVar3 + 1;
    }
    if (((bVar1 & 0x60) != 0) && ((uVar8 << 0x19) >> 0x1e == 2)) {
      auStack_74[uVar3] = uVar21;
      uVar3 = uVar3 + 1;
    }
    if (uVar14 == 3) {
      auStack_74[uVar3] = uVar19;
      uVar3 = uVar3 + 1;
    }
    if (((bVar1 & 0x18) != 0) && ((uVar8 << 0x1b) >> 0x1e == 3)) {
      auStack_74[uVar3] = uVar18;
      uVar3 = uVar3 + 1;
    }
    if ((bVar1 & 0x60) != 0) {
      uVar8 = (uVar8 << 0x19) >> 0x1e;
joined_r0x0c89b5c6:
      if (uVar8 == 3) {
        auStack_74[uVar3] = uVar21;
        uVar3 = uVar3 + 1;
      }
    }
  }
LAB_0c89b41a:
  if (*(char *)(iVar11 + 0x3c) == '\0') {
    iVar15 = *(int *)(iVar11 + 0x34);
    pcVar16 = (code *)0x1c0756b1;
  }
  else {
    if (*(char *)(iVar11 + 0x3c) != '\x01') {
      return;
    }
    iVar15 = *(int *)(iVar11 + 0x38);
    pcVar16 = (code *)0xc87cb39;
  }
  if (iVar15 == 0) {
    return;
  }
  *(char *)(iVar11 + 0x45) = (char)uVar19;
  *(char *)(iVar11 + 0x46) = (char)uVar18;
  *(char *)(iVar11 + 0x47) = (char)uVar21;
  if (uVar3 == 2) {
    if ((*(char *)(iVar11 + 0x108) == '\0') || ((bVar1 & 1) == 0)) {
      (*pcVar16)(iVar15,iVar17,auStack_74[0],auStack_74[1]);
      goto LAB_0c89b46e;
    }
    FUN_0ca468b8(auStack_68,iVar17);
  }
  else if (uVar3 == 3) {
    if ((*(char *)(iVar11 + 0x108) == '\0') || ((bVar1 & 1) == 0)) {
      (*pcVar16)(iVar15,iVar17,auStack_74[0],auStack_74[1],auStack_74[2]);
      goto LAB_0c89b46e;
    }
    FUN_0ca468b8(auStack_68,iVar17,auStack_74[0],auStack_74[1],auStack_74[2]);
  }
  else {
    if (uVar3 != 1) goto LAB_0c89b46e;
    if ((*(char *)(iVar11 + 0x108) == '\0') || ((bVar1 & 1) == 0)) {
      (*pcVar16)(iVar15,iVar17,auStack_74[0]);
      goto LAB_0c89b46e;
    }
    FUN_0ca468b8(auStack_68);
  }
  (*pcVar16)(iVar15,iVar11 + 200,iStack_7c,auStack_68);
LAB_0c89b46e:
  func_0x0c596a48(iVar11,0x21,0);
  return;
}


