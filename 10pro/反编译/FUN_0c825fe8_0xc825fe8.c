// FUN_0c825fe8 @ 0xc825fe8  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0c825fe8(int param_1,undefined4 param_2,int *param_3)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  uint uVar8;
  undefined4 *puVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  uint uVar14;
  undefined1 *puVar15;
  int iVar16;
  undefined4 uStack_44;
  uint uStack_40;
  int iStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  uint uStack_30;
  int iStack_2c;
  
  if (param_3 == (int *)0x0) {
    FUN_0c85475c(3,0x2cc9fc5c,0x2cc9fc50,0x292,param_2);
    return;
  }
  iVar11 = *(int *)(param_1 + 4);
  iVar1 = FUN_0c824c88();
  if (iVar1 != 0) {
    FUN_0c15cb9c(iVar11 + 0x1e4);
    if (*(code **)(*param_3 + 0x40) == (code *)0xc895529) {
      if ((int)((uint)*(byte *)(param_3 + 0xd) << 0x1f) < 0) {
        iVar1 = param_3[0xf];
        if (iVar1 == 0) goto LAB_0c82619c;
      }
      else {
LAB_0c82625c:
        iVar1 = (int)param_3 + 0x35;
      }
LAB_0c82625e:
      uVar2 = func_0x0c4c85b0(iVar1);
      if (uVar2 < 0xb) {
        uStack_44 = CONCAT31(uStack_44._1_3_,(char)(uVar2 << 1));
        puVar15 = (undefined1 *)((int)&uStack_44 + uVar2 + 1);
        if (uVar2 == 0) goto LAB_0c8261a8;
        iVar3 = (int)&uStack_44 + 1;
      }
      else {
        uVar14 = uVar2 + 0x10 & 0xfffffff0;
        iVar3 = FUN_0c689664(uVar14);
        uStack_44 = uVar14 | 1;
        puVar15 = (undefined1 *)(iVar3 + uVar2);
        uStack_40 = uVar2;
        iStack_3c = iVar3;
      }
      func_0x0c4c7d80(iVar3,iVar1,uVar2);
    }
    else {
      iVar1 = (**(code **)(*param_3 + 0x40))(param_3);
      if (iVar1 != 0) {
        if (*(code **)(*param_3 + 0x40) == (code *)0xc895529) {
          if (-1 < (int)((uint)*(byte *)(param_3 + 0xd) << 0x1f)) goto LAB_0c82625c;
          iVar1 = param_3[0xf];
        }
        else {
          iVar1 = (**(code **)(*param_3 + 0x40))(param_3);
        }
        goto LAB_0c82625e;
      }
LAB_0c82619c:
      uStack_44 = 0;
      puVar15 = (undefined1 *)((int)&uStack_44 + 1);
    }
LAB_0c8261a8:
    *puVar15 = 0;
    puVar7 = *(undefined4 **)(iVar11 + 0x204);
    if (puVar7 < *(undefined4 **)(iVar11 + 0x208)) {
      if (puVar7 != (undefined4 *)0x0) {
        *puVar7 = param_2;
        puVar7[1] = uStack_44;
        puVar7[2] = uStack_40;
        puVar7[3] = iStack_3c;
        *(undefined4 **)(iVar11 + 0x204) = puVar7 + 4;
        goto LAB_0c8261d6;
      }
      *(undefined4 *)(iVar11 + 0x204) = 0x10;
    }
    else {
      iVar1 = (int)puVar7 - *(int *)(iVar11 + 0x200);
      uVar2 = (iVar1 >> 4) + 1;
      if (0xfffffff < uVar2) {
LAB_0c8264ee:
        heapcheck();
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
      uVar8 = (int)*(undefined4 **)(iVar11 + 0x208) - *(int *)(iVar11 + 0x200);
      uVar14 = (int)uVar8 >> 4;
      if (uVar8 < 0x7fffffe1) {
        if (uVar14 * 2 < uVar2) {
          iVar3 = iVar1 + 0x10;
          goto LAB_0c82635c;
        }
        if ((uVar14 & 0x7fffffff) != 0) {
          iVar3 = uVar14 << 5;
          goto LAB_0c82635c;
        }
        iVar12 = 0;
        iVar3 = 0;
      }
      else {
        iVar3 = -0x10;
LAB_0c82635c:
        iVar12 = FUN_0c689664(iVar3);
        iVar3 = iVar12 + iVar3;
      }
      iVar16 = iVar12 + iVar1;
      if (iVar16 != 0) {
        *(undefined4 *)(iVar12 + iVar1) = param_2;
        *(uint *)(iVar16 + 4) = uStack_44;
        *(uint *)(iVar16 + 8) = uStack_40;
        *(int *)(iVar16 + 0xc) = iStack_3c;
        uStack_44 = 0;
        uStack_40 = 0;
        iStack_3c = 0;
      }
      iVar13 = *(int *)(iVar11 + 0x200);
      iVar5 = *(int *)(iVar11 + 0x204);
      iVar1 = iVar5;
      iVar12 = iVar16;
      if (iVar5 == iVar13) {
        *(int *)(iVar11 + 0x200) = iVar16;
        *(int *)(iVar11 + 0x204) = iVar16 + 0x10;
        iVar1 = *(int *)(iVar11 + 0x208);
        *(int *)(iVar11 + 0x208) = iVar3;
LAB_0c8264e6:
        if (iVar13 != 0) goto LAB_0c82641c;
      }
      else {
        do {
          iVar10 = iVar1;
          *(undefined4 *)(iVar12 + -0x10) = *(undefined4 *)(iVar10 + -0x10);
          uVar4 = *(undefined4 *)(iVar10 + -0xc);
          uVar6 = *(undefined4 *)(iVar10 + -8);
          *(undefined4 *)(iVar10 + -0xc) = 0;
          *(undefined4 *)(iVar12 + -4) = *(undefined4 *)(iVar10 + -4);
          *(undefined4 *)(iVar12 + -8) = uVar6;
          *(undefined4 *)(iVar12 + -0xc) = uVar4;
          *(undefined4 *)(iVar10 + -8) = 0;
          *(undefined4 *)(iVar10 + -4) = 0;
          iVar1 = iVar10 + -0x10;
          iVar12 = iVar12 + -0x10;
        } while (iVar13 != iVar10 + -0x10);
        iVar13 = *(int *)(iVar11 + 0x200);
        iVar12 = *(int *)(iVar11 + 0x204);
        iVar1 = *(int *)(iVar11 + 0x208);
        *(uint *)(iVar11 + 0x200) = ~(iVar5 - iVar10 & 0xfffffff0U ^ 0xf) + iVar16;
        *(int *)(iVar11 + 0x204) = iVar16 + 0x10;
        *(int *)(iVar11 + 0x208) = iVar3;
        if (iVar13 == iVar12) goto LAB_0c8264e6;
        do {
          while (iVar3 = iVar12 + -0x10, -1 < (int)((uint)*(byte *)(iVar12 + -0xc) << 0x1f)) {
            iVar12 = iVar3;
            if (iVar3 == iVar13) goto LAB_0c82641c;
          }
          FUN_0c688864(*(undefined4 *)(iVar12 + -4),*(uint *)(iVar12 + -0xc) & 0xfffffffe);
          iVar12 = iVar3;
        } while (iVar3 != iVar13);
LAB_0c82641c:
        FUN_0c688864(iVar13,iVar1 - iVar13);
      }
    }
    if (((byte)uStack_44 & 1) != 0) {
      FUN_0c688864(iStack_3c,uStack_44 & 0xfffffffe);
    }
LAB_0c8261d6:
    iVar1 = FUN_0c824ca8(param_1);
    FUN_0c2215a4(iVar1 + 0x78);
    FUN_0c15cbb4(iVar11 + 0x1e4);
    return;
  }
  uStack_38 = param_2;
  if (*(code **)(*param_3 + 0x40) == (code *)0xc895529) {
    if ((int)((uint)*(byte *)(param_3 + 0xd) << 0x1f) < 0) {
      iVar1 = param_3[0xf];
      if (iVar1 == 0) goto LAB_0c8261f6;
LAB_0c8262d8:
      uVar2 = func_0x0c4c85b0(iVar1);
      if (10 < uVar2) goto LAB_0c826036;
LAB_0c8262b4:
      puVar15 = (undefined1 *)((int)&uStack_34 + uVar2 + 1);
      uStack_34 = CONCAT31(uStack_34._1_3_,(char)(uVar2 << 1));
      if (uVar2 == 0) goto LAB_0c826202;
      iVar3 = (int)&uStack_34 + 1;
    }
    else {
LAB_0c826020:
      iVar1 = (int)param_3 + 0x35;
LAB_0c826024:
      uVar2 = func_0x0c4c85b0(iVar1);
      if (uVar2 < 0xb) goto LAB_0c8262b4;
LAB_0c826036:
      uVar14 = uVar2 + 0x10 & 0xfffffff0;
      iVar3 = FUN_0c689664(uVar14);
      uStack_34 = uVar14 | 1;
      puVar15 = (undefined1 *)(iVar3 + uVar2);
      uStack_30 = uVar2;
      iStack_2c = iVar3;
    }
    func_0x0c4c7d80(iVar3,iVar1,uVar2);
    *puVar15 = 0;
    puVar9 = *(undefined4 **)(iVar11 + 0x204);
    puVar7 = *(undefined4 **)(iVar11 + 0x208);
    if (puVar9 < puVar7) goto LAB_0c826212;
LAB_0c82606a:
    iVar1 = (int)puVar9 - *(int *)(iVar11 + 0x200);
    uVar2 = (iVar1 >> 4) + 1;
    if (0xfffffff < uVar2) goto LAB_0c8264ee;
    uVar8 = (int)puVar7 - *(int *)(iVar11 + 0x200);
    uVar14 = (int)uVar8 >> 4;
    if (uVar8 < 0x7fffffe1) {
      if (uVar14 * 2 < uVar2) {
        iVar3 = iVar1 + 0x10;
        goto LAB_0c82629a;
      }
      if ((uVar14 & 0x7fffffff) != 0) {
        iVar3 = uVar14 << 5;
        goto LAB_0c82629a;
      }
      iVar12 = 0;
      iVar3 = 0;
    }
    else {
      iVar3 = -0x10;
LAB_0c82629a:
      iVar12 = FUN_0c689664(iVar3);
      iVar3 = iVar3 + iVar12;
    }
    iVar16 = iVar12 + iVar1;
    if (iVar16 != 0) {
      *(undefined4 *)(iVar12 + iVar1) = uStack_38;
      *(uint *)(iVar16 + 4) = uStack_34;
      *(uint *)(iVar16 + 8) = uStack_30;
      *(int *)(iVar16 + 0xc) = iStack_2c;
      uStack_34 = 0;
      uStack_30 = 0;
      iStack_2c = 0;
    }
    iVar13 = *(int *)(iVar11 + 0x200);
    iVar5 = *(int *)(iVar11 + 0x204);
    iVar1 = iVar5;
    iVar12 = iVar16;
    if (iVar5 == iVar13) {
      iVar1 = *(int *)(iVar11 + 0x208);
      *(int *)(iVar11 + 0x204) = iVar16 + 0x10;
      *(int *)(iVar11 + 0x208) = iVar3;
      *(int *)(iVar11 + 0x200) = iVar16;
LAB_0c8264c4:
      if (iVar13 != 0) goto LAB_0c826152;
    }
    else {
      do {
        iVar10 = iVar1;
        *(undefined4 *)(iVar12 + -0x10) = *(undefined4 *)(iVar10 + -0x10);
        uVar4 = *(undefined4 *)(iVar10 + -0xc);
        uVar6 = *(undefined4 *)(iVar10 + -8);
        *(undefined4 *)(iVar10 + -0xc) = 0;
        *(undefined4 *)(iVar12 + -4) = *(undefined4 *)(iVar10 + -4);
        *(undefined4 *)(iVar12 + -8) = uVar6;
        *(undefined4 *)(iVar12 + -0xc) = uVar4;
        *(undefined4 *)(iVar10 + -8) = 0;
        *(undefined4 *)(iVar10 + -4) = 0;
        iVar1 = iVar10 + -0x10;
        iVar12 = iVar12 + -0x10;
      } while (iVar13 != iVar10 + -0x10);
      iVar13 = *(int *)(iVar11 + 0x200);
      iVar12 = *(int *)(iVar11 + 0x204);
      iVar1 = *(int *)(iVar11 + 0x208);
      *(uint *)(iVar11 + 0x200) = ~(iVar5 - iVar10 & 0xfffffff0U ^ 0xf) + iVar16;
      *(int *)(iVar11 + 0x208) = iVar3;
      *(int *)(iVar11 + 0x204) = iVar16 + 0x10;
      if (iVar13 == iVar12) goto LAB_0c8264c4;
      do {
        while (iVar11 = iVar12 + -0x10, -1 < (int)((uint)*(byte *)(iVar12 + -0xc) << 0x1f)) {
          iVar12 = iVar11;
          if (iVar11 == iVar13) goto LAB_0c826152;
        }
        FUN_0c688864(*(undefined4 *)(iVar12 + -4),*(uint *)(iVar12 + -0xc) & 0xfffffffe);
        iVar12 = iVar11;
      } while (iVar11 != iVar13);
LAB_0c826152:
      FUN_0c688864(iVar13,iVar1 - iVar13);
    }
  }
  else {
    iVar1 = (**(code **)(*param_3 + 0x40))(param_3);
    if (iVar1 != 0) {
      if (*(code **)(*param_3 + 0x40) == (code *)0xc895529) {
        if ((int)((uint)*(byte *)(param_3 + 0xd) << 0x1f) < 0) {
          iVar1 = param_3[0xf];
          goto LAB_0c8262d8;
        }
        goto LAB_0c826020;
      }
      iVar1 = (**(code **)(*param_3 + 0x40))(param_3);
      goto LAB_0c826024;
    }
LAB_0c8261f6:
    uStack_34 = 0;
    puVar15 = (undefined1 *)((int)&uStack_34 + 1);
LAB_0c826202:
    *puVar15 = 0;
    puVar9 = *(undefined4 **)(iVar11 + 0x204);
    puVar7 = *(undefined4 **)(iVar11 + 0x208);
    if (puVar7 <= puVar9) goto LAB_0c82606a;
LAB_0c826212:
    if (puVar9 != (undefined4 *)0x0) {
      *puVar9 = uStack_38;
      puVar9[1] = uStack_34;
      puVar9[2] = uStack_30;
      puVar9[3] = iStack_2c;
      *(undefined4 **)(iVar11 + 0x204) = puVar9 + 4;
      goto LAB_0c826230;
    }
    *(undefined4 *)(iVar11 + 0x204) = 0x10;
  }
  if (((byte)uStack_34 & 1) != 0) {
    FUN_0c688864(iStack_2c,uStack_34 & 0xfffffffe);
  }
LAB_0c826230:
  iVar1 = FUN_0c824ca8(param_1);
  FUN_0c82785c(iVar1 + 0x78);
  return;
}


