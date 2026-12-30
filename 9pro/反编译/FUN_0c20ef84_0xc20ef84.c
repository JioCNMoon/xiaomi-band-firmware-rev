// FUN_0c20ef84 @ 0xc20ef84  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c20ef84(undefined4 param_1,int param_2)

{
  short sVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  int iVar5;
  ushort uVar6;
  int iVar7;
  ushort uVar8;
  int iVar9;
  int iVar10;
  
  iVar7 = _FUN_0c20f0cc[1];
  iVar10 = *_FUN_0c20f0cc;
  if ((char)_FUN_0c20f0cc[2] == '\0') {
    while (iVar9 = iVar10, iVar9 < iVar7) {
      iVar5 = FUN_0c1c073c(param_1,iVar9);
      iVar10 = iVar9 + 1;
      if (iVar5 != 0) {
        sVar4 = (short)uRam200cabe4 + 8;
        uVar6 = (ushort)iVar9 & 1;
        sVar1 = (short)uRam200cabe0 + 10;
        sVar2 = (short)(iVar9 / 2) * sVar1;
        if (iVar9 < 0) {
          uVar6 = -uVar6;
        }
        uVar8 = (ushort)iVar10 & 1;
        if (iVar10 < 0) {
          uVar8 = -uVar8;
        }
        sVar3 = uVar6 * sVar4;
        FUN_0c1baf42(iVar5,(int)(short)((short)((param_2 *
                                                ((int)(short)(uVar8 * sVar4) - (int)sVar3)) / 0x1e)
                                       + sVar3),
                     (int)(short)((short)((param_2 *
                                          ((int)(short)((short)(iVar10 / 2) * sVar1) - (int)sVar2))
                                         / 0x1e) + sVar2));
      }
    }
  }
  else {
    while (iVar9 = iVar10, iVar9 <= iVar7) {
      iVar5 = FUN_0c1c073c(param_1,iVar9);
      iVar10 = iVar9 + 1;
      if (iVar5 != 0) {
        sVar4 = (short)uRam200cabe4 + 8;
        sVar1 = (short)uRam200cabe0 + 10;
        sVar2 = (short)(iVar10 / 2) * sVar1;
        uVar6 = (ushort)iVar10 & 1;
        if (iVar10 < 0) {
          uVar6 = -uVar6;
        }
        uVar8 = (ushort)iVar9 & 1;
        if (iVar9 < 0) {
          uVar8 = -uVar8;
        }
        sVar3 = uVar6 * sVar4;
        FUN_0c1baf42(iVar5,(int)(short)((short)((param_2 *
                                                ((int)(short)(uVar8 * sVar4) - (int)sVar3)) / 0x1e)
                                       + sVar3),
                     (int)(short)((short)((param_2 *
                                          ((int)(short)((short)(iVar9 / 2) * sVar1) - (int)sVar2)) /
                                         0x1e) + sVar2));
      }
    }
  }
  return;
}


