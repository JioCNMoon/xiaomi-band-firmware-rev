// FUN_0c815e4c @ 0xc815e4c  (thumb)

uint * FUN_0c815e4c(uint *param_1,int *param_2)

{
  undefined1 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  int extraout_r1;
  char *pcVar4;
  char *pcVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  undefined4 *puVar9;
  undefined4 uVar10;
  undefined4 *puVar11;
  int *piVar12;
  uint uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  uint auStack_4c [2];
  undefined4 uStack_44;
  uint uStack_40;
  undefined1 uStack_3c;
  undefined2 uStack_3b;
  undefined1 uStack_39;
  uint uStack_38;
  uint uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  iVar6 = *param_2;
  pcVar4 = (char *)(uint)*(byte *)(iVar6 + 8);
  if ((int)pcVar4 << 0x1f < 0) {
    uVar8 = *(uint *)(iVar6 + 0xc);
    if (uVar8 != 0) {
      uVar10 = *(undefined4 *)(iVar6 + 0x10);
      if (uVar8 < 0xb) {
        puVar1 = (undefined1 *)((int)param_1 + 1);
        *(char *)param_1 = (char)(uVar8 << 1);
LAB_0c815e8c:
        func_0x0c4c7d80(puVar1,uVar10,uVar8 + 1);
        return param_1;
      }
      if (uVar8 < 0xfffffff0) {
        uVar7 = uVar8 + 0x10 & 0xfffffff0;
        puVar1 = (undefined1 *)FUN_0c689664(uVar7);
        *param_1 = uVar7 | 1;
        param_1[1] = uVar8;
        param_1[2] = (uint)puVar1;
        goto LAB_0c815e8c;
      }
      goto LAB_0c81605a;
    }
  }
  else if (*(byte *)(iVar6 + 8) >> 1 != 0) {
    uVar8 = *(uint *)(iVar6 + 0xc);
    uVar7 = *(uint *)(iVar6 + 0x10);
    *param_1 = *(uint *)(iVar6 + 8);
    param_1[1] = uVar8;
    param_1[2] = uVar7;
    return param_1;
  }
  uStack_58 = 0;
  uStack_54 = 0;
  uStack_50 = 0;
  piVar12 = *(int **)(iVar6 + 4);
  pcVar4 = (char *)0x2cb61ac8;
  do {
    pcVar5 = pcVar4;
    pcVar4 = pcVar5 + 1;
  } while (*pcVar4 != '\0');
  if (*(short *)((int)piVar12 + 0xe) == 3) {
    puVar9 = (undefined4 *)piVar12[2];
    puVar11 = puVar9 + *piVar12 * 8;
    if (puVar9 != puVar11) {
      pcVar5 = pcVar5 + -0x2cb61ac7;
      do {
        if ((*(ushort *)((int)puVar9 + 0xe) & 0x400) == 0) {
          FUN_0c124180(0x2cc8eadc,0x7ca);
LAB_0c815fe8:
          puVar2 = (undefined4 *)puVar9[2];
LAB_0c815f18:
          if ((puVar2 == (undefined4 *)0x2cb61ac8) ||
             (iVar3 = FUN_0c130b48(0x2cb61ac8,puVar2,pcVar5), iVar3 == 0)) {
            if (puVar11 != puVar9) {
              uStack_3b = uRam2cb61acc;
              uStack_39 = uRam2cb61ace;
              uStack_40 = CONCAT31((int3)uRam2cb61ac8,0xe);
              uStack_3c = (undefined1)((uint)uRam2cb61ac8 >> 0x18);
              uStack_38 = uStack_38 & 0xffffff00;
              auStack_4c[0] = 0;
              FUN_0c8525bc(&uStack_34,piVar12,&uStack_40,auStack_4c);
              if ((int)(uStack_58 << 0x1f) < 0) {
                FUN_0c688864(uStack_50,uStack_58 & 0xfffffffe);
              }
              uStack_58 = uStack_34;
              uStack_54 = uStack_30;
              uStack_50 = uStack_2c;
              if ((int)(auStack_4c[0] << 0x1f) < 0) {
                FUN_0c688864(uStack_44,auStack_4c[0] & 0xfffffffe);
              }
              if ((int)(uStack_40 << 0x1f) < 0) {
                FUN_0c688864(uStack_38,uStack_40 & 0xfffffffe);
              }
            }
            break;
          }
        }
        else if ((int)((uint)*(ushort *)((int)puVar9 + 0xe) << 0x13) < 0) {
          puVar2 = puVar9;
          if (pcVar5 == (char *)(0xd - (uint)*(byte *)((int)puVar9 + 0xd))) goto LAB_0c815f18;
        }
        else if (pcVar5 == (char *)*puVar9) goto LAB_0c815fe8;
        puVar9 = puVar9 + 8;
      } while (puVar9 != puVar11);
    }
    FUN_0c15daf8((uint *)(iVar6 + 8),&uStack_58);
    if ((int)((uint)*(byte *)(iVar6 + 8) << 0x1f) < 0) {
      iVar3 = *(int *)(iVar6 + 0x10);
    }
    else {
      iVar3 = iVar6 + 9;
    }
    FUN_0c85475c(1,0x2cc9bdf4,0x2cc9bde4,0x3e,iVar3);
    pcVar4 = (char *)(uint)*(byte *)(iVar6 + 8);
    if (-1 < (int)pcVar4 << 0x1f) {
      uVar8 = *(uint *)(iVar6 + 0xc);
      uVar7 = *(uint *)(iVar6 + 0x10);
      *param_1 = *(uint *)(iVar6 + 8);
      param_1[1] = uVar8;
      param_1[2] = uVar7;
      goto LAB_0c815fc0;
    }
  }
  else {
    FUN_0c124180(0x2cc8eadc,0x483);
  }
  uVar8 = *(uint *)(iVar6 + 0xc);
  uVar10 = *(undefined4 *)(iVar6 + 0x10);
  if (uVar8 < 0xb) {
    puVar1 = (undefined1 *)((int)param_1 + 1);
    *(char *)param_1 = (char)(uVar8 << 1);
  }
  else {
    if (0xffffffef < uVar8) {
LAB_0c81605a:
      heapcheck();
      return (uint *)(extraout_r1 - (int)pcVar4);
    }
    uVar7 = uVar8 + 0x10 & 0xfffffff0;
    puVar1 = (undefined1 *)FUN_0c689664(uVar7);
    *param_1 = uVar7 | 1;
    param_1[1] = uVar8;
    param_1[2] = (uint)puVar1;
  }
  func_0x0c4c7d80(puVar1,uVar10,uVar8 + 1);
LAB_0c815fc0:
  if ((int)(uStack_58 << 0x1f) < 0) {
    FUN_0c688864(uStack_50,uStack_58 & 0xfffffffe);
  }
  return param_1;
}


