// FUN_0c140740 @ 0xc140740  (thumb)

uint FUN_0c140740(undefined4 param_1,int *param_2,uint param_3,undefined4 param_4)

{
  int iVar1;
  undefined2 uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int *unaff_r6;
  uint *puVar6;
  byte bVar7;
  bool bVar8;
  undefined8 uVar9;
  undefined1 auStack_38 [4];
  int iStack_34;
  int *piStack_2c;
  uint uStack_28;
  undefined4 uStack_18;
  
  if (param_2 == (int *)0x0) {
    return param_3;
  }
  uStack_18 = param_4;
  if ((*param_2 != 0) && (param_2[1] != 0)) {
    bVar7 = (param_3 & 0x22) != 0;
    if ((int)(param_3 << 0x17) < 0) {
      bVar7 = bVar7 | 4;
    }
    if ((param_3 & 0x12c0) == 0) {
      iVar1 = FUN_0c13e754();
      if (-1 < iVar1) {
        bVar7 = bVar7 | 4;
      }
    }
    else {
      if ((int)(param_3 << 0x16) < 0) {
        uVar2 = 0x6e;
      }
      else if ((param_3 & 0x1000) == 0) {
        uVar2 = 0x6f;
      }
      else {
        uVar2 = 0x65;
      }
      *(undefined2 *)(*param_2 + 0x10) = uVar2;
      FUN_0c1404a8(*param_2,param_2[2],param_3);
      bVar7 = bVar7 | 0x18;
    }
    FUN_0c110b44(param_2 + 1,1,bVar7);
    if (*(int *)(param_2[1] + 8) == 0) {
      return param_3;
    }
    *(undefined2 *)(param_2[2] + 0x14) = 0;
    *(undefined4 *)(param_2[2] + 0x10) = 0;
    *(undefined4 *)(param_2[2] + 0xc) = 0;
    return param_3;
  }
  uVar9 = FUN_0c124180(0x2cb2b354,0x4b,0);
  puVar6 = &uStack_18;
  if (param_2 != (int *)0x0) {
    iStack_34 = (int)((ulonglong)uVar9 >> 0x20);
    piStack_2c = param_2;
    uStack_28 = param_3;
    FUN_0c141b40();
    param_2 = *(int **)((int)uVar9 + 4);
    if ((param_2 == (int *)0x0) || (iStack_34 == 0)) {
      uVar3 = 0xffffffea;
      goto LAB_0c14084e;
    }
    bVar8 = (*(byte *)(param_2 + 0x10) & 0xfd) == 1;
    if (bVar8) {
      param_3 = (uint)*(byte *)(param_2 + 9);
    }
    if (bVar8) {
      param_3 = (param_3 << 0x1c) >> 0x1f;
    }
    else {
      param_3 = 0;
    }
    if (param_2[0x38] != 0) {
      unaff_r6 = param_2 + 0x3b;
      puVar6 = (uint *)auStack_38;
      if (param_2[0x3b] == 0) goto LAB_0c140828;
      FUN_0c124180(0x2cb2b354,0xeb,0x2cb22bec);
    }
    unaff_r6 = param_2 + 0x38;
    puVar6 = (uint *)auStack_38;
  }
LAB_0c140828:
  iVar1 = param_2[0x24];
  if ((iVar1 == 0) ||
     ((iVar1 = FUN_0c13c9bc(), iVar1 != 0 &&
      (iVar1 = param_2[0x24], *(int *)(iVar1 + 0x14) << 0x1e < 0)))) {
    iVar1 = FUN_0c13923c(iVar1,param_2 + 2,param_2 + 3);
    if (iVar1 == 0) {
      uVar3 = 0xfffffff0;
      goto LAB_0c14084e;
    }
    *unaff_r6 = (int)param_2;
    uVar3 = puVar6[1];
    unaff_r6[1] = uVar3;
    unaff_r6[2] = iVar1;
    *(undefined **)(iVar1 + 0xc) = &UNK_0c200741;
    *(int **)(iVar1 + 0x10) = unaff_r6;
    *(undefined2 *)(iVar1 + 0x14) = 0x12c0;
    if (*(int *)(uVar3 + 4) << 0x1d < 0) {
      *(undefined2 *)(iVar1 + 0x14) = 0x12d0;
      if (param_3 == 0) {
        uVar2 = (undefined2)*(int *)(uVar3 + 4);
        bVar8 = *(int *)(uVar3 + 4) << 0x1f < 0;
        if (bVar8) {
          uVar2 = 0x12f2;
        }
        if (bVar8) {
          *(undefined2 *)(iVar1 + 0x14) = uVar2;
        }
        *(int **)(uVar3 + 0x14) = unaff_r6;
        uVar3 = param_2[0x25];
        if (uVar3 != 0) {
          uVar3 = 1;
        }
LAB_0c1408a6:
        bVar7 = *(byte *)(param_2 + 9);
        uVar5 = (uint)bVar7;
        if ((bVar7 & 0x50) == 0) {
          if ((bVar7 & 0x80) == 0) {
            uVar2 = 0x6b;
          }
          else {
            uVar2 = 0x6f;
          }
          uVar3 = uVar3 | 0x18;
          *(undefined2 *)(param_2 + 4) = uVar2;
          goto LAB_0c140844;
        }
      }
      else {
        *(undefined2 *)(iVar1 + 0x14) = 0x13d0;
        if (*(int *)(uVar3 + 4) << 0x1f < 0) {
          *(undefined2 *)(iVar1 + 0x14) = 0x13f2;
          *(int **)(uVar3 + 0x14) = unaff_r6;
          uVar3 = param_2[0x25];
          if (uVar3 != 0) {
            uVar3 = 1;
          }
          goto LAB_0c1408dc;
        }
        *(int **)(uVar3 + 0x14) = unaff_r6;
        uVar3 = param_2[0x25];
        uVar5 = (uint)*(byte *)(param_2 + 9);
        if (uVar3 != 0) {
          uVar3 = 1;
        }
      }
    }
    else {
      iVar4 = *(int *)(uVar3 + 4) << 0x1f;
      bVar8 = iVar4 < 0;
      if (bVar8) {
        iVar4 = 0x12e2;
      }
      if (bVar8) {
        *(short *)(iVar1 + 0x14) = (short)iVar4;
      }
      *(int **)(uVar3 + 0x14) = unaff_r6;
      uVar3 = param_2[0x25];
      if (uVar3 != 0) {
        uVar3 = 1;
      }
      if (param_3 == 0) goto LAB_0c1408a6;
LAB_0c1408dc:
      uVar5 = (uint)*(byte *)(param_2 + 9);
    }
    if ((int)(uVar5 << 0x19) < 0) {
      *puVar6 = uVar3;
      iVar1 = FUN_0c13e754(param_2);
      uVar3 = *puVar6;
      if (-1 < iVar1) {
        uVar3 = uVar3 | 4;
      }
    }
  }
  else {
    uVar3 = 0x18;
    *(undefined2 *)(param_2 + 4) = 100;
  }
LAB_0c140844:
  FUN_0c110b44(puVar6 + 1,1,uVar3);
  uVar3 = 0;
LAB_0c14084e:
  truncated();
  return uVar3;
}


