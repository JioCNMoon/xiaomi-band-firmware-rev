//  @ 0xc20ef84  (thumb)

void FUN_0c20ef84(undefined4 param_1,int param_2)

{
  short sVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  int iVar5;
  int iVar6;
  ushort uVar7;
  ushort uVar8;
  int iVar9;
  int iVar10;
  
  iVar5 = iRam200cabd0;
  iVar10 = iRam200cabcc;
  if (cRam200cabd4 == '\0') {
    while (iVar9 = iVar10, iVar9 < iVar5) {
      iVar6 = func_0x0c1c073c(param_1,iVar9);
      iVar10 = iVar9 + 1;
      if (iVar6 != 0) {
        sVar4 = (short)uRam200cabe4 + 8;
        uVar7 = (ushort)iVar9 & 1;
        sVar1 = (short)uRam200cabe0 + 10;
        sVar2 = (short)(iVar9 / 2) * sVar1;
        if (iVar9 < 0) {
          uVar7 = -uVar7;
        }
        uVar8 = (ushort)iVar10 & 1;
        if (iVar10 < 0) {
          uVar8 = -uVar8;
        }
        sVar3 = uVar7 * sVar4;
        func_0x0c1baf42(iVar6,(int)(short)((short)((param_2 *
                                                   ((int)(short)(uVar8 * sVar4) - (int)sVar3)) /
                                                  0x1e) + sVar3),
                        (int)(short)((short)((param_2 *
                                             ((int)(short)((short)(iVar10 / 2) * sVar1) - (int)sVar2
                                             )) / 0x1e) + sVar2));
      }
    }
  }
  else {
    while (iVar9 = iVar10, iVar9 <= iVar5) {
      iVar6 = func_0x0c1c073c(param_1,iVar9);
      iVar10 = iVar9 + 1;
      if (iVar6 != 0) {
        sVar4 = (short)uRam200cabe4 + 8;
        sVar1 = (short)uRam200cabe0 + 10;
        sVar2 = (short)(iVar10 / 2) * sVar1;
        uVar7 = (ushort)iVar10 & 1;
        if (iVar10 < 0) {
          uVar7 = -uVar7;
        }
        uVar8 = (ushort)iVar9 & 1;
        if (iVar9 < 0) {
          uVar8 = -uVar8;
        }
        sVar3 = uVar7 * sVar4;
        func_0x0c1baf42(iVar6,(int)(short)((short)((param_2 *
                                                   ((int)(short)(uVar8 * sVar4) - (int)sVar3)) /
                                                  0x1e) + sVar3),
                        (int)(short)((short)((param_2 *
                                             ((int)(short)((short)(iVar9 / 2) * sVar1) - (int)sVar2)
                                             ) / 0x1e) + sVar2));
      }
    }
  }
  return;
}


