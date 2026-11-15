//  @ 0xc1dda60  (thumb)

ushort FUN_0c1dda60(int param_1,undefined4 param_2)

{
  short sVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  ushort uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  short sVar13;
  short sVar14;
  ushort uVar15;
  short sStack_40;
  short sStack_3e;
  short sStack_3c;
  short sStack_3a;
  short sStack_38;
  short sStack_36;
  
  func_0x0c1ba580(&sStack_38,param_1 + 0x14);
  sVar4 = *(short *)(param_1 + 0x18);
  sVar1 = *(short *)(param_1 + 0x14);
  sVar2 = *(short *)(param_1 + 0x1a);
  sVar3 = *(short *)(param_1 + 0x16);
  iVar6 = func_0x0c1ba2b8(param_1,0);
  iVar7 = func_0x0c1ba2c6(param_1,0);
  iVar8 = func_0x0c1ba18c(param_1,0);
  iVar9 = func_0x0c1ba19a(param_1,0);
  iVar10 = func_0x0c434ef0(param_1);
  iVar11 = func_0x0c1c96b0(param_1,0);
  sVar13 = ((ushort)iVar10 & 1) + (short)(iVar10 / 2) + 1;
  sVar14 = ((ushort)iVar11 & 1) + (short)(iVar11 / 2) + 1;
  if (0xc < sVar13) {
    sVar13 = 0xd;
  }
  if (0xc < sVar14) {
    sVar14 = 0xd;
  }
  if (0xc < iVar7) {
    iVar7 = 0xd;
  }
  if (0xc < iVar8) {
    iVar8 = 0xd;
  }
  if (0xc < iVar9) {
    iVar9 = 0xd;
  }
  iVar10 = iVar6;
  if (0xc < iVar6) {
    iVar10 = 0xd;
  }
  iVar11 = ((int)(short)((sVar4 + 1) - sVar1) - (int)(short)iVar7) + -2;
  uVar5 = 0;
  do {
    uVar15 = uVar5;
    if (*(ushort *)(param_1 + 0x30) <= uVar15) break;
    func_0x0c1ba580(&sStack_40,*(int *)(param_1 + 0x28) + (uint)uVar15 * 8);
    iVar12 = iVar6;
    if (sStack_40 <= iVar6) {
      iVar12 = iVar10;
    }
    sVar1 = sVar14;
    if (sStack_40 <= iVar6) {
      sVar1 = (short)iVar12;
    }
    sStack_40 = (sStack_40 + sStack_38) - sVar1;
    sVar1 = (short)iVar8;
    if ((short)iVar8 < sStack_3e) {
      sVar1 = sVar13;
    }
    sStack_3e = (sStack_36 + sStack_3e) - sVar1;
    iVar12 = iVar11;
    if (iVar11 <= sStack_3c) {
      iVar12 = (int)(short)iVar7;
    }
    sVar1 = sVar14;
    if (iVar11 <= sStack_3c) {
      sVar1 = (short)iVar12;
    }
    sStack_3c = sStack_38 + sStack_3c + sVar1;
    sVar1 = (short)iVar9;
    if ((int)sStack_3a < ((int)(short)((sVar2 + 1) - sVar3) - (int)(short)iVar9) + -2) {
      sVar1 = sVar13;
    }
    sStack_3a = sStack_36 + sStack_3a + sVar1;
    iVar12 = func_0x0c1d7a9a(&sStack_40,param_2,0);
    uVar5 = uVar15 + 1;
  } while (iVar12 == 0);
  if (*(ushort *)(param_1 + 0x30) == uVar15) {
    uVar15 = 0xffff;
  }
  return uVar15;
}


