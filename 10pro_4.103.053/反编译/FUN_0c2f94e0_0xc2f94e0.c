// FUN_0c2f94e0 @ 0xc2f94e0  (thumb)

int FUN_0c2f94e0(int param_1,uint param_2,uint *param_3)

{
  byte bVar1;
  ushort uVar2;
  short sVar3;
  short sVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  undefined4 uVar9;
  uint uVar10;
  short *psVar11;
  int aiStack_2c [2];
  
  uVar9 = *(undefined4 *)(param_1 + 0x1c);
  *param_3 = 0;
  aiStack_2c[0] = 0;
  uVar5 = FUN_0c2ddd80();
  uVar10 = uVar5 & 0xff;
  if (uVar10 == 0) {
    return -1;
  }
  if ((int)uVar5 < 0) {
    bVar1 = FUN_0c2ddd80(param_1);
    uVar10 = (uint)bVar1 | (uVar5 & 0x7f) << 8;
  }
  if ((uVar10 <= param_2) &&
     (iVar6 = FUN_0c2de088(uVar9,2,0,uVar10 + 1,0,aiStack_2c), aiStack_2c[0] == 0)) {
    *param_3 = uVar10;
    if (uVar10 != 0) {
      sVar3 = 0;
      uVar5 = 0;
      do {
        uVar7 = FUN_0c2ddd80(param_1);
        psVar11 = (short *)(iVar6 + uVar5 * 2);
        uVar8 = uVar5 + 1;
        if ((int)uVar7 < 0) {
          sVar4 = FUN_0c2ddda0(param_1);
          sVar3 = sVar4 + sVar3;
          *(short *)(iVar6 + uVar5 * 2) = sVar3;
          uVar5 = uVar8;
          if ((uVar7 & 0x7f) != 0) {
            uVar5 = (uVar7 & 0x7f) + uVar8;
            do {
              sVar4 = FUN_0c2ddda0(param_1);
              uVar8 = uVar8 + 1;
              sVar3 = sVar4 + sVar3;
              psVar11 = psVar11 + 1;
              *psVar11 = sVar3;
              if (uVar10 <= uVar8) {
                return iVar6;
              }
            } while (uVar8 != uVar5);
          }
        }
        else {
          uVar2 = FUN_0c2ddd80(param_1);
          sVar3 = sVar3 + (uVar2 & 0xff);
          *(short *)(iVar6 + uVar5 * 2) = sVar3;
          uVar5 = uVar8;
          if (uVar7 != 0) {
            uVar5 = uVar7 + uVar8;
            do {
              uVar2 = FUN_0c2ddd80(param_1);
              uVar8 = uVar8 + 1;
              sVar3 = sVar3 + (uVar2 & 0xff);
              psVar11 = psVar11 + 1;
              *psVar11 = sVar3;
              if (uVar10 <= uVar8) {
                return iVar6;
              }
            } while (uVar5 != uVar8);
          }
        }
      } while (uVar5 < uVar10);
    }
    return iVar6;
  }
  return 0;
}


