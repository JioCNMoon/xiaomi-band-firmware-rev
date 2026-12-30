// FUN_0c782ff0 @ 0xc782ff0  (thumb)

int FUN_0c782ff0(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  byte *pbVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  ushort uVar10;
  int iVar11;
  uint uVar12;
  short sVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  undefined2 uStack_30;
  undefined2 uStack_2e;
  undefined2 uStack_2c;
  
  iVar6 = *(int *)(param_2 + 8);
  iVar16 = *(int *)(param_2 + 0x18);
  if (iVar16 != 0) {
    iVar16 = FUN_0c12895c(iVar16);
  }
  uVar12 = *(uint *)(param_2 + 0x1c);
  if (uVar12 != 0) {
    uVar12 = FUN_0c12895c(uVar12);
  }
  FUN_0c130d20(6,0x2cc851b8,0x2cda0cd4,0x109,iVar16);
  iVar9 = *(int *)(param_2 + 0x10);
  iVar14 = *(int *)(param_2 + 0x14);
  iVar7 = *(int *)(param_2 + 0xc);
  param_2 = param_2 + 0x20;
  iVar11 = iVar7 + iVar9;
  pbVar4 = (byte *)(param_2 + iVar11);
  iVar15 = iVar11;
  if (iVar14 != 0) {
    iVar1 = 0;
    do {
      iVar1 = iVar1 + 1;
      iVar15 = iVar15 + *pbVar4 + 1;
      pbVar4 = pbVar4 + *pbVar4 + 1;
    } while (iVar1 != iVar14);
  }
  iVar1 = async_complete_screen_state_change(1,iVar15 + 0x1c);
  if (iVar1 == 0) {
    iVar16 = -1;
  }
  else {
    *(int *)(iVar1 + 4) = iVar7;
    *(int *)(iVar1 + 8) = iVar9;
    *(undefined1 *)(iVar1 + 1) = 2;
    *(int *)(iVar1 + 0xc) = iVar14;
    iVar2 = func_0x0c4c8db0(iVar1 + 0x1c,param_2,iVar15);
    *(int *)(iVar1 + 0x10) = iVar2;
    pbVar4 = (byte *)(iVar9 + iVar2 + iVar7);
    *(int *)(iVar1 + 0x14) = iVar2 + iVar7;
    *(byte **)(iVar1 + 0x18) = pbVar4;
    iVar11 = iVar11 + 5;
    uVar10 = (ushort)iVar11;
    if (iVar14 != 0) {
      iVar7 = 0;
      do {
        iVar7 = iVar7 + 1;
        iVar11 = iVar11 + *pbVar4 + 1;
        uVar10 = (ushort)iVar11;
        pbVar4 = pbVar4 + *pbVar4 + 1;
      } while (iVar14 != iVar7);
    }
    if (uVar10 < 0x80) {
      iVar7 = 4;
    }
    else {
      iVar7 = 5;
    }
    iVar7 = iVar16 + 2 + (uint)uVar10 + iVar7;
    if (uVar12 < 0x80) {
      iVar7 = iVar7 + 1;
    }
    else {
      iVar7 = iVar7 + 2;
    }
    uVar5 = iVar15 + 5U & 0xffff;
    iVar9 = param_2 + iVar15 + iVar16;
    if (iVar6 == 1) {
      sVar13 = 0;
      if (sRam200e7e58 == -1) {
        sRam200e7e58 = 1;
      }
      else {
        sRam200e7e58 = sRam200e7e58 + 1;
      }
      uStack_30 = FUN_0c12892c();
      uVar3 = uVar12 / 0x3fff;
      if (uVar12 != uVar3 * 0x3fff) {
        uVar3 = uVar3 + 1;
      }
      uStack_2e = FUN_0c12892c(uVar3 & 0xffff);
      uStack_2c = 0;
      for (; uVar12 != 0; uVar12 = uVar12 - uVar3) {
        pbVar4 = *(byte **)(iVar1 + 0x18);
        uVar3 = uVar12;
        if (0x3ffe < uVar12) {
          uVar3 = 0x3fff;
        }
        uVar8 = *(int *)(iVar1 + 4) + *(int *)(iVar1 + 8) + 5;
        if (*(int *)(iVar1 + 0xc) != 0) {
          iVar16 = 0;
          do {
            iVar16 = iVar16 + 1;
            uVar8 = uVar8 + *pbVar4 + 1;
            pbVar4 = pbVar4 + *pbVar4 + 1;
          } while (iVar16 != *(int *)(iVar1 + 0xc));
        }
        if ((uVar8 & 0xffff) < 0x80) {
          iVar16 = 4;
        }
        else {
          iVar16 = 5;
        }
        sVar13 = sVar13 + 1;
        iVar16 = iVar16 + (uVar8 & 0xffff);
        if (uVar12 < 0x80) {
          iVar16 = iVar16 + 9;
        }
        else {
          iVar16 = iVar16 + 10;
        }
        uStack_2c = FUN_0c12892c(sVar13);
        FUN_0c782e40(1,uVar5,uVar3 + iVar16,iVar1,&uStack_30,6,iVar9,uVar3);
        iVar9 = iVar9 + uVar3;
      }
      iVar16 = 0;
    }
    else {
      iVar16 = FUN_0c782e40(iVar6,uVar5,uVar12 + iVar7,iVar1,param_2 + iVar15,iVar16,iVar9,uVar12);
      if (iVar16 != 0) {
        FUN_0c130d20(4,0x2cc851e8,0x2cda0cd4,0x121,iVar16);
      }
    }
    aod_alarm_cb(iVar1);
  }
  return iVar16;
}


