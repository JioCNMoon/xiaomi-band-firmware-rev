// FUN_0c097b04 @ 0xc097b04  (thumb)

void FUN_0c097b04(int param_1,int param_2,int param_3)

{
  ushort uVar1;
  short sVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  bool bVar11;
  bool bVar12;
  bool bVar13;
  
  uVar1 = *(ushort *)(param_2 + 2);
  *(undefined2 *)(param_2 + param_3 * 4 + 6) = 0xffff;
  if (uVar1 == 0) {
    iVar8 = 3;
    iVar10 = 0x8a;
  }
  else {
    iVar8 = 4;
    iVar10 = 7;
  }
  uVar9 = 0xffffffff;
  iVar7 = 0;
  uVar3 = 0;
  uVar5 = (uint)uVar1;
  do {
    if (param_3 < iVar7) {
      return;
    }
    uVar4 = uVar3 + 1;
    uVar6 = (uint)*(ushort *)(param_2 + 6 + iVar7 * 4);
    if ((int)uVar4 < iVar10) {
      if (uVar5 != uVar6) {
        if (iVar8 <= (int)uVar4) goto LAB_0c097b6a;
        iVar8 = param_1 + uVar5 * 4;
        *(short *)(iVar8 + 0xa7c) = (short)uVar4 + *(short *)(iVar8 + 0xa7c);
        if (uVar6 != 0) goto LAB_0c097b5e;
        goto LAB_0c097b8a;
      }
    }
    else {
LAB_0c097b6a:
      if (uVar5 == 0) {
        bVar13 = SBORROW4(uVar4,10);
        bVar11 = (int)(uVar3 - 9) < 0;
        bVar12 = uVar4 == 10;
        if ((int)uVar4 < 0xb) {
          uVar4 = (uint)*(ushort *)(param_1 + 0xac0);
        }
        sVar2 = (short)uVar4;
        if (!bVar12 && bVar11 == bVar13) {
          sVar2 = *(short *)(param_1 + 0xac4);
        }
        if (bVar12 || bVar11 != bVar13) {
          *(short *)(param_1 + 0xac0) = sVar2 + 1;
        }
        if (!bVar12 && bVar11 == bVar13) {
          *(short *)(param_1 + 0xac4) = sVar2 + 1;
        }
      }
      else {
        bVar11 = uVar9 != uVar5;
        if (bVar11) {
          uVar9 = param_1 + uVar5 * 4;
          uVar4 = (uint)*(ushort *)(uVar9 + 0xa7c);
        }
        sVar2 = (short)uVar4;
        if (bVar11) {
          sVar2 = sVar2 + 1;
        }
        if (bVar11) {
          *(short *)(uVar9 + 0xa7c) = sVar2;
        }
        *(short *)(param_1 + 0xabc) = *(short *)(param_1 + 0xabc) + 1;
      }
      if (uVar6 == 0) {
LAB_0c097b8a:
        iVar8 = 3;
        iVar10 = 0x8a;
        uVar9 = uVar5;
      }
      else if (uVar5 == uVar6) {
        iVar8 = 3;
        iVar10 = 6;
        uVar9 = uVar6;
      }
      else {
LAB_0c097b5e:
        iVar8 = 4;
        iVar10 = 7;
        uVar9 = uVar5;
      }
      uVar4 = 0;
    }
    iVar7 = iVar7 + 1;
    uVar3 = uVar4;
    uVar5 = uVar6;
  } while( true );
}


