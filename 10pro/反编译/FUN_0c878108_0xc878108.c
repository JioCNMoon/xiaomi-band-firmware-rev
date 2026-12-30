// FUN_0c878108 @ 0xc878108  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0c878108(int param_1,undefined4 param_2)

{
  uint *puVar1;
  uint uVar2;
  byte *pbVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  uint *puVar10;
  uint *puVar11;
  byte *pbVar12;
  uint uVar13;
  undefined4 *puVar14;
  int iVar15;
  undefined4 *puVar16;
  int iVar17;
  undefined4 *puVar18;
  uint *puStack_40;
  uint *puStack_3c;
  int iStack_38;
  undefined4 uStack_34;
  uint uStack_30;
  int iStack_2c;
  
  puStack_40 = (uint *)0x0;
  puStack_3c = (uint *)0x0;
  iStack_38 = 0;
  uVar2 = func_0x0c4c85b0(param_2);
  if (uVar2 < 0xb) {
    uStack_34 = CONCAT31(uStack_34._1_3_,(char)(uVar2 << 1));
    iVar15 = (int)&uStack_34 + 1;
    if (uVar2 == 0) goto LAB_0c878140;
  }
  else {
    uVar13 = uVar2 + 0x10 & 0xfffffff0;
    iVar15 = FUN_0c689664(uVar13);
    uStack_34 = uVar13 | 1;
    uStack_30 = uVar2;
    iStack_2c = iVar15;
  }
  func_0x0c4c8db0(iVar15,param_2,uVar2);
LAB_0c878140:
  *(undefined1 *)(iVar15 + uVar2) = 0;
  FUN_0c96594c(&uStack_34,&puStack_40,0x2c,1);
  if ((int)(uStack_34 << 0x1f) < 0) {
    FUN_0c688864(iStack_2c,uStack_34 & 0xfffffffe);
  }
  puVar1 = puStack_3c;
  *(undefined4 *)(param_1 + 0x114) = *(undefined4 *)(param_1 + 0x110);
  if (puStack_3c != puStack_40) {
    pbVar12 = (byte *)((int)puStack_40 + 1);
    do {
      while( true ) {
        pbVar3 = pbVar12;
        if ((int)((uint)pbVar12[-1] << 0x1f) < 0) {
          pbVar3 = *(byte **)(pbVar12 + 7);
        }
        uVar4 = FUN_0c96fce8(pbVar3);
        puVar8 = *(undefined4 **)(param_1 + 0x114);
        puVar18 = *(undefined4 **)(param_1 + 0x118);
        if (puVar18 <= puVar8) break;
        if (puVar8 != (undefined4 *)0x0) {
          *puVar8 = uVar4;
        }
        *(undefined4 **)(param_1 + 0x114) = puVar8 + 1;
LAB_0c878182:
        puVar10 = (uint *)(pbVar12 + 0xb);
        pbVar12 = pbVar12 + 0xc;
        if (puVar1 == puVar10) goto LAB_0c87824c;
      }
      puVar7 = *(undefined4 **)(param_1 + 0x110);
      iVar15 = (int)puVar8 - (int)puVar7;
      uVar2 = (iVar15 >> 2) + 1;
      if (0x3fffffff < uVar2) {
        heapcheck();
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
      uVar13 = (int)puVar18 - (int)puVar7 >> 2;
      if ((uint)((int)puVar18 - (int)puVar7) < 0x7ffffff9) {
        if (uVar13 * 2 < uVar2) {
          iVar17 = iVar15 + 4;
          goto LAB_0c8781dc;
        }
        if ((uVar13 & 0x7fffffff) != 0) {
          iVar17 = uVar13 << 3;
          goto LAB_0c8781dc;
        }
        iVar5 = 0;
        iVar17 = 0;
      }
      else {
        iVar17 = -4;
LAB_0c8781dc:
        iVar5 = FUN_0c689664(iVar17);
        puVar8 = *(undefined4 **)(param_1 + 0x114);
        puVar7 = *(undefined4 **)(param_1 + 0x110);
        puVar18 = *(undefined4 **)(param_1 + 0x118);
        iVar17 = iVar5 + iVar17;
      }
      puVar6 = (undefined4 *)(iVar5 + iVar15);
      if (puVar6 != (undefined4 *)0x0) {
        *(undefined4 *)(iVar5 + iVar15) = uVar4;
      }
      puVar14 = puVar6 + 1;
      puVar9 = puVar8;
      puVar16 = puVar6;
      if (puVar8 != puVar7) {
        do {
          puVar9 = puVar9 + -1;
          puVar16[-1] = *puVar9;
          puVar16 = puVar16 + -1;
        } while (puVar9 != puVar7);
        puVar6 = (undefined4 *)((int)puVar6 + ~((int)puVar8 + (-4 - (int)puVar7) & 0xfffffffcU ^ 3))
        ;
      }
      *(undefined4 **)(param_1 + 0x110) = puVar6;
      *(undefined4 **)(param_1 + 0x114) = puVar14;
      *(int *)(param_1 + 0x118) = iVar17;
      if (puVar7 == (undefined4 *)0x0) goto LAB_0c878182;
      FUN_0c688864(puVar7,(int)puVar18 - (int)puVar7);
      puVar10 = (uint *)(pbVar12 + 0xb);
      pbVar12 = pbVar12 + 0xc;
    } while (puVar1 != puVar10);
  }
LAB_0c87824c:
  puVar1 = puStack_40;
  iVar15 = *(int *)(param_1 + 0xf8);
  if (iVar15 != *(int *)(param_1 + 0xfc)) {
    uVar2 = 0;
    do {
      puVar8 = *(undefined4 **)(param_1 + 0x110);
      iVar17 = uVar2 * 4;
      if (uVar2 < (uint)(*(int *)(param_1 + 0x114) - (int)puVar8 >> 2)) {
        puVar8 = puVar8 + uVar2;
      }
      uVar2 = uVar2 + 1;
      *(undefined4 *)(*(int *)(iVar15 + iVar17) + 8) = *puVar8;
      iVar15 = *(int *)(param_1 + 0xf8);
    } while (uVar2 < (uint)(*(int *)(param_1 + 0xfc) - iVar15 >> 2));
  }
  puVar10 = puStack_3c;
  if (puStack_40 != (uint *)0x0) {
    while (puVar11 = puVar10, puVar10 != puVar1) {
      while (puVar10 = puVar11 + -3, (int)((uint)(byte)*puVar10 << 0x1f) < 0) {
        FUN_0c688864(puVar11[-1],*puVar10 & 0xfffffffe);
        puVar11 = puVar10;
        if (puVar10 == puVar1) goto LAB_0c878294;
      }
    }
LAB_0c878294:
    puStack_3c = puVar1;
    FUN_0c688864(puStack_40,iStack_38 - (int)puStack_40);
  }
  return;
}


