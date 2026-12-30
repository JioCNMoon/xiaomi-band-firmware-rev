// FUN_0c13e228 @ 0xc13e228  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c13e3b8) */

uint FUN_0c13e228(int param_1,undefined4 *param_2,uint param_3)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  int iStack_5c;
  int *piStack_58;
  undefined1 *puStack_54;
  int iStack_50;
  int iStack_4c;
  undefined1 auStack_48 [12];
  uint uStack_3c;
  int iStack_38;
  undefined4 uStack_34;
  undefined4 *puStack_30;
  uint uStack_2c;
  uint uStack_28;
  uint uStack_24;
  
  iVar7 = *(int *)param_2[2];
  uVar4 = ((int *)param_2[2])[1];
  uVar6 = *param_2;
  FUN_0c141b40();
  iVar5 = *(int *)(param_1 + 4);
  func_0x0c4c8980(&iStack_50,0,0x30);
  FUN_0c12a25c(auStack_48,0);
  iVar3 = *(int *)(iVar5 + 0x94);
  iStack_38 = iVar7;
  uStack_34 = uVar6;
  iStack_50 = iVar5;
  puStack_30 = param_2 + 1;
  uStack_24 = param_3;
  while ((uStack_3c = uVar4, iVar3 != 0 && (uVar4 != 0))) {
    if (*(int *)(iVar3 + 8) == 0) {
      FUN_0c124180(0x2cb2b218,0x100);
      goto LAB_0c13e3c6;
    }
    uVar2 = FUN_0c136208(iStack_38,iVar3,uVar4,0);
    iStack_38 = iStack_38 + uVar2;
    uVar4 = uVar2;
    if (-1 < (int)uStack_2c) {
      uVar4 = uVar2 + uStack_2c;
    }
    uStack_3c = uStack_3c - uVar2;
    uStack_2c = uVar4;
    if ((uStack_24 & 2) != 0) {
LAB_0c13e2c2:
      bVar1 = *(byte *)(iVar5 + 0x24);
      uVar4 = uStack_2c;
      goto joined_r0x0c13e2c8;
    }
    if (*(uint *)(iVar3 + 8) <= uVar2) {
      FUN_0c136318();
      *(undefined4 *)(iVar5 + 0x94) = 0;
      goto LAB_0c13e2c2;
    }
    iVar3 = FUN_0c136450(iVar3);
    *(int *)(iVar5 + 0x94) = iVar3;
    uVar4 = uStack_3c;
  }
  bVar1 = *(byte *)(iVar5 + 0x24);
  uVar4 = uStack_2c;
joined_r0x0c13e2c8:
  uStack_2c = uVar4;
  if ((int)((uint)bVar1 << 0x19) < 0) {
    if (((int)((uint)bVar1 << 0x1c) < 0) || ((param_3 & 0x40) != 0)) {
LAB_0c13e3c6:
      if ((int)uVar4 < 1) {
        uVar4 = 0xfffffff5;
      }
      iVar3 = FUN_0c1406c8(iVar5);
      goto joined_r0x0c13e2d8;
    }
    if ((((param_3 & 0x100) != 0) || (uVar4 == 0)) && (uStack_3c != 0)) {
      iStack_4c = FUN_0c13923c(*(undefined4 *)(iVar5 + 0x90),iVar5 + 8,iVar5 + 0xc);
      if (iStack_4c == 0) {
        if ((int)uVar4 < 1) {
          uVar4 = 0xfffffff0;
        }
      }
      else {
        *(int **)(iStack_4c + 0x10) = &iStack_50;
        *(ushort *)(iStack_4c + 0x14) = (ushort)(param_3 << 2) & 0x400 | 0x12c2;
        *(undefined **)(iStack_4c + 0xc) = &UNK_0c1fe0cd;
        piStack_58 = &iStack_4c;
        puStack_54 = auStack_48;
        iStack_5c = iVar5;
        uVar6 = FUN_0c135444();
        FUN_0c1355c4(uVar6,&UNK_0c200639,&iStack_5c);
        if (*(ushort *)(iVar5 + 0x18) == 0) {
          iVar3 = -1;
        }
        else {
          iVar3 = (uint)*(ushort *)(iVar5 + 0x18) * 100;
        }
        FUN_0c141b60(auStack_48,iVar3);
        uVar6 = FUN_0c135444();
        ExU(uVar6,0);
        FUN_0c1392cc(*(undefined4 *)(iVar5 + 0x90),iStack_4c,iVar5 + 8,iVar5 + 0xc);
        uVar4 = uStack_2c;
        if ((int)uStack_2c < 1) {
          uVar4 = uStack_28 & (int)uStack_28 >> 0x20;
        }
      }
    }
  }
  else if (((int)uVar4 < 1) && ((bVar1 & 0x80) == 0)) {
    uVar4 = 0xffffff95;
  }
  iVar3 = FUN_0c1406c8(iVar5);
joined_r0x0c13e2d8:
  if (iVar3 != 0) {
    FUN_0c13c6d4(*(undefined4 *)(iVar5 + 0x90));
  }
  truncated();
  FUN_0c14690c(auStack_48);
  return uVar4;
}


