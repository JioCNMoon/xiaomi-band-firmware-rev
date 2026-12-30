// FUN_0c13e0cc @ 0xc13e0cc  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c13e3b8) */

uint FUN_0c13e0cc(int param_1,uint *param_2,uint param_3,short param_4)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  undefined4 *extraout_r1;
  undefined2 *puVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  undefined4 uVar8;
  int iVar9;
  int iStack_84;
  int *piStack_80;
  undefined1 *puStack_7c;
  int iStack_78;
  int iStack_74;
  undefined1 auStack_70 [12];
  uint uStack_64;
  int iStack_60;
  undefined4 uStack_5c;
  undefined4 *puStack_58;
  uint uStack_54;
  uint uStack_50;
  uint uStack_4c;
  uint *puStack_48;
  uint uStack_44;
  
  if (param_2 == (uint *)0x0) {
    return param_3;
  }
  if ((int)(param_3 << 0x1e) < 0) {
    puVar4 = (undefined2 *)param_2[7];
    if (puVar4 != (undefined2 *)0x0) {
      iVar5 = *(int *)(param_1 + 0x2c);
      bVar1 = *(byte *)(iVar5 + 5);
      *puVar4 = 2;
      iVar5 = iVar5 + bVar1 + 0xc;
      puVar4[1] = *(undefined2 *)(iVar5 + 0x14);
      uVar8 = *(undefined4 *)(iVar5 + 0xc);
      *(undefined4 *)(puVar4 + 4) = 0;
      *(undefined4 *)(puVar4 + 2) = uVar8;
      *(undefined4 *)(puVar4 + 6) = 0;
    }
    iVar5 = *(int *)(param_1 + 0x2c);
    iVar7 = (*(int *)(param_1 + 0x34) - (iVar5 + 0xc)) - (uint)*(byte *)(iVar5 + 5);
    uVar2 = (uint)*(ushort *)(param_1 + 0x38);
    if (param_2[5] <= (uint)*(ushort *)(param_1 + 0x38)) {
      uVar2 = param_2[5];
    }
    uVar6 = *param_2;
    uVar2 = FUN_0c136208(param_2[6],iVar5,uVar2,iVar7);
    if (-1 < (int)(param_2[0xb] << 0x1e)) {
      iVar7 = iVar7 + uVar2;
    }
    uVar8 = FUN_0c136450(*(undefined4 *)(param_1 + 0x2c),iVar7);
    *(undefined4 *)(param_1 + 0x2c) = uVar8;
    uVar3 = uVar2;
    if (-1 < (int)param_2[9]) {
      uVar3 = uVar2 + param_2[9];
    }
    param_2[9] = uVar3;
    param_2[6] = param_2[6] + uVar2;
    param_2[5] = param_2[5] - uVar2;
    if ((param_2[0xb] & 2) != 0) {
      uVar2 = 0;
    }
    if (uVar2 < *(ushort *)(param_1 + 0x38)) {
      iVar5 = FUN_0c1405ec(param_1,uVar6,0);
      uVar2 = uVar2 + iVar5;
    }
    else {
      FUN_0c13cae0(param_1);
    }
    if (uVar2 < *(ushort *)(param_1 + 0x38)) {
      param_3 = param_3 & 0xffffffbf;
    }
    if (uVar2 < *(ushort *)(param_1 + 0x38)) {
      param_3 = param_3 & 0xffff;
    }
    FUN_0c141acc(uVar6 + 0x30,uVar2 & 0xffff);
    *(undefined2 *)(param_1 + 0x38) = 0;
    uVar2 = param_3 & 0xfff9 | 4;
    if (((int)param_2[9] < 1) ||
       (uVar6 = param_2[1], (int)((uint)*(ushort *)(uVar6 + 0x14) << 0x15) < 0)) {
      if (param_2[5] != 0) {
        return uVar2;
      }
      uVar6 = param_2[1];
    }
    *(undefined2 *)(uVar6 + 0x14) = 0;
    *(undefined4 *)(param_2[1] + 0x10) = 0;
    *(undefined4 *)(param_2[1] + 0xc) = 0;
    FUN_0c1470d0(param_2 + 2);
    return uVar2;
  }
  if ((param_3 & 0x12c0) == 0) {
    return param_3;
  }
  uVar2 = *param_2;
  if (uVar2 != 0) {
    if ((int)((uint)*(byte *)(uVar2 + 0x24) << 0x19) < 0) {
      FUN_0c1404a8(uVar2,param_2[1]);
    }
    if ((param_3 & 0x40) == 0) {
      uVar2 = 0xffffff95;
    }
    else {
      uVar2 = 0;
    }
    param_2[10] = uVar2;
    FUN_0c1470d0(param_2 + 2);
    return param_3;
  }
  FUN_0c124180(0x2cb2b218,0x1d8);
  iVar9 = *(int *)extraout_r1[2];
  uVar6 = ((int *)extraout_r1[2])[1];
  uVar8 = *extraout_r1;
  puStack_48 = param_2;
  uStack_44 = param_3;
  FUN_0c141b40();
  iVar7 = *(int *)(param_4 + 4);
  func_0x0c4c8980(&iStack_78,0,0x30);
  FUN_0c12a25c(auStack_70,0);
  iVar5 = *(int *)(iVar7 + 0x94);
  iStack_60 = iVar9;
  uStack_5c = uVar8;
  iStack_78 = iVar7;
  puStack_58 = extraout_r1 + 1;
  uStack_4c = uVar2;
  while ((uStack_64 = uVar6, iVar5 != 0 && (uVar6 != 0))) {
    if (*(int *)(iVar5 + 8) == 0) {
      FUN_0c124180(0x2cb2b218,0x100);
      goto LAB_0c13e3c6;
    }
    uVar3 = FUN_0c136208(iStack_60,iVar5,uVar6,0);
    iStack_60 = iStack_60 + uVar3;
    uVar6 = uVar3;
    if (-1 < (int)uStack_54) {
      uVar6 = uVar3 + uStack_54;
    }
    uStack_64 = uStack_64 - uVar3;
    uStack_54 = uVar6;
    if ((uStack_4c & 2) != 0) {
LAB_0c13e2c2:
      bVar1 = *(byte *)(iVar7 + 0x24);
      uVar6 = uStack_54;
      goto joined_r0x0c13e2c8;
    }
    if (*(uint *)(iVar5 + 8) <= uVar3) {
      FUN_0c136318();
      *(undefined4 *)(iVar7 + 0x94) = 0;
      goto LAB_0c13e2c2;
    }
    iVar5 = FUN_0c136450(iVar5);
    *(int *)(iVar7 + 0x94) = iVar5;
    uVar6 = uStack_64;
  }
  bVar1 = *(byte *)(iVar7 + 0x24);
  uVar6 = uStack_54;
