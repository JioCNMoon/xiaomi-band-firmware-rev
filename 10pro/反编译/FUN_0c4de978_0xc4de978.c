// FUN_0c4de978 @ 0xc4de978  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c4de978(int param_1)

{
  byte bVar1;
  byte bVar2;
  undefined1 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  uint uVar10;
  byte *pbVar11;
  byte *pbStack_70;
  byte *pbStack_6c;
  uint uStack_68;
  uint uStack_64;
  uint uStack_60;
  uint auStack_5c [3];
  undefined4 auStack_50 [11];
  
  pbVar11 = *(byte **)(param_1 + 8);
  if (((*(int *)(param_1 + 4) != 0) && (pbVar11 != (byte *)0x0)) && (*pbVar11 < 2)) {
    if (iRam20114be4 == 0) {
      FUN_0c130d20(3,0x2cbb9ec8,0x2cb7aa24,0x2cd2a668,0x3e4);
    }
    else if ((*(int *)(iRam20114be4 + 0x44) == 0) || (iVar4 = func_0x0c4c8fb0(), iVar4 == 0)) {
      FUN_0c130d20(3,0x2cbb9edc,0x2cb7aa24,0x2cd2a668);
    }
    else {
      FUN_0c130d20(6,0x2cbb9f00,0x2cb7aa24,0x2cd2a668,*pbVar11);
      if (*pbVar11 == 0) {
        iVar4 = *(int *)(iRam20114be4 + 0x44);
        if (iVar4 != 0) {
          func_0x0c4c8a30(iVar4);
          func_0x0c4c8960(iVar4,1);
        }
        bRam200d55c6 = 0xff;
      }
      else if ((*pbVar11 == 1) && (iVar4 = *(int *)(iRam20114be4 + 0x44), iVar4 != 0)) {
        uVar10 = (uint)bRam200d55c6;
        if (pbVar11[1] != uVar10) {
          FUN_0c130d20(6,0x2cbb9f24,0x2cb7aa24,0x2cd2a64c,uVar10,(uint)pbVar11[1]);
          func_0x0c4c8a30(*(undefined4 *)(iRam20114be4 + 0x44));
          func_0x0c4c8960(*(undefined4 *)(iRam20114be4 + 0x44),1);
          uVar10 = (uint)pbVar11[1];
          iVar4 = *(int *)(iRam20114be4 + 0x44);
        }
        if (uVar10 - 2 < 3) {
          FUN_0c4d5c5c(auStack_5c);
          if (pbVar11[1] == 2) {
            bVar1 = pbVar11[2];
            bVar2 = pbVar11[0x42];
          }
          else {
            bVar1 = pbVar11[2];
            bVar2 = pbVar11[0x42];
          }
          pbStack_6c = pbVar11 + 2;
          pbStack_70 = pbVar11 + 0x42;
          if (bVar1 == 0) {
            pbStack_6c = (byte *)0x2cb31d9c;
          }
          if (bVar2 == 0) {
            pbStack_70 = (byte *)0x2cb31d9c;
          }
          iVar5 = func_0x0c4c81d8(iVar4);
          iVar6 = iRam20114be4;
          uStack_60._0_3_ = (undefined3)auStack_5c[0];
          if (iVar5 == 0) {
            uVar3 = *(undefined1 *)(iRam20114be4 + 0x48);
            *(undefined1 *)(iRam20114be4 + 0x48) = 7;
            *(undefined1 *)(iVar6 + 0x49) = uVar3;
            iVar6 = FUN_0c4d5bd8(auStack_50);
            if ((iVar6 != 0) && (iVar6 = FUN_0c4d5988(auStack_50), iVar6 == 4)) {
              Reset();
            }
            iVar6 = *(int *)(iRam20114be4 + 0x1c);
            if (iVar6 != 0) {
              uVar7 = FUN_0c4d5cc0(7);
              func_0x0c4c7fa0(iVar6,uVar7);
            }
            uVar7 = func_0x0c4c8d58(iVar4,0);
            func_0x0c4c7fa0(uVar7,0x2cbb9f50);
            uVar7 = func_0x0c4c81e0(iVar4,0);
            *(undefined4 *)(iRam20114be4 + 0x30) = uVar7;
            func_0x0c4c8628(uVar7,0x14c,0x8a);
            func_0x0c4c9188(uVar7,2,0,0x9e);
            func_0x0c4c8770(uVar7,0);
            func_0x0c4c89c0(uVar7,0);
            func_0x0c4c7c60(uVar7,0);
            func_0x0c4c80a0(uVar7,0);
            func_0x0c4c93c0(uVar7,0);
            func_0x0c4c91b0(uVar7,0x10);
            uStack_60 = auStack_5c[0] & 0xffffff;
            func_0x0c4c8cb8(uVar7,uStack_60,0);
            uVar8 = func_0x0c4c8f30(uVar7);
            *(undefined4 *)(iRam20114be4 + 0x34) = uVar8;
            func_0x0c4c8830(uVar8,1,0);
            FUN_0c3ff898(uVar8,0x2010d078,0xff,0);
            uStack_64 = uStack_64 & 0xff000000;
            func_0x0c4c8a70(uVar8,uStack_64,0);
            func_0x0c4c80e8(uVar8,0x35);
            func_0x0c4c9490(uVar8,pbStack_6c);
            func_0x0c4c9188(uVar8,1,0x18);
            uVar8 = func_0x0c4c8f30(uVar7);
            *(undefined4 *)(iRam20114be4 + 0x38) = uVar8;
            func_0x0c4c8830(uVar8,1,0);
            FUN_0c3ff898(uVar8,0x2010cef8,0xff,0);
            uStack_68 = uStack_68 & 0xff000000;
            func_0x0c4c8a70(uVar8,uStack_68,0);
            func_0x0c4c80e8(uVar8,0x25);
            func_0x0c4c9490(uVar8,pbStack_70);
            func_0x0c4c9188(uVar8,1,0x18,0x4d);
            uVar8 = func_0x0c4c8d58(uVar7,0);
            *(undefined4 *)(iRam20114be4 + 0x40) = uVar8;
            func_0x0c4c7fa0(uVar8,0x2cbb9f7c);
            uVar9 = func_0x0c4c8d58(uVar7,0);
            *(undefined4 *)(iRam20114be4 + 0x3c) = uVar9;
            uVar7 = _FUN_0c4dec88;
            if (pbVar11[1] != 2) {
              uVar7 = 0x2cbb9fdc;
            }
            func_0x0c4c7fa0(uVar9,uVar7);
            if (pbVar11[1] == 2) {
              func_0x0c4c9188(uVar8,8,0xfffffff0,0);
              func_0x0c4c9188(uVar9,3,0xfffffff0,0x5a);
            }
            else {
              func_0x0c4c9188(uVar9,3,0xfffffff0,0x21);
              func_0x0c4c9188(uVar8,8,0xfffffff0,0);
            }
            func_0x0c4c91b0(iVar4,1);
          }
          else {
            func_0x0c4c9490(*(undefined4 *)(iRam20114be4 + 0x34),pbStack_6c);
            func_0x0c4c9490(*(undefined4 *)(iRam20114be4 + 0x38),pbStack_70);
            uVar7 = *(undefined4 *)(iRam20114be4 + 0x3c);
            uVar8 = *(undefined4 *)(iRam20114be4 + 0x40);
            auStack_50[0] = CONCAT13(auStack_50[0]._3_1_,(undefined3)uStack_60);
            func_0x0c4c8cb8(*(undefined4 *)(iRam20114be4 + 0x30),auStack_50[0],0);
            if (pbVar11[1] == 2) {
              func_0x0c4c9188(uVar8,8,0xfffffff0,0);
              func_0x0c4c9188(uVar7,3,0xfffffff0,0x5a);
            }
            else {
              func_0x0c4c9188(uVar7,3,0xfffffff0,0x21);
              func_0x0c4c9188(uVar8,8,0xfffffff0,0);
            }
          }
        }
        else {
          FUN_0c4de648(iVar4,pbVar11);
        }
        bRam200d55c6 = pbVar11[1];
      }
    }
  }
  return;
}


