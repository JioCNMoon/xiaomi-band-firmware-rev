// FUN_0c8264f8 @ 0xc8264f8  (thumb)

undefined4 * FUN_0c8264f8(int param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  uint uVar7;
  undefined4 *puVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  undefined1 *puVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  undefined4 uStack_44;
  uint uStack_40;
  int iStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  uint uStack_30;
  int iStack_2c;
  
  iVar11 = *(int *)(param_1 + 4);
  iVar3 = FUN_0c824c88();
  if (iVar3 != 0) {
    FUN_0c15cb9c(iVar11 + 0x1e4);
    if (param_3 == 0) {
      puVar14 = (undefined1 *)((int)&uStack_44 + 1);
      uStack_44 = 0;
    }
    else {
      uVar4 = func_0x0c4c85b0(param_3);
      if (uVar4 < 0xb) {
        uStack_44 = CONCAT31(uStack_44._1_3_,(char)(uVar4 << 1));
        puVar14 = (undefined1 *)((int)&uStack_44 + uVar4 + 1);
        if (uVar4 == 0) goto LAB_0c8266cc;
        iVar3 = (int)&uStack_44 + 1;
      }
      else {
        uVar13 = uVar4 + 0x10 & 0xfffffff0;
        iVar3 = FUN_0c689664(uVar13);
        uStack_44 = uVar13 | 1;
        puVar14 = (undefined1 *)(iVar3 + uVar4);
        uStack_40 = uVar4;
        iStack_3c = iVar3;
      }
      func_0x0c4c8db0(iVar3,param_3,uVar4);
    }
LAB_0c8266cc:
    *puVar14 = 0;
    puVar8 = *(undefined4 **)(iVar11 + 0x204);
    if (puVar8 < *(undefined4 **)(iVar11 + 0x208)) {
      if (puVar8 != (undefined4 *)0x0) {
        *puVar8 = param_2;
        puVar8[1] = uStack_44;
        puVar8[2] = uStack_40;
        puVar8[3] = iStack_3c;
        *(undefined4 **)(iVar11 + 0x204) = puVar8 + 4;
        goto LAB_0c8266f8;
      }
      *(undefined4 *)(iVar11 + 0x204) = 0x10;
    }
    else {
      iVar3 = (int)puVar8 - *(int *)(iVar11 + 0x200);
      uVar4 = (iVar3 >> 4) + 1;
      if (0xfffffff < uVar4) goto LAB_0c826908;
      uVar7 = (int)*(undefined4 **)(iVar11 + 0x208) - *(int *)(iVar11 + 0x200);
      uVar13 = (int)uVar7 >> 4;
      if (uVar7 < 0x7fffffe1) {
        if (uVar13 * 2 < uVar4) {
          iVar17 = iVar3 + 0x10;
          goto LAB_0c8267a8;
        }
        if ((uVar13 & 0x7fffffff) != 0) {
          iVar17 = uVar13 << 5;
          goto LAB_0c8267a8;
        }
        iVar12 = 0;
        iVar17 = 0;
      }
      else {
        iVar17 = -0x10;
LAB_0c8267a8:
        iVar12 = FUN_0c689664(iVar17);
        iVar17 = iVar17 + iVar12;
      }
      iVar15 = iVar12 + iVar3;
      if (iVar15 != 0) {
        *(undefined4 *)(iVar12 + iVar3) = param_2;
        *(uint *)(iVar15 + 4) = uStack_44;
        *(uint *)(iVar15 + 8) = uStack_40;
        *(int *)(iVar15 + 0xc) = iStack_3c;
        uStack_44 = 0;
        uStack_40 = 0;
        iStack_3c = 0;
      }
      iVar16 = *(int *)(iVar11 + 0x200);
      iVar9 = *(int *)(iVar11 + 0x204);
      iVar3 = iVar9;
      iVar12 = iVar15;
      if (iVar9 == iVar16) {
        *(int *)(iVar11 + 0x200) = iVar15;
        *(int *)(iVar11 + 0x204) = iVar15 + 0x10;
        iVar3 = *(int *)(iVar11 + 0x208);
        *(int *)(iVar11 + 0x208) = iVar17;
LAB_0c8268fa:
        if (iVar16 != 0) goto LAB_0c82685c;
      }
      else {
        do {
          iVar10 = iVar3 + -0x10;
          *(undefined4 *)(iVar12 + -0x10) = *(undefined4 *)(iVar3 + -0x10);
          uVar5 = *(undefined4 *)(iVar3 + -0xc);
          uVar6 = *(undefined4 *)(iVar3 + -8);
          *(undefined4 *)(iVar3 + -0xc) = 0;
          *(undefined4 *)(iVar12 + -4) = *(undefined4 *)(iVar3 + -4);
          *(undefined4 *)(iVar12 + -8) = uVar6;
          *(undefined4 *)(iVar12 + -0xc) = uVar5;
          *(undefined4 *)(iVar3 + -8) = 0;
          *(undefined4 *)(iVar3 + -4) = 0;
          iVar3 = iVar10;
          iVar12 = iVar12 + -0x10;
        } while (iVar10 != iVar16);
        iVar16 = *(int *)(iVar11 + 0x200);
        iVar12 = *(int *)(iVar11 + 0x204);
        iVar3 = *(int *)(iVar11 + 0x208);
        *(uint *)(iVar11 + 0x200) = ~((iVar9 + -0x10) - iVar10 & 0xfffffff0U ^ 0xf) + iVar15;
        *(int *)(iVar11 + 0x204) = iVar15 + 0x10;
        *(int *)(iVar11 + 0x208) = iVar17;
        if (iVar16 == iVar12) goto LAB_0c8268fa;
        do {
          while (iVar17 = iVar12 + -0x10, -1 < (int)((uint)*(byte *)(iVar12 + -0xc) << 0x1f)) {
            iVar12 = iVar17;
            if (iVar17 == iVar16) goto LAB_0c82685c;
          }
          FUN_0c688864(*(undefined4 *)(iVar12 + -4),*(uint *)(iVar12 + -0xc) & 0xfffffffe);
          iVar12 = iVar17;
        } while (iVar17 != iVar16);
LAB_0c82685c:
        FUN_0c688864(iVar16,iVar3 - iVar16);
      }
    }
    if (((byte)uStack_44 & 1) != 0) {
      FUN_0c688864(iStack_3c,uStack_44 & 0xfffffffe);
    }
LAB_0c8266f8:
    iVar3 = FUN_0c824ca8(param_1);
    FUN_0c2215a4(iVar3 + 0x78);
    puVar8 = (undefined4 *)FUN_0c15cbb4(iVar11 + 0x1e4);
    return puVar8;
  }
  uStack_38 = param_2;
  if (param_3 == 0) {
    puVar14 = (undefined1 *)((int)&uStack_34 + 1);
    uStack_34 = 0;
  }
  else {
    uVar4 = func_0x0c4c85b0(param_3);
    if (uVar4 < 0xb) {
      puVar14 = (undefined1 *)((int)&uStack_34 + uVar4 + 1);
      uStack_34 = CONCAT31(uStack_34._1_3_,(char)(uVar4 << 1));
      if (uVar4 == 0) goto LAB_0c826544;
      iVar3 = (int)&uStack_34 + 1;
    }
    else {
      uVar13 = uVar4 + 0x10 & 0xfffffff0;
      iVar3 = FUN_0c689664(uVar13);
      uStack_34 = uVar13 | 1;
      puVar14 = (undefined1 *)(iVar3 + uVar4);
      uStack_30 = uVar4;
      iStack_2c = iVar3;
    }
    func_0x0c4c8db0(iVar3,param_3,uVar4);
  }
LAB_0c826544:
  *puVar14 = 0;
  puVar8 = *(undefined4 **)(iVar11 + 0x204);
  if (puVar8 < *(undefined4 **)(iVar11 + 0x208)) {
    if (puVar8 != (undefined4 *)0x0) {
      *puVar8 = uStack_38;
      puVar8[1] = uStack_34;
      puVar8[2] = uStack_30;
      puVar8[3] = iStack_2c;
      *(undefined4 **)(iVar11 + 0x204) = puVar8 + 4;
      goto LAB_0c826572;
    }
    *(undefined4 *)(iVar11 + 0x204) = 0x10;
  }
  else {
    iVar3 = (int)puVar8 - *(int *)(iVar11 + 0x200);
    uVar4 = (iVar3 >> 4) + 1;
    if (0xfffffff < uVar4) {
LAB_0c826908:
      puVar8 = (undefined4 *)heapcheck();
      FUN_0c824c58();
      *puVar8 = 0x2cda8cd8;
      puVar8[5] = 0;
      puVar8[6] = 0;
      uVar2 = uRam2cda8d4c;
      uVar1 = uRam2cda8d48;
      uVar6 = uRam2cda8d44;
      uVar5 = uRam2cda8d40;
      puVar8[7] = 0;
      puVar8[8] = 0;
      puVar8[9] = 0;
      puVar8[10] = 0;
      puVar8[0xe] = 0;
      puVar8[0xf] = 0;
      puVar8[0x10] = 0;
      puVar8[0x11] = 0;
      puVar8[0x12] = 0;
      puVar8[0x13] = uVar5;
      puVar8[0x14] = uVar6;
      puVar8[0x15] = uVar1;
      puVar8[0x16] = uVar2;
      uVar6 = uRam2cda8d58;
      uVar5 = uRam2cda8d54;
      puVar8[0x17] = uRam2cda8d50;
      puVar8[0x18] = uVar5;
      puVar8[0x19] = uVar6;
      puVar8[0x1a] = 0;
      puVar8[0x1b] = 0;
      puVar8[0x3e] = 0;
      puVar8[0x3f] = 0;
      puVar8[0x1c] = 0;
      puVar8[0x40] = 0;
      puVar8[100] = 0;
      puVar8[0x65] = 0;
      puVar8[0x8a] = 0;
      puVar8[0x8b] = 0;
      puVar8[0x66] = 0;
      puVar8[0x8c] = 0;
      return puVar8;
    }
    uVar7 = (int)*(undefined4 **)(iVar11 + 0x208) - *(int *)(iVar11 + 0x200);
    uVar13 = (int)uVar7 >> 4;
    if (uVar7 < 0x7fffffe1) {
      if (uVar13 * 2 < uVar4) {
        iVar17 = iVar3 + 0x10;
        goto LAB_0c82673c;
      }
      if ((uVar13 & 0x7fffffff) != 0) {
        iVar17 = uVar13 << 5;
        goto LAB_0c82673c;
      }
      iVar12 = 0;
      iVar17 = 0;
    }
    else {
      iVar17 = -0x10;
LAB_0c82673c:
      iVar12 = FUN_0c689664(iVar17);
      iVar17 = iVar17 + iVar12;
    }
    iVar15 = iVar12 + iVar3;
    if (iVar15 != 0) {
      *(undefined4 *)(iVar12 + iVar3) = uStack_38;
      *(uint *)(iVar15 + 4) = uStack_34;
      *(uint *)(iVar15 + 8) = uStack_30;
      *(int *)(iVar15 + 0xc) = iStack_2c;
      uStack_34 = 0;
      uStack_30 = 0;
      iStack_2c = 0;
    }
    iVar12 = *(int *)(iVar11 + 0x200);
    iVar3 = *(int *)(iVar11 + 0x204);
    if (iVar3 == iVar12) {
      iVar3 = *(int *)(iVar11 + 0x208);
      *(int *)(iVar11 + 0x204) = iVar15 + 0x10;
      *(int *)(iVar11 + 0x208) = iVar17;
      *(int *)(iVar11 + 0x200) = iVar15;
LAB_0c8268d2:
      if (iVar12 != 0) goto LAB_0c82666e;
    }
    else {
      iVar9 = iVar15;
      iVar16 = iVar3;
      do {
        *(undefined4 *)(iVar9 + -0x10) = *(undefined4 *)(iVar16 + -0x10);
        uVar5 = *(undefined4 *)(iVar16 + -0xc);
        uVar6 = *(undefined4 *)(iVar16 + -8);
        *(undefined4 *)(iVar9 + -4) = *(undefined4 *)(iVar16 + -4);
        *(undefined4 *)(iVar9 + -8) = uVar6;
        *(undefined4 *)(iVar9 + -0xc) = uVar5;
        iVar9 = iVar9 + -0x10;
        *(undefined4 *)(iVar16 + -0xc) = 0;
        *(undefined4 *)(iVar16 + -8) = 0;
        *(undefined4 *)(iVar16 + -4) = 0;
        iVar16 = iVar16 + -0x10;
      } while ((iVar12 - iVar3) + iVar15 != iVar9);
      uVar4 = (iVar3 + -0x10) - iVar12;
      iVar12 = *(int *)(iVar11 + 0x200);
      iVar9 = *(int *)(iVar11 + 0x204);
      iVar3 = *(int *)(iVar11 + 0x208);
      *(int *)(iVar11 + 0x204) = iVar15 + 0x10;
      *(int *)(iVar11 + 0x208) = iVar17;
      *(uint *)(iVar11 + 0x200) = ~(uVar4 & 0xfffffff0 ^ 0xf) + iVar15;
      if (iVar12 == iVar9) goto LAB_0c8268d2;
      do {
        while (iVar11 = iVar9 + -0x10, -1 < (int)((uint)*(byte *)(iVar9 + -0xc) << 0x1f)) {
          iVar9 = iVar11;
          if (iVar11 == iVar12) goto LAB_0c82666e;
        }
        FUN_0c688864(*(undefined4 *)(iVar9 + -4),*(uint *)(iVar9 + -0xc) & 0xfffffffe);
        iVar9 = iVar11;
      } while (iVar11 != iVar12);
LAB_0c82666e:
      FUN_0c688864(iVar12,iVar3 - iVar12);
    }
  }
  if (((byte)uStack_34 & 1) != 0) {
    FUN_0c688864(iStack_2c,uStack_34 & 0xfffffffe);
  }
LAB_0c826572:
  iVar3 = FUN_0c824ca8(param_1);
  puVar8 = (undefined4 *)FUN_0c82785c(iVar3 + 0x78);
  return puVar8;
}