joined_r0x0c13e2c8:
  uStack_54 = uVar6;
  if ((int)((uint)bVar1 << 0x19) < 0) {
    if (((int)((uint)bVar1 << 0x1c) < 0) || ((uVar2 & 0x40) != 0)) {
LAB_0c13e3c6:
      if ((int)uVar6 < 1) {
        uVar6 = 0xfffffff5;
      }
      iVar5 = FUN_0c1406c8(iVar7);
      goto joined_r0x0c13e2d8;
    }
    if ((((uVar2 & 0x100) != 0) || (uVar6 == 0)) && (uStack_64 != 0)) {
      iStack_74 = FUN_0c13923c(*(undefined4 *)(iVar7 + 0x90),iVar7 + 8,iVar7 + 0xc);
      if (iStack_74 == 0) {
        if ((int)uVar6 < 1) {
          uVar6 = 0xfffffff0;
        }
      }
      else {
        *(int **)(iStack_74 + 0x10) = &iStack_78;
        *(ushort *)(iStack_74 + 0x14) = (ushort)(uVar2 << 2) & 0x400 | 0x12c2;
        *(undefined **)(iStack_74 + 0xc) = &UNK_0c1fe0cd;
        piStack_80 = &iStack_74;
        puStack_7c = auStack_70;
        iStack_84 = iVar7;
        uVar8 = FUN_0c135444();
        FUN_0c1355c4(uVar8,&UNK_0c200639,&iStack_84);
        if (*(ushort *)(iVar7 + 0x18) == 0) {
          iVar5 = -1;
        }
        else {
          iVar5 = (uint)*(ushort *)(iVar7 + 0x18) * 100;
        }
        FUN_0c141b60(auStack_70,iVar5);
        uVar8 = FUN_0c135444();
        ExU(uVar8,0);
        FUN_0c1392cc(*(undefined4 *)(iVar7 + 0x90),iStack_74,iVar7 + 8,iVar7 + 0xc);
        uVar6 = uStack_54;
        if ((int)uStack_54 < 1) {
          uVar6 = uStack_50 & (int)uStack_50 >> 0x20;
        }
      }
    }
  }
  else if (((int)uVar6 < 1) && ((bVar1 & 0x80) == 0)) {
    uVar6 = 0xffffff95;
  }
  iVar5 = FUN_0c1406c8(iVar7);
joined_r0x0c13e2d8:
  if (iVar5 != 0) {
    FUN_0c13c6d4(*(undefined4 *)(iVar7 + 0x90));
  }
  truncated();
  FUN_0c14690c(auStack_70);
  return uVar6;
}


