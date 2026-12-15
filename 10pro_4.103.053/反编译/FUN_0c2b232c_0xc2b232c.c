// FUN_0c2b232c @ 0xc2b232c  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_0c2b232c(int param_1,undefined1 *param_2)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined2 uVar3;
  undefined3 uVar4;
  code *pcVar5;
  uint uVar6;
  uint uVar7;
  undefined1 *puVar8;
  int iVar9;
  undefined4 uVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  int iVar14;
  int iVar15;
  int *piVar16;
  int iVar17;
  undefined4 uStack_40;
  uint uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined1 uStack_2c;
  
  *param_2 = 0;
  iVar15 = *(int *)(param_1 + 0xccc);
  if (iVar15 == 0) {
    iVar15 = 0x2ccef414;
  }
  uStack_38 = 0x6c727563;
  uStack_34 = 0;
  uStack_30 = 0;
  uStack_40 = 0;
  uStack_2c = 0;
  uVar6 = func_0x0c5975d8(iVar15);
  iVar17 = *(int *)(param_1 + 0xcd0);
  if (iVar17 == 0) {
    iVar17 = 0x2ccef414;
  }
  uVar7 = func_0x0c5975d8(iVar17);
  if (uVar6 == 0) {
    iVar11 = uVar6 + uVar7 + 0xe;
  }
  else {
    iVar11 = uVar6 + uVar7 + 0x10;
  }
  if (uVar7 != 0) {
    iVar11 = iVar11 + 2;
  }
  uVar13 = iVar11 + 10;
  if (uVar13 == 0) {
    uVar13 = 1;
    iVar14 = 0;
  }
  else {
    uVar1 = (undefined1)uVar13;
    if (uVar13 < 0x80) {
      iVar14 = 1;
      uStack_40 = CONCAT31(uStack_40._1_3_,uVar1) & 0xffffff7f;
      uVar13 = iVar11 + 0xc;
    }
    else {
      uVar2 = (undefined1)(uVar13 >> 7);
      if (uVar13 >> 7 < 0x80) {
        uStack_40 = CONCAT22(uStack_40._2_2_,CONCAT11(uVar2,uVar1)) & 0xffff7f7f | 0x80;
        iVar14 = 2;
LAB_0c2b2472:
        uVar13 = iVar11 + 0xb + iVar14;
      }
      else {
        uVar3 = CONCAT11(uVar2,uVar1);
        uVar1 = (undefined1)(uVar13 >> 0xe);
        if (uVar13 >> 0xe < 0x80) {
          uStack_40 = CONCAT13(uStack_40._3_1_,CONCAT12(uVar1,uVar3)) & 0xff7f7f7f | 0x8080;
          iVar14 = 3;
          goto LAB_0c2b2472;
        }
        uVar4 = CONCAT12(uVar1,uVar3);
        uVar1 = (undefined1)(uVar13 >> 0x15);
        if (uVar13 >> 0x15 < 0x80) {
          uStack_40 = CONCAT13(uVar1,uVar4) & 0x7f7f7f7f | 0x808080;
          iVar14 = 4;
          goto LAB_0c2b2472;
        }
        uStack_40 = CONCAT13(uVar1,uVar4) & 0x7f7f7f7f | 0x80808080;
        iVar14 = 4;
        uVar13 = iVar11 + 0xf;
      }
      if (0xfffffff < uVar13) {
        iVar11 = 8;
        goto LAB_0c2b2482;
      }
    }
  }
  puVar8 = (undefined1 *)(*pcRam200d3018)(uVar13);
  if (puVar8 == (undefined1 *)0x0) {
    iVar11 = 0x1b;
    goto LAB_0c2b2482;
  }
  func_0x0c596e18(puVar8,0,uVar13);
  *puVar8 = 0x10;
  func_0x0c595e30(puVar8 + 1,&uStack_40,iVar14);
  *(undefined4 *)(puVar8 + iVar14 + 1) = 0x514d0400;
  *(undefined4 *)(puVar8 + iVar14 + 5) = 0x2045454;
  *(undefined2 *)(puVar8 + iVar14 + 9) = 0x3c00;
  iVar11 = FUN_0c2b8f34(param_1,&uStack_34,9);
  iVar9 = func_0x0c5975d8(&uStack_38);
  if (iVar9 == 0xc) {
    puVar8[iVar14 + 0xb] = 0;
    puVar8[iVar14 + 0xc] = 0xc;
    *(undefined4 *)(puVar8 + iVar14 + 0xd) = uStack_38;
    *(undefined4 *)(puVar8 + iVar14 + 0x11) = uStack_34;
    *(undefined4 *)(puVar8 + iVar14 + 0x15) = uStack_30;
    if ((int)((uint)*(byte *)(param_1 + 0x65e) << 0x1c) < 0) {
      FUN_0c29ce60(param_1,_FUN_0c2b2660,&uStack_38);
    }
    iVar9 = iVar14 + 8;
    iVar12 = uVar6 + iVar14 + 0x19;
    if (uVar6 != 0) {
      if (0xffff < uVar6) {
        FUN_0c29cd8c(param_1,_FUN_0c2b2688,uVar6);
        goto LAB_0c2b2456;
      }
      iVar12 = iVar12 + 2;
      puVar8[iVar9] = puVar8[iVar9] | 0x80;
      puVar8[iVar14 + 0x19] = (char)(uVar6 >> 8);
      puVar8[iVar14 + 0x1a] = (char)uVar6;
      func_0x0c595e30(puVar8 + iVar14 + 0x1b,iVar15,uVar6);
    }
    if (uVar7 != 0) {
      if (0xffff < uVar7) {
        FUN_0c29cd8c(param_1,0x2cbeb618);
        goto LAB_0c2b2456;
      }
      puVar8[iVar9] = puVar8[iVar9] | 0x40;
      puVar8[iVar12] = (char)(uVar7 >> 8);
      puVar8[iVar12 + 1] = (char)uVar7;
      func_0x0c595e30(puVar8 + iVar12 + 2,iVar17,uVar7);
    }
    if (iVar11 == 0) {
      piVar16 = *(int **)(param_1 + 0x11c);
      iVar11 = FUN_0c2b9854(param_1,0,puVar8,uVar13,&uStack_3c);
      if (iVar11 == 0) {
        FUN_0c29ccfc(param_1,2,puVar8,uStack_3c);
        if (uStack_3c == uVar13) {
          iVar15 = 0;
          iVar17 = 0;
LAB_0c2b25f8:
          piVar16[1] = iVar17;
          *piVar16 = iVar15;
          (*pcRam200d3014)(puVar8);
          (*pcRam200d3014)(*(undefined4 *)(param_1 + 0xccc));
          pcVar5 = pcRam200d3014;
          *(undefined4 *)(param_1 + 0xccc) = 0;
          (*pcVar5)(*(undefined4 *)(param_1 + 0xcd0));
          *(undefined4 *)(param_1 + 0xcd0) = 0;
          *(undefined2 *)(*(int *)(param_1 + 0x18) + 0x240) = 0x200;
          return 0;
        }
        iVar17 = uVar13 - uStack_3c;
        iVar15 = FUN_0c2be598(puVar8 + uStack_3c,iVar17);
        if (iVar15 != 0) goto LAB_0c2b25f8;
        iVar11 = 0x1b;
      }
      (*pcRam200d3014)(puVar8);
      (*pcRam200d3014)(*(undefined4 *)(param_1 + 0xccc));
      pcVar5 = pcRam200d3014;
      *(undefined4 *)(param_1 + 0xccc) = 0;
      (*pcVar5)(*(undefined4 *)(param_1 + 0xcd0));
      *(undefined4 *)(param_1 + 0xcd0) = 0;
      goto LAB_0c2b2482;
    }
  }
  else {
    uVar10 = func_0x0c5975d8(&uStack_38);
    FUN_0c29cd8c(param_1,_FUN_0c2b2654,uVar10);
LAB_0c2b2456:
    iVar11 = 8;
  }
  (*pcRam200d3014)(puVar8);
  (*pcRam200d3014)(*(undefined4 *)(param_1 + 0xccc));
  pcVar5 = pcRam200d3014;
  *(undefined4 *)(param_1 + 0xccc) = 0;
  (*pcVar5)(*(undefined4 *)(param_1 + 0xcd0));
  *(undefined4 *)(param_1 + 0xcd0) = 0;
LAB_0c2b2482:
  FUN_0c29cd8c(param_1,0x2cbeb638,iVar11);
  return iVar11;
}


