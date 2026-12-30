// FUN_0c0b65c6 @ 0xc0b65c6  (thumb)

int FUN_0c0b65c6(int param_1,undefined4 param_2,uint *param_3)

{
  byte bVar1;
  short sVar2;
  short sVar3;
  ushort uVar4;
  uint uVar5;
  uint uVar6;
  uint extraout_r1;
  undefined4 uVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  ulonglong uVar11;
  int aiStack_2c [2];
  
  uVar7 = *(undefined4 *)(param_1 + 0x1c);
  *param_3 = 0;
  aiStack_2c[0] = 0;
  uVar11 = FUN_0c0b6234();
  uVar10 = (uint)(uVar11 >> 0x20);
  uVar5 = (uint)uVar11;
  uVar8 = uVar5 & 0xff;
  if ((uVar11 & 0xff) == 0) {
    iVar9 = -1;
  }
  else {
    if ((int)uVar5 < 0) {
      bVar1 = FUN_0c0b6234(param_1);
      uVar8 = (uVar5 & 0x7f) << 8 | (uint)bVar1;
      uVar10 = extraout_r1;
    }
    if ((uVar10 < uVar8) ||
       (iVar9 = FUN_0c0b6396(uVar7,2,0,uVar8 + 1,0,aiStack_2c), aiStack_2c[0] != 0)) {
      iVar9 = 0;
    }
    else {
      *param_3 = uVar8;
      sVar3 = 0;
      uVar10 = 0;
LAB_0c0b6630:
      uVar5 = uVar10;
      if (uVar5 < uVar8) {
        uVar6 = FUN_0c0b6234(param_1);
        uVar10 = uVar5 + 1;
        if ((int)uVar6 < 0) {
          sVar2 = FUN_0c0b624c(param_1);
          sVar3 = sVar2 + sVar3;
          *(short *)(iVar9 + uVar5 * 2) = sVar3;
          do {
            if ((uVar6 & 0x7f) <= (uVar10 - uVar5) - 1) break;
            sVar2 = FUN_0c0b624c(param_1);
            uVar10 = uVar10 + 1;
            sVar3 = sVar2 + sVar3;
            *(short *)(iVar9 + -2 + uVar10 * 2) = sVar3;
          } while (uVar10 < uVar8);
        }
        else {
          uVar4 = FUN_0c0b6234(param_1);
          sVar3 = sVar3 + (uVar4 & 0xff);
          *(short *)(iVar9 + uVar5 * 2) = sVar3;
          do {
            if ((uVar6 & 0xff) <= (uVar10 - uVar5) - 1) break;
            uVar4 = FUN_0c0b6234(param_1);
            uVar10 = uVar10 + 1;
            sVar3 = sVar3 + (uVar4 & 0xff);
            *(short *)(iVar9 + -2 + uVar10 * 2) = sVar3;
          } while (uVar10 < uVar8);
        }
        goto LAB_0c0b6630;
      }
    }
  }
  return iVar9;
}


