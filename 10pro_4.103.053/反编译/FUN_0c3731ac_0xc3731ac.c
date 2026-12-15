// FUN_0c3731ac @ 0xc3731ac  (thumb)

int FUN_0c3731ac(undefined4 param_1,int param_2)

{
  byte *pbVar1;
  uint uVar2;
  ushort uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  short sVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  undefined2 uStack_30;
  undefined2 uStack_2e;
  undefined2 uStack_2c;
  
  iVar12 = *(int *)(param_2 + 0x18);
  iVar13 = *(int *)(param_2 + 8);
  if (iVar12 != 0) {
    iVar12 = FUN_0ca43ea0(iVar12);
  }
  uVar9 = *(uint *)(param_2 + 0x1c);
  if (uVar9 != 0) {
    uVar9 = FUN_0ca43ea0(uVar9);
  }
  FUN_0ca4ef40(6,0,0x2cc076e4,0x2cda2428,0x10a,iVar12);
  iVar5 = *(int *)(param_2 + 0xc);
  iVar6 = *(int *)(param_2 + 0x10);
  iVar14 = *(int *)(param_2 + 0x14);
  iVar10 = iVar5 + iVar6;
  param_2 = param_2 + 0x20;
  pbVar1 = (byte *)(param_2 + iVar10);
  if (iVar14 != 0) {
    iVar8 = 0;
    do {
      iVar8 = iVar8 + 1;
      iVar10 = iVar10 + *pbVar1 + 1;
      pbVar1 = pbVar1 + *pbVar1 + 1;
    } while (iVar8 != iVar14);
  }
  iVar8 = ps_record_2(1,iVar10 + 0x1c);
  if (iVar8 == 0) {
    iVar12 = -1;
  }
  else {
    *(int *)(iVar8 + 8) = iVar6;
    *(int *)(iVar8 + 0xc) = iVar14;
    iVar6 = iVar8 + 0x1c;
    *(int *)(iVar8 + 4) = iVar5;
    *(undefined1 *)(iVar8 + 1) = 2;
    func_0x0c595e30(iVar6,param_2,iVar10);
    iVar5 = iVar6 + *(int *)(iVar8 + 4);
    *(int *)(iVar8 + 0x14) = iVar5;
    pbVar1 = (byte *)(iVar5 + *(int *)(iVar8 + 8));
    *(int *)(iVar8 + 0x10) = iVar6;
    *(byte **)(iVar8 + 0x18) = pbVar1;
    iVar5 = *(int *)(iVar8 + 4) + *(int *)(iVar8 + 8) + 5;
    uVar3 = (ushort)iVar5;
    if (*(int *)(iVar8 + 0xc) != 0) {
      iVar6 = 0;
      do {
        iVar6 = iVar6 + 1;
        iVar5 = iVar5 + *pbVar1 + 1;
        uVar3 = (ushort)iVar5;
        pbVar1 = pbVar1 + *pbVar1 + 1;
      } while (*(int *)(iVar8 + 0xc) != iVar6);
    }
    if (uVar3 < 0x80) {
      iVar5 = 4;
    }
    else {
      iVar5 = 5;
    }
    iVar5 = iVar12 + 2 + (uint)uVar3 + iVar5;
    if (uVar9 < 0x80) {
      iVar5 = iVar5 + 1;
    }
    else {
      iVar5 = iVar5 + 2;
    }
    uVar4 = iVar10 + 5U & 0xffff;
    iVar6 = param_2 + iVar10 + iVar12;
    if (iVar13 == 1) {
      sVar11 = 0;
      if (sRam200d4558 == -1) {
        sRam200d4558 = 1;
      }
      else {
        sRam200d4558 = sRam200d4558 + 1;
      }
      uStack_30 = FUN_0ca43e70();
      uVar2 = uVar9 / 0x3fff;
      if (uVar9 != uVar2 * 0x3fff) {
        uVar2 = uVar2 + 1;
      }
      uStack_2e = FUN_0ca43e70(uVar2 & 0xffff);
      uStack_2c = 0;
      for (; uVar9 != 0; uVar9 = uVar9 - uVar2) {
        pbVar1 = *(byte **)(iVar8 + 0x18);
        uVar2 = uVar9;
        if (0x3ffe < uVar9) {
          uVar2 = 0x3fff;
        }
        uVar7 = *(int *)(iVar8 + 4) + *(int *)(iVar8 + 8) + 5;
        if (*(int *)(iVar8 + 0xc) != 0) {
          iVar12 = 0;
          do {
            iVar12 = iVar12 + 1;
            uVar7 = uVar7 + *pbVar1 + 1;
            pbVar1 = pbVar1 + *pbVar1 + 1;
          } while (iVar12 != *(int *)(iVar8 + 0xc));
        }
        if ((uVar7 & 0xffff) < 0x80) {
          iVar12 = 4;
        }
        else {
          iVar12 = 5;
        }
        sVar11 = sVar11 + 1;
        iVar12 = iVar12 + (uVar7 & 0xffff);
        if (uVar9 < 0x80) {
          iVar12 = iVar12 + 9;
        }
        else {
          iVar12 = iVar12 + 10;
        }
        uStack_2c = FUN_0ca43e70(sVar11);
        FUN_0c372fe8(1,uVar4,uVar2 + iVar12,iVar8,&uStack_30,6,iVar6,uVar2);
        iVar6 = iVar6 + uVar2;
      }
      iVar12 = 0;
    }
    else {
      iVar12 = FUN_0c372fe8(iVar13,uVar4,uVar9 + iVar5,iVar8,param_2 + iVar10,iVar12,iVar6,uVar9);
      if (iVar12 != 0) {
        FUN_0ca4ef40(4,0,0x2cc07714,0x2cda2428,0x122,iVar12);
      }
    }
    FUN_0ca57f88(iVar8);
  }
  return iVar12;
}


