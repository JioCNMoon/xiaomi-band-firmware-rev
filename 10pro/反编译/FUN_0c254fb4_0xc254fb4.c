// FUN_0c254fb4 @ 0xc254fb4  (thumb)

int FUN_0c254fb4(int param_1,undefined1 *param_2)

{
  undefined1 uVar1;
  undefined1 uVar2;
  uint uVar3;
  undefined2 uVar4;
  undefined3 uVar5;
  code *pcVar6;
  uint uVar7;
  uint uVar8;
  undefined1 *puVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int *piVar14;
  int iVar15;
  int iStack_4c;
  uint uStack_48;
  int iStack_44;
  undefined4 uStack_40;
  uint uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined1 uStack_2c;
  
  *param_2 = 0;
  iVar15 = *(int *)(param_1 + 0xccc);
  uStack_34 = 0;
  uStack_30 = 0;
  uStack_38 = 0x6c727563;
  uStack_40 = 0;
  uStack_2c = 0;
  if (iVar15 == 0) {
    iStack_4c = *(int *)(param_1 + 0xcd0);
    if (iStack_4c == 0) {
      iVar11 = 0xe;
      iVar15 = 0x2cb31d9c;
      uVar7 = 0;
      goto LAB_0c2550a6;
    }
    uStack_48 = func_0x0c4c85b0(iStack_4c);
    iVar15 = 0x2cb31d9c;
    iVar11 = uStack_48 + 0xe;
    uVar7 = 0;
LAB_0c255006:
    if (uStack_48 != 0) {
      iVar11 = iVar11 + 2;
    }
    uVar8 = iVar11 + 10;
    if (uVar8 != 0) {
      uVar1 = (undefined1)uVar8;
      uVar3 = uStack_40;
      goto joined_r0x0c25501c;
    }
    uVar8 = 1;
    iVar10 = 0;
    iVar12 = 0;
  }
  else {
    uVar7 = func_0x0c4c85b0(iVar15);
    iStack_4c = *(int *)(param_1 + 0xcd0);
    if (iStack_4c != 0) {
      uVar8 = func_0x0c4c85b0(iStack_4c);
      uStack_48 = uVar7 + uVar8;
      if (uVar7 == 0) {
        iVar11 = uStack_48 + 0xe;
      }
      else {
        iVar11 = uStack_48 + 0x10;
        uStack_48 = uVar8;
      }
      goto LAB_0c255006;
    }
    if (uVar7 == 0) {
      iVar11 = 0xe;
    }
    else {
      iVar11 = uVar7 + 0x10;
    }
LAB_0c2550a6:
    uVar8 = iVar11 + 10;
    uStack_48 = 0;
    iStack_4c = 0x2cb31d9c;
    uVar1 = (undefined1)uVar8;
    uVar3 = uStack_40;
joined_r0x0c25501c:
    if (uVar8 < 0x80) {
      iVar10 = 1;
      iVar12 = 1;
      uStack_40._1_3_ = (undefined3)(uVar3 >> 8);
      uStack_40 = CONCAT31(uStack_40._1_3_,uVar1) & 0xffffff7f;
      uVar8 = iVar11 + 0xc;
    }
    else {
      uVar2 = (undefined1)(uVar8 >> 7);
      uStack_40._2_2_ = (undefined2)(uVar3 >> 0x10);
      if (uVar8 >> 7 < 0x80) {
        iVar12 = 2;
        uStack_40 = CONCAT22(uStack_40._2_2_,CONCAT11(uVar2,uVar1)) & 0xffff7f7f | 0x80;
        iVar10 = 2;
      }
      else {
        uVar4 = CONCAT11(uVar2,uVar1);
        uVar1 = (undefined1)(uVar8 >> 0xe);
        if (uVar8 >> 0xe < 0x80) {
          iVar12 = 3;
          uStack_40._3_1_ = (undefined1)(uVar3 >> 0x18);
          uStack_40 = CONCAT13(uStack_40._3_1_,CONCAT12(uVar1,uVar4)) & 0xff7f7f7f | 0x8080;
          iVar10 = 3;
        }
        else {
          uVar5 = CONCAT12(uVar1,uVar4);
          uVar1 = (undefined1)(uVar8 >> 0x15);
          if (uVar8 >> 0x15 < 0x80) {
            iVar12 = 4;
            uStack_40 = CONCAT13(uVar1,uVar5) & 0x7f7f7f7f | 0x808080;
            iVar10 = 4;
          }
          else {
            iVar10 = 4;
            iVar12 = 4;
            uStack_40 = CONCAT13(uVar1,uVar5) & 0x7f7f7f7f | 0x80808080;
          }
        }
      }
      uVar8 = iVar11 + 0xb + iVar10;
      if (0xfffffff < uVar8) {
        iStack_44 = 8;
        goto LAB_0c255126;
      }
    }
  }
  puVar9 = (undefined1 *)(*pcRam200c9af0)(uVar8);
  if (puVar9 == (undefined1 *)0x0) {
    iStack_44 = 0x1b;
    goto LAB_0c255126;
  }
  func_0x0c4c8980(puVar9,0,uVar8);
  *puVar9 = 0x10;
  func_0x0c4c8db0(puVar9 + 1,&uStack_40,iVar10);
  *(undefined4 *)(puVar9 + iVar10 + 1) = 0x514d0400;
  *(undefined4 *)(puVar9 + iVar10 + 5) = 0x2045454;
  *(undefined2 *)(puVar9 + iVar10 + 9) = 0x3c00;
  iStack_44 = FUN_0c25bd1c(param_1,&uStack_34,9);
  iVar11 = func_0x0c4c85b0(&uStack_38);
  if (iVar11 == 0xc) {
    puVar9[iVar12 + 0xb] = 0;
    puVar9[iVar10 + 0xc] = 0xc;
    *(undefined4 *)(puVar9 + iVar10 + 0xd) = uStack_38;
    *(undefined4 *)(puVar9 + iVar10 + 0x11) = uStack_34;
    *(undefined4 *)(puVar9 + iVar10 + 0x15) = uStack_30;
    if ((int)((uint)*(byte *)(param_1 + 0x65e) << 0x1c) < 0) {
      FUN_0c23f820(param_1,0x2cb43fe0,&uStack_38);
    }
    iVar11 = iVar10 + 8;
    iVar13 = iVar12 + 0x19 + uVar7;
    if (uVar7 != 0) {
      if (0xffff < uVar7) {
        FUN_0c23f74c(param_1,0x2cb43ff8,uVar7);
        goto LAB_0c255096;
      }
      puVar9[iVar11] = puVar9[iVar11] | 0x80;
      puVar9[iVar12 + 0x19] = (char)(uVar7 >> 8);
      puVar9[iVar10 + 0x1a] = (char)uVar7;
      func_0x0c4c8db0(puVar9 + iVar10 + 0x1b,iVar15,uVar7);
      iVar13 = iVar13 + 2;
    }
    if (uStack_48 != 0) {
      if (0xffff < uStack_48) {
        FUN_0c23f74c(param_1,0x2cb44018);
        goto LAB_0c255096;
      }
      puVar9[iVar11] = puVar9[iVar11] | 0x40;
      puVar9[iVar13] = (char)(uStack_48 >> 8);
      puVar9[iVar13 + 1] = (char)uStack_48;
      func_0x0c4c8db0(puVar9 + iVar13 + 2,iStack_4c,uStack_48);
    }
    if (iStack_44 == 0) {
      piVar14 = *(int **)(param_1 + 0x11c);
      iStack_44 = FUN_0c25c638(param_1,0,puVar9,uVar8,&uStack_3c);
      if (iStack_44 == 0) {
        FUN_0c23f6cc(param_1,2,puVar9,uStack_3c);
        if (uStack_3c == uVar8) {
          iVar15 = 0;
          iVar11 = 0;
LAB_0c255306:
          piVar14[1] = iVar11;
          *piVar14 = iVar15;
          (*pcRam200c9aec)(puVar9);
          (*pcRam200c9aec)(*(undefined4 *)(param_1 + 0xccc));
          pcVar6 = pcRam200c9aec;
          *(undefined4 *)(param_1 + 0xccc) = 0;
          (*pcVar6)(*(undefined4 *)(param_1 + 0xcd0));
          *(undefined4 *)(param_1 + 0xcd0) = 0;
          *(undefined2 *)(*(int *)(param_1 + 0x18) + 0x240) = 0x200;
          return 0;
        }
        iVar11 = uVar8 - uStack_3c;
        iVar15 = FUN_0c261344(puVar9 + uStack_3c,iVar11);
        if (iVar15 != 0) goto LAB_0c255306;
        iStack_44 = 0x1b;
      }
      (*pcRam200c9aec)(puVar9);
      (*pcRam200c9aec)(*(undefined4 *)(param_1 + 0xccc));
      pcVar6 = pcRam200c9aec;
      *(undefined4 *)(param_1 + 0xccc) = 0;
      (*pcVar6)(*(undefined4 *)(param_1 + 0xcd0));
      *(undefined4 *)(param_1 + 0xcd0) = 0;
      goto LAB_0c255126;
    }
  }
  else {
    FUN_0c23f74c(param_1,0x2cb43fbc);
LAB_0c255096:
    iStack_44 = 8;
  }
  (*pcRam200c9aec)(puVar9);
  (*pcRam200c9aec)(*(undefined4 *)(param_1 + 0xccc));
  pcVar6 = pcRam200c9aec;
  *(undefined4 *)(param_1 + 0xccc) = 0;
  (*pcVar6)(*(undefined4 *)(param_1 + 0xcd0));
  *(undefined4 *)(param_1 + 0xcd0) = 0;
LAB_0c255126:
  FUN_0c23f74c(param_1,0x2cb44038,iStack_44);
  return iStack_44;
}


