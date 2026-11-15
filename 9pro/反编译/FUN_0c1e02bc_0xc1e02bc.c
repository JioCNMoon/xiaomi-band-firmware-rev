//  @ 0xc1e02bc  (thumb)

void FUN_0c1e02bc(int param_1,int param_2)

{
  short sVar1;
  short sVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  short sVar8;
  int iVar9;
  int *piVar10;
  byte bVar11;
  uint uVar12;
  int *piVar13;
  int iVar14;
  bool bVar15;
  short sStack_30;
  short sStack_2e;
  short sStack_2c;
  short sStack_2a;
  
  piVar10 = piRam200bf388;
  iVar3 = func_0x0c1b9ed0(piRam200bf388);
  if (iVar3 != 1) {
    return;
  }
  iVar3 = func_0x0c1b9f7a(piVar10);
  if (iVar3 != 0) {
    return;
  }
  func_0x0c1b9f2c(piVar10,&sStack_30);
  iVar3 = FUN_0c1de96a(param_1);
  if ((param_2 != 0) && (-1 < (int)((uint)*(byte *)(param_1 + 0x78) << 0x1f))) {
    if (iVar3 == 0) {
      sVar1 = *(short *)(param_1 + 0x72);
      sVar8 = sStack_2e;
    }
    else {
      sVar1 = *(short *)(param_1 + 0x70);
      sVar8 = sStack_30;
    }
    uVar12 = (uint)(short)(sVar8 - sVar1);
    if ((int)uVar12 < 0) {
      uVar12 = -uVar12;
    }
    if ((uVar12 & 0xffff) < (uint)*(byte *)(*piVar10 + 0x18)) {
      return;
    }
  }
  piVar13 = (int *)(param_1 + 0x30);
  if (*(int *)(param_1 + 0x74) == 0) {
    *(byte *)(param_1 + 0x78) = *(byte *)(param_1 + 0x78) | 1;
    if ((*(byte *)(param_1 + 0x5c) & 3) == 2) {
      func_0x0c1b9f2c(piVar10,&sStack_2c);
      iVar9 = FUN_0c1de96a(param_1);
      iVar14 = func_0x0c1baf34(param_1,0);
      if (iVar9 == 0) {
        iVar9 = (int)sStack_2a;
        iVar14 = (int)*(short *)(param_1 + 0x6a);
        if (iVar14 <= iVar9) {
          if (*(short *)(param_1 + 0x66) < iVar9) goto LAB_0c1e04f0;
          iVar5 = ((int)*(short *)(param_1 + 0x62) +
                  ((int)*(short *)(param_1 + 0x66) - (int)*(short *)(param_1 + 0x62)) / 2) - iVar9;
          if (iVar5 < 0) {
            iVar5 = -iVar5;
          }
          sVar8 = (short)iVar5;
          iVar9 = (iVar14 + (*(short *)(param_1 + 0x6e) - iVar14) / 2) - iVar9;
LAB_0c1e04bc:
          if (iVar9 < 0) {
            iVar9 = -iVar9;
          }
          if ((short)iVar9 < sVar8) {
            *(int *)(param_1 + 0x74) = param_1 + 0x24;
            bVar11 = *(byte *)(param_1 + 0x78) & 0xfd;
          }
          else {
            *(int **)(param_1 + 0x74) = piVar13;
            bVar11 = *(byte *)(param_1 + 0x78) | 2;
          }
          *(byte *)(param_1 + 0x78) = bVar11;
          goto LAB_0c1e034e;
        }
      }
      else {
        iVar9 = (int)sStack_2c;
        if (iVar14 == 1) {
          if (*(short *)(param_1 + 0x68) <= iVar9) {
            if (iVar9 <= *(short *)(param_1 + 100)) goto LAB_0c1e048e;
            goto LAB_0c1e04f0;
          }
        }
        else if (iVar9 <= *(short *)(param_1 + 0x6c)) {
          if (*(short *)(param_1 + 0x60) <= iVar9) {
LAB_0c1e048e:
            iVar14 = ((int)*(short *)(param_1 + 0x60) +
                     ((int)*(short *)(param_1 + 100) - (int)*(short *)(param_1 + 0x60)) / 2) - iVar9
            ;
            if (iVar14 < 0) {
              iVar14 = -iVar14;
            }
            sVar8 = (short)iVar14;
            iVar9 = ((int)*(short *)(param_1 + 0x68) +
                    ((int)*(short *)(param_1 + 0x6c) - (int)*(short *)(param_1 + 0x68)) / 2) - iVar9
            ;
            goto LAB_0c1e04bc;
          }
LAB_0c1e04f0:
          *(int **)(param_1 + 0x74) = piVar13;
          goto LAB_0c1e034e;
        }
      }
    }
    *(int *)(param_1 + 0x74) = param_1 + 0x24;
  }
LAB_0c1e034e:
  iVar9 = *(int *)(param_1 + 0x2c);
  iVar14 = iVar9 - *(int *)(param_1 + 0x28);
  if (iVar3 == 0) {
    iVar9 = func_0x0c1ba18c(param_1,0);
    iVar5 = func_0x0c1ba19a(param_1,0);
    iVar9 = (((*(short *)(param_1 + 0x1a) + 1) - (uint)*(ushort *)(param_1 + 0x16)) - iVar5) - iVar9
    ;
    sVar8 = (short)iVar9;
    iVar9 = (iVar14 * ((iVar5 + *(short *)(param_1 + 0x1a)) - (int)sStack_2e) +
            ((int)sVar8 - (iVar9 * 0x10000 >> 0x1f) >> 1)) / (int)sVar8;
    iVar5 = *(int *)(param_1 + 0x28);
  }
  else {
    iVar4 = func_0x0c1ba2b8(param_1,0);
    iVar5 = func_0x0c1ba2c6(param_1,0);
    sVar1 = *(short *)(param_1 + 0x18);
    sVar8 = *(short *)(param_1 + 0x14);
    sVar2 = (short)iVar4;
    iVar6 = func_0x0c1baf34(param_1,0);
    bVar15 = iVar6 == 1;
    if (bVar15) {
      iVar9 = (int)*(short *)(param_1 + 0x18);
    }
    if (!bVar15) {
      iVar9 = (int)*(short *)(param_1 + 0x14);
    }
    if (bVar15) {
      iVar4 = -iVar5;
    }
    iVar5 = (int)(short)((((sVar1 + 1) - sVar8) - sVar2) - (short)iVar5);
    if (bVar15) {
      iVar9 = (iVar9 + iVar4) - (int)sStack_30;
    }
    else {
      iVar9 = (int)sStack_30 - (iVar9 + iVar4);
    }
    if (iVar5 == 0) goto LAB_0c1e03c8;
    iVar5 = (iVar14 * iVar9 + iVar5 / 2) / iVar5;
    iVar9 = *(int *)(param_1 + 0x28);
  }
  iVar9 = iVar9 + iVar5;
LAB_0c1e03c8:
  piVar10 = *(int **)(param_1 + 0x74);
  iVar5 = *(int *)(param_1 + 0x28);
  iVar14 = *(int *)(param_1 + 0x2c);
  if (piVar10 == piVar13) {
    iVar14 = *(int *)(param_1 + 0x24);
  }
  else {
    iVar5 = *(int *)(param_1 + 0x30);
  }
  if (iVar14 <= iVar9) {
    iVar9 = iVar14;
  }
  if (iVar9 < iVar5) {
    iVar9 = iVar5;
  }
  if (*piVar10 != iVar9) {
    *piVar10 = iVar9;
    if (iVar3 == 0) {
      uVar7 = 0x100;
    }
    else {
      uVar7 = 0x200;
    }
    func_0x0c1bbaba(param_1,uVar7);
    func_0x0c1bb38a(param_1);
    func_0x0c1c0ad4(param_1,0x1d,0);
  }
  return;
}


