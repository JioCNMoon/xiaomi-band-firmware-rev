// FUN_0c1ba3e4 @ 0xc1ba3e4  (thumb)

int FUN_0c1ba3e4(int param_1,int param_2,int param_3,int param_4,char param_5)

{
  ushort uVar1;
  ushort uVar2;
  short sVar3;
  int iVar4;
  int iVar5;
  short sVar6;
  int iVar7;
  uint uVar8;
  
  iVar7 = iRam200bf38c;
  if (-1 < *(int *)(param_1 + 0x1c) << 0x1a) {
    if (param_4 + param_2 < 0) {
      param_2 = (int)(short)-(short)param_4;
    }
    if (param_2 < param_3) {
      return param_2;
    }
    return param_3;
  }
  uVar8 = *(uint *)(param_1 + 8);
  if (param_5 == '\x03') {
    if (uVar8 != 0) {
      uVar8 = ((uint)*(byte *)(uVar8 + 0x18) << 0x1c) >> 0x1e;
    }
  }
  else if (uVar8 != 0) {
    uVar8 = ((uint)*(byte *)(uVar8 + 0x18) << 0x1a) >> 0x1e;
  }
  if (param_5 == '\x03') {
    iVar4 = FUN_0c1ba2b8();
    iVar5 = FUN_0c1ba2c6(param_1,0);
    if (uVar8 == 2) {
      sVar6 = *(short *)(iVar7 + 0x18);
      sVar3 = *(short *)(param_1 + 0x18) - (short)iVar5;
      goto LAB_0c1ba442;
    }
    if (uVar8 == 3) {
      sVar3 = *(short *)(param_1 + 0x14) + (short)iVar4 +
              (short)((((short)((*(short *)(param_1 + 0x18) + 1) - *(short *)(param_1 + 0x14)) -
                       iVar4) - iVar5) / 2);
      uVar1 = *(ushort *)(iVar7 + 0x14);
      uVar2 = *(ushort *)(iVar7 + 0x18);
LAB_0c1ba484:
      iVar7 = (uVar2 + 1) - (uint)uVar1;
      sVar6 = uVar1 + (short)((int)(short)iVar7 - (iVar7 * 0x10000 >> 0x1f) >> 1);
      goto LAB_0c1ba442;
    }
    if (uVar8 == 1) {
      sVar6 = *(short *)(iVar7 + 0x14);
      sVar3 = (short)iVar4 + *(short *)(param_1 + 0x14);
      goto LAB_0c1ba442;
    }
LAB_0c1ba504:
    if (param_4 < 0) goto LAB_0c1ba50a;
    sVar6 = 0;
    sVar3 = 0;
  }
  else {
    iVar4 = FUN_0c1ba18c(param_1,0,0x200bf38c,param_5,param_4);
    iVar5 = FUN_0c1ba19a(param_1,0);
    if (uVar8 == 2) {
      sVar6 = *(short *)(iVar7 + 0x1a);
      sVar3 = *(short *)(param_1 + 0x1a) - (short)iVar5;
    }
    else {
      if (uVar8 == 3) {
        sVar3 = *(short *)(param_1 + 0x16) + (short)iVar4 +
                (short)((((short)((*(short *)(param_1 + 0x1a) + 1) - *(short *)(param_1 + 0x16)) -
                         iVar4) - iVar5) / 2);
        uVar1 = *(ushort *)(iVar7 + 0x16);
        uVar2 = *(ushort *)(iVar7 + 0x1a);
        goto LAB_0c1ba484;
      }
      if (uVar8 != 1) goto LAB_0c1ba504;
      sVar6 = *(short *)(iVar7 + 0x16);
      sVar3 = (short)iVar4 + *(short *)(param_1 + 0x16);
    }
LAB_0c1ba442:
    if (param_4 < 0) {
      if (sVar3 < sVar6) {
        return param_2;
      }
      goto LAB_0c1ba50a;
    }
  }
  if (-1 < param_3) {
    return param_2;
  }
  if ((uVar8 != 0) && (sVar6 < sVar3)) {
    return param_2;
  }
LAB_0c1ba50a:
  if (param_2 < 0) {
    param_2 = (int)(short)((short)param_2 + -2);
  }
  if (0 < param_2) {
    param_2 = (int)(short)((short)param_2 + 2);
  }
  if (param_2 < 0) {
    param_2 = param_2 + 3;
  }
  return (param_2 << 0xe) >> 0x10;
}


