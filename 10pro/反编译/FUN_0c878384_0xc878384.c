// FUN_0c878384 @ 0xc878384  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0c878384(int param_1,undefined4 param_2)

{
  uint *puVar1;
  uint *puVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined1 *puVar6;
  undefined4 uVar7;
  int iVar8;
  undefined4 *puVar9;
  undefined4 uVar10;
  uint *puVar11;
  uint uVar12;
  undefined4 *puVar13;
  uint *puVar14;
  undefined4 *puVar15;
  undefined1 *puVar16;
  byte *pbVar17;
  uint *puVar18;
  uint *puVar19;
  undefined4 *puVar20;
  uint *puVar21;
  uint uVar22;
  uint *puVar23;
  undefined4 *puVar24;
  byte *pbVar25;
  uint *puVar26;
  undefined4 *puVar27;
  uint *puVar28;
  undefined4 *puVar29;
  int iStack_70;
  uint *puStack_68;
  uint *puStack_64;
  int iStack_60;
  undefined4 uStack_5c;
  uint uStack_58;
  int iStack_54;
  undefined4 uStack_50;
  uint uStack_4c;
  uint uStack_48;
  uint uStack_44;
  uint uStack_40;
  uint uStack_3c;
  uint uStack_38;
  uint uStack_34;
  
  puStack_68 = (uint *)0x0;
  puStack_64 = (uint *)0x0;
  iStack_60 = 0;
  uVar3 = func_0x0c4c85b0(param_2);
  if (uVar3 < 0xb) {
    uStack_50 = CONCAT31(uStack_50._1_3_,(char)(uVar3 << 1));
    uVar22 = (int)&uStack_50 + 1;
    if (uVar3 != 0) goto LAB_0c878652;
  }
  else {
    uVar12 = uVar3 + 0x10 & 0xfffffff0;
    uVar22 = FUN_0c689664(uVar12);
    uStack_50 = uVar12 | 1;
    uStack_4c = uVar3;
    uStack_48 = uVar22;
LAB_0c878652:
    uVar22 = func_0x0c4c8db0(uVar22,param_2,uVar3);
  }
  *(undefined1 *)(uVar22 + uVar3) = 0;
  FUN_0c876808(&uStack_50,&puStack_68);
  if ((int)(uStack_50 << 0x1f) < 0) {
    FUN_0c688864(uStack_48,uStack_50 & 0xfffffffe);
  }
  puVar1 = puStack_64;
  puVar2 = puStack_68;
  puVar6 = *(undefined1 **)(param_1 + 0x11c);
  *(undefined1 **)(param_1 + 0x120) = puVar6;
  puVar16 = puVar6;
  if (puStack_64 != puStack_68) {
    pbVar25 = (byte *)((int)puStack_68 + 1);
    do {
      uStack_4c = 0;
      uStack_48 = 0;
      uStack_44 = 0;
      uStack_40 = 0;
      uStack_3c = 0;
      uStack_34 = 0;
      uStack_50 = 1;
      uStack_38 = 1;
      pbVar17 = pbVar25;
      if ((int)((uint)pbVar25[-1] << 0x1f) < 0) {
        pbVar17 = *(byte **)(pbVar25 + 7);
      }
      uVar3 = func_0x0c4c85b0(pbVar17);
      if (uVar3 < 0xb) {
        uStack_5c = CONCAT31(uStack_5c._1_3_,(char)(uVar3 << 1));
        iVar4 = (int)&uStack_5c + 1;
        if (uVar3 != 0) goto LAB_0c878510;
      }
      else {
        uVar22 = uVar3 + 0x10 & 0xfffffff0;
        iVar4 = FUN_0c689664(uVar22);
        uStack_5c = uVar22 | 1;
        uStack_58 = uVar3;
        iStack_54 = iVar4;
LAB_0c878510:
        iVar4 = func_0x0c4c7d80(iVar4,pbVar17,uVar3);
      }
      *(undefined1 *)(iVar4 + uVar3) = 0;
      iVar4 = FUN_0c885a08(&uStack_5c,&uStack_50);
      if ((int)(uStack_5c << 0x1f) < 0) {
        FUN_0c688864(iStack_54,uStack_5c & 0xfffffffe);
      }
      if (iVar4 == 0) {
        puVar18 = *(uint **)(param_1 + 0x120);
        puVar14 = *(uint **)(param_1 + 0x124);
        if (puVar18 == puVar14) {
          puVar28 = *(uint **)(param_1 + 0x11c);
          uVar22 = (int)puVar18 - (int)puVar28;
          uVar3 = (int)uVar22 >> 5;
          if (0x7ffffff < uVar3 + 1) {
            heapcheck();
                    /* WARNING: Bad instruction - Truncating control flow here */
            halt_baddata();
          }
          if (uVar22 < 0x7fffffc1) {
            if (uVar3 * 2 < uVar3 + 1) {
              iStack_70 = uVar22 + 0x20;
              goto LAB_0c878548;
            }
            if ((uVar3 & 0x7fffffff) != 0) {
              iStack_70 = uVar3 << 6;
              goto LAB_0c878548;
            }
            iVar4 = 0;
            iStack_70 = 0;
          }
          else {
            iStack_70 = -0x20;
LAB_0c878548:
            iVar4 = FUN_0c689664(iStack_70);
            puVar28 = *(uint **)(param_1 + 0x11c);
            puVar18 = *(uint **)(param_1 + 0x120);
            iStack_70 = iVar4 + iStack_70;
            puVar14 = *(uint **)(param_1 + 0x124);
          }
          puVar23 = (uint *)(iVar4 + uVar22);
          if (puVar23 != (uint *)0x0) {
            *puVar23 = uStack_50;
            puVar23[1] = uStack_4c;
            puVar23[2] = uStack_48;
            puVar23[3] = uStack_44;
            puVar23[4] = uStack_40;
            puVar23[5] = uStack_3c;
            puVar23[6] = uStack_38;
            puVar23[7] = uStack_34;
          }
          puVar11 = puVar23 + 8;
          puVar19 = puVar18;
          puVar26 = puVar23;
          if (puVar18 != puVar28) {
            do {
              puVar21 = puVar19;
              puVar19 = puVar21 + -8;
              uVar3 = puVar21[-7];
              uVar22 = puVar21[-6];
              uVar12 = puVar21[-5];
              puVar26[-8] = *puVar19;
              puVar26[-7] = uVar3;
              puVar26[-6] = uVar22;
              puVar26[-5] = uVar12;
              uVar3 = puVar21[-3];
              uVar22 = puVar21[-2];
              uVar12 = puVar21[-1];
              puVar26[-4] = puVar21[-4];
              puVar26[-3] = uVar3;
              puVar26[-2] = uVar22;
              puVar26[-1] = uVar12;
              puVar26 = puVar26 + -8;
            } while (puVar28 != puVar19);
            puVar23 = (uint *)((int)puVar23 + ~((int)puVar18 - (int)puVar21 & 0xffffffe0U ^ 0x1f));
          }
          *(uint **)(param_1 + 0x11c) = puVar23;
          *(uint **)(param_1 + 0x120) = puVar11;
          *(int *)(param_1 + 0x124) = iStack_70;
          if (puVar28 != (uint *)0x0) {
            FUN_0c688864(puVar28,(int)puVar14 - (int)puVar28);
          }
        }
        else {
          if (puVar18 != (uint *)0x0) {
            *puVar18 = uStack_50;
            puVar18[1] = uStack_4c;
            puVar18[2] = uStack_48;
            puVar18[3] = uStack_44;
            puVar18[4] = uStack_40;
            puVar18[5] = uStack_3c;
            puVar18[6] = uStack_38;
            puVar18[7] = uStack_34;
          }
          *(uint **)(param_1 + 0x120) = puVar18 + 8;
        }
      }
      puVar14 = (uint *)(pbVar25 + 0xb);
      pbVar25 = pbVar25 + 0xc;
    } while (puVar1 != puVar14);
    puVar6 = *(undefined1 **)(param_1 + 0x11c);
    puVar16 = *(undefined1 **)(param_1 + 0x120);
    if (*(undefined1 **)(param_1 + 0x120) != puVar6) goto LAB_0c878498;
  }
  if (puVar16 < *(undefined1 **)(param_1 + 0x124)) {
    if (puVar16 != (undefined1 *)0x0) {
      *puVar16 = 1;
      *(undefined4 *)(puVar16 + 0x18) = 1;
      *(undefined4 *)(puVar16 + 4) = 0;
      *(undefined4 *)(puVar16 + 8) = 0;
      *(undefined4 *)(puVar16 + 0xc) = 0;
      *(undefined4 *)(puVar16 + 0x10) = 0;
      *(undefined2 *)(puVar16 + 0x14) = 0;
      puVar16[0x1c] = 0;
    }
    *(undefined1 **)(param_1 + 0x120) = puVar16 + 0x20;
  }
  else {
    if ((uint)((int)*(undefined1 **)(param_1 + 0x124) - (int)puVar6) < 0x7fffffc1) {
      iVar4 = 0x20;
    }
    else {
      iVar4 = -0x20;
    }
    puVar15 = (undefined4 *)FUN_0c689664(iVar4);
    iVar8 = *(int *)(param_1 + 0x124);
    puVar24 = *(undefined4 **)(param_1 + 0x120);
    puVar13 = *(undefined4 **)(param_1 + 0x11c);
    puVar16 = (undefined1 *)(iVar4 + (int)puVar15);
    if (puVar15 != (undefined4 *)0x0) {
      puVar15[1] = 0;
      puVar15[2] = 0;
      puVar15[3] = 0;
      puVar15[4] = 0;
      *(undefined1 *)puVar15 = 1;
      puVar15[6] = 1;
      *(undefined2 *)(puVar15 + 5) = 0;
      *(undefined1 *)(puVar15 + 7) = 0;
    }
    puVar9 = puVar15 + 8;
    if (puVar24 != puVar13) {
      puVar27 = puVar15;
      puVar29 = puVar24;
      do {
        puVar20 = puVar27 + -8;
        uVar5 = puVar29[-7];
        uVar7 = puVar29[-6];
        uVar10 = puVar29[-5];
        *puVar20 = puVar29[-8];
        puVar27[-7] = uVar5;
        puVar27[-6] = uVar7;
        puVar27[-5] = uVar10;
        uVar5 = puVar29[-3];
        uVar7 = puVar29[-2];
        uVar10 = puVar29[-1];
        puVar27[-4] = puVar29[-4];
        puVar27[-3] = uVar5;
        puVar27[-2] = uVar7;
        puVar27[-1] = uVar10;
        puVar27 = puVar20;
        puVar29 = puVar29 + -8;
      } while ((undefined4 *)(((int)puVar15 - (int)puVar24) + (int)puVar13) != puVar20);
      puVar15 = (undefined4 *)
                ((int)puVar15 + ~((int)puVar24 + (-0x20 - (int)puVar13) & 0xffffffe0U ^ 0x1f));
    }
    *(undefined4 **)(param_1 + 0x11c) = puVar15;
    *(undefined4 **)(param_1 + 0x120) = puVar9;
    *(undefined1 **)(param_1 + 0x124) = puVar16;
    if (puVar13 != (undefined4 *)0x0) {
      FUN_0c688864(puVar13,iVar8 - (int)puVar13);
    }
  }
LAB_0c878498:
  iVar4 = *(int *)(param_1 + 0xf8);
  if (iVar4 != *(int *)(param_1 + 0xfc)) {
    uVar3 = 0;
    do {
      puVar15 = *(undefined4 **)(param_1 + 0x11c);
      iVar4 = *(int *)(iVar4 + uVar3 * 4);
      if (uVar3 < (uint)(*(int *)(param_1 + 0x120) - (int)puVar15 >> 5)) {
        puVar15 = puVar15 + uVar3 * 8;
        uVar5 = puVar15[1];
        uVar7 = puVar15[2];
        uVar10 = puVar15[3];
        *(undefined4 *)(iVar4 + 0xc) = *puVar15;
        *(undefined4 *)(iVar4 + 0x10) = uVar5;
        *(undefined4 *)(iVar4 + 0x14) = uVar7;
        *(undefined4 *)(iVar4 + 0x18) = uVar10;
      }
      else {
        uVar5 = puVar15[1];
        uVar7 = puVar15[2];
        uVar10 = puVar15[3];
        *(undefined4 *)(iVar4 + 0xc) = *puVar15;
        *(undefined4 *)(iVar4 + 0x10) = uVar5;
        *(undefined4 *)(iVar4 + 0x14) = uVar7;
        *(undefined4 *)(iVar4 + 0x18) = uVar10;
      }
      uVar3 = uVar3 + 1;
      uVar5 = puVar15[5];
      uVar7 = puVar15[6];
      uVar10 = puVar15[7];
      *(undefined4 *)(iVar4 + 0x1c) = puVar15[4];
      *(undefined4 *)(iVar4 + 0x20) = uVar5;
      *(undefined4 *)(iVar4 + 0x24) = uVar7;
      *(undefined4 *)(iVar4 + 0x28) = uVar10;
      iVar4 = *(int *)(param_1 + 0xf8);
    } while (uVar3 < (uint)(*(int *)(param_1 + 0xfc) - iVar4 >> 2));
  }
  if (puVar2 != (uint *)0x0) {
    while (puVar14 = puVar1, puVar1 != puVar2) {
      while (puVar1 = puVar14 + -3, (int)((uint)(byte)*puVar1 << 0x1f) < 0) {
        FUN_0c688864(puVar14[-1],*puVar1 & 0xfffffffe);
        puVar14 = puVar1;
        if (puVar2 == puVar1) goto LAB_0c8785f0;
      }
    }
LAB_0c8785f0:
    FUN_0c688864(puVar2,iStack_60 - (int)puVar2);
  }
  return;
}


