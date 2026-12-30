// FUN_0c3999ce @ 0xc3999ce  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x0c399c76) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c3999ce(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  undefined1 uVar1;
  char cVar2;
  uint uVar3;
  uint *puVar4;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;
  char *pcVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  undefined4 *puVar14;
  int *piVar15;
  undefined4 uVar16;
  undefined8 uVar17;
  uint uStack_5c;
  uint uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  uint uStack_4c;
  int iStack_48;
  undefined4 uStack_44;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  uint uStack_34;
  int iStack_30;
  undefined4 uStack_2c;
  uint uStack_28;
  uint uStack_24;
  
  FUN_0c36f560();
  uVar17 = FUN_0c36f580();
  uVar3 = FUN_0c12c2f0(param_2,0,10);
  if (-(int)((ulonglong)uVar17 >> 0x20) < (int)(uint)(uVar3 < (uint)uVar17)) {
    return;
  }
  uVar3 = func_0x0c4c85b0(param_1);
  if (uVar3 < 0xb) {
    uStack_50 = CONCAT31(uStack_50._1_3_,(char)(uVar3 << 1));
    iVar5 = (int)&uStack_50 + 1;
    if (uVar3 != 0) goto LAB_0c399b38;
  }
  else {
    uVar9 = uVar3 + 0x10 & 0xfffffff0;
    iVar5 = FUN_0c689664(uVar9);
    uStack_50 = uVar9 | 1;
    uStack_4c = uVar3;
    iStack_48 = iVar5;
LAB_0c399b38:
    iVar5 = func_0x0c4c8db0(iVar5,param_1,uVar3);
  }
  *(undefined1 *)(iVar5 + uVar3) = 0;
  uStack_44 = 0x2f02;
  puVar4 = (uint *)FUN_0c15d1c0(&uStack_50,(int)&uStack_44 + 1,1);
  uStack_5c = *puVar4;
  uStack_58 = puVar4[1];
  uStack_54 = puVar4[2];
  puVar4[1] = 0;
  puVar4[2] = 0;
  *puVar4 = 0;
  uVar3 = func_0x0c4c85b0(param_2);
  if (uVar3 < 0xb) {
    uStack_38 = CONCAT31(uStack_38._1_3_,(char)(uVar3 << 1));
    iVar5 = (int)&uStack_38 + 1;
    if (uVar3 != 0) goto LAB_0c399c04;
  }
  else {
    uVar9 = uVar3 + 0x10 & 0xfffffff0;
    iVar5 = FUN_0c689664(uVar9);
    uStack_38 = uVar9 | 1;
    uStack_34 = uVar3;
    iStack_30 = iVar5;
LAB_0c399c04:
    iVar5 = func_0x0c4c8db0(iVar5,param_2,uVar3);
  }
  *(undefined1 *)(iVar5 + uVar3) = 0;
  iVar5 = iStack_30;
  uVar3 = uStack_34;
  if (-1 < (int)(uStack_38 << 0x1f)) {
    iVar5 = (int)&uStack_38 + 1;
    uVar3 = uStack_38 >> 1 & 0x7f;
  }
  puVar4 = (uint *)FUN_0c15d1c0(&uStack_5c,iVar5,uVar3);
  uStack_2c = *puVar4;
  uStack_28 = puVar4[1];
  uStack_24 = puVar4[2];
  *puVar4 = 0;
  puVar4[1] = 0;
  puVar4[2] = 0;
  if ((int)(uStack_38 << 0x1f) < 0) {
    FUN_0c688864(iStack_30,uStack_38 & 0xfffffffe);
  }
  if ((int)(uStack_5c << 0x1f) < 0) {
    FUN_0c688864(uStack_54,uStack_5c & 0xfffffffe);
  }
  if ((int)(uStack_44 << 0x1f) < 0) {
    FUN_0c688864(uStack_3c,uStack_44 & 0xfffffffe);
  }
  if ((int)(uStack_50 << 0x1f) < 0) {
    FUN_0c688864(iStack_48,uStack_50 & 0xfffffffe);
  }
  iVar5 = FUN_0c399668(param_3[1],&uStack_2c);
  if (iVar5 != 0) goto LAB_0c399b06;
  piVar15 = (int *)*param_3;
  puVar7 = (undefined4 *)piVar15[1];
  if (puVar7 < (undefined4 *)piVar15[2]) {
    if (puVar7 != (undefined4 *)0x0) {
      puVar7[1] = 0;
      *puVar7 = 0;
      *(undefined4 *)((int)puVar7 + 7) = 0;
    }
    piVar15[1] = (int)puVar7 + 0xb;
  }
  else {
    iVar5 = (int)puVar7 - *piVar15;
    uVar3 = iVar5 * -0x45d1745d + 1;
    if (0x1745d174 < uVar3) {
      uVar17 = heapcheck();
      pcVar8 = (char *)((ulonglong)uVar17 >> 0x20);
      iVar5 = (int)uVar17;
      uRam1745d1ec = 0x1745d174;
      uStack_54._0_3_ = CONCAT12(0x74,(undefined2)uStack_54);
      if (pcVar8[8] == '\x03') {
        *(undefined4 *)(iVar5 + 0x1c) = *(undefined4 *)(pcVar8 + 0x14);
        if (pcVar8[9] == '\0') {
          iVar12 = 1;
          *(undefined1 *)(iVar5 + 0x24) = 1;
          *(undefined4 *)(iVar5 + 0x1c) = *(undefined4 *)(pcVar8 + 0x14);
        }
        else {
          if (pcVar8[9] == '\x01') {
            *(undefined1 *)(iVar5 + 0x24) = 0;
            *(undefined4 *)(iVar5 + 0x1c) = 0;
            FUN_0c36f73c(0x2cb77410,&UNK_0c459f6d);
          }
          iVar12 = (int)*(char *)(iVar5 + 0x24);
        }
        iVar12 = FUN_0c31ae44(_FUN_0c399eac,iVar12);
        uVar16 = FUN_0c31af80(0x2cb77448,*(undefined4 *)(pcVar8 + 0x14));
        uStack_58 = *(uint *)(iVar5 + 0x1c);
        uStack_5c = (uint)*(byte *)(iVar5 + 0x24);
        if (iVar12 != 0) {
          iVar12 = 1;
        }
        FUN_0c130d20(6,0x2cb77464,0x2cb773ec,iVar12,uVar16);
        func_0x0c4c8980(&uStack_50,0,200);
        iStack_48 = CONCAT31(iStack_48._1_3_,0x17);
        uStack_50 = CONCAT31(uStack_50._1_3_,2);
        FUN_0c2297a0(*(undefined4 *)(iVar5 + 0x20),&uStack_50,uRam2cd11308);
        cVar2 = *pcVar8;
      }
      else {
        if (pcVar8[8] == '\x04') {
          func_0x0c4c8980(&uStack_50,0,200);
          uVar16 = FUN_0c31af80(0x2cb77488,*(undefined4 *)(pcVar8 + 0x14));
          FUN_0c130d20(6,0x2cb774a4,0x2cb773ec,uVar16);
          cVar2 = pcVar8[9];
          if (cVar2 != '\0') {
            if (cVar2 == '\x01') {
              uStack_50 = CONCAT31(uStack_50._1_3_,2);
              iStack_48 = CONCAT22(iStack_48._2_2_,0x910);
              FUN_0c36f73c(0x2cb77410,&UNK_0c45a129,0);
              FUN_0c31af80(0x2cb774bc,0);
              FUN_0c2297a0(*(undefined4 *)(iVar5 + 0x20),&uStack_50,uRam2cd11308);
            }
            else if (cVar2 == '\x06') {
              uStack_50 = CONCAT31(uStack_50._1_3_,2);
              iStack_48 = CONCAT22(iStack_48._2_2_,0x604);
              FUN_0c2297a0(*(undefined4 *)(iVar5 + 0x20),&uStack_50,uRam2cd11308);
            }
          }
        }
        cVar2 = *pcVar8;
      }
      if ((cVar2 == '\x02') && (*(short *)(pcVar8 + 8) == 0x910)) {
        hostname(0x2cb774e0);
        FUN_0c36f73c(0x2cb77410,&UNK_0c45a129,0,1);
      }
      return;
    }
    uVar9 = piVar15[2] - *piVar15;
    if (uVar9 < 0x7ffffff4) {
      if (uVar9 * 0x745d1746 < uVar3) {
        iVar12 = iVar5 + 0xb;
        goto LAB_0c399b76;
      }
      if (uVar9 * 0x745d1746 != 0) {
        iVar12 = uVar9 * 2;
        goto LAB_0c399b76;
      }
      iVar6 = 0;
      iVar12 = 0;
    }
    else {
      iVar12 = -4;
LAB_0c399b76:
      iVar6 = FUN_0c689664(iVar12);
      iVar12 = iVar6 + iVar12;
    }
    puVar7 = (undefined4 *)(iVar6 + iVar5);
    if (puVar7 != (undefined4 *)0x0) {
      *(undefined4 *)(iVar6 + iVar5) = 0;
      puVar7[1] = 0;
      *(undefined4 *)((int)puVar7 + 7) = 0;
    }
    iVar5 = *piVar15;
    iVar6 = piVar15[1];
    puVar14 = puVar7;
    if (iVar6 != iVar5) {
      iVar10 = -0xb;
      do {
        iVar13 = iVar6 + iVar10;
        uVar16 = *(undefined4 *)(iVar13 + 4);
        *(undefined4 *)((int)puVar7 + iVar10) = *(undefined4 *)(iVar6 + iVar10);
        *(undefined4 *)((int)puVar7 + iVar10 + 4) = uVar16;
        iVar11 = iVar10 + -0xb;
        uVar1 = *(undefined1 *)(iVar13 + 10);
        *(undefined2 *)((int)puVar7 + iVar10 + 8) = *(undefined2 *)(iVar13 + 8);
        *(undefined1 *)((int)puVar7 + iVar10 + 10) = uVar1;
        iVar10 = iVar11;
      } while (iVar11 != (iVar5 + -0xb) - iVar6);
      puVar14 = (undefined4 *)((iVar5 - iVar6) + (int)puVar7);
    }
    iVar6 = piVar15[2];
    *piVar15 = (int)puVar14;
    piVar15[1] = (int)puVar7 + 0xb;
    piVar15[2] = iVar12;
    if (iVar5 != 0) {
      FUN_0c688864(iVar5,iVar6 - iVar5);
      puVar7 = (undefined4 *)(piVar15[1] + -0xb);
    }
  }
  FUN_0c36eaec(&uStack_2c,puVar7);
  uVar3 = uStack_24;
  if (-1 < (int)(uStack_2c << 0x1f)) {
    uVar3 = (int)&uStack_2c + 1;
  }
  FUN_0c130d20(6,0x2cb773bc,0x2cb767a4,uVar3);
LAB_0c399b06:
  if ((int)(uStack_2c << 0x1f) < 0) {
    FUN_0c688864(uStack_24,uStack_2c & 0xfffffffe);
  }
  return;
}


