//  @ 0xc3a5e20  (thumb)

void FUN_0c3a5e20(int param_1)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  byte bVar8;
  uint uVar9;
  uint uVar10;
  float fVar11;
  short sStack_30;
  short sStack_2e;
  short sStack_2c;
  short sStack_2a;
  
  iVar7 = *(int *)(param_1 + 0xc);
  bVar8 = *(byte *)(param_1 + 8) & 0x7f;
  switch(bVar8) {
  case 1:
    if ((*(char *)(iVar7 + 0x2a5) != '\0') && (*(char *)(iVar7 + 0x2ad) != '\0')) {
      *(byte *)(*(int *)(iVar7 + 0x244) + 0x14) = *(byte *)(*(int *)(iVar7 + 0x244) + 0x14) | 1;
    }
    FUN_0c39ecc8(iVar7);
    iVar2 = iRam200bf388;
    if (iRam200bf388 != 0) {
      uVar3 = func_0x0c0e10b8();
      *(undefined4 *)(iVar7 + 0x2ec) = uVar3;
      func_0x0c1b9f2c(iVar2,&sStack_2c);
      *(int *)(iVar7 + 0x2e4) = (int)sStack_2c;
      *(int *)(iVar7 + 0x2e8) = (int)sStack_2a;
    }
    break;
  case 8:
  case 10:
    if (*(char *)(iVar7 + 0x2a5) != '\0') {
      if (*(char *)(iVar7 + 0x2ad) == '\0') {
        return;
      }
      *(byte *)(*(int *)(iVar7 + 0x244) + 0x14) = *(byte *)(*(int *)(iVar7 + 0x244) + 0x14) & 0xfe;
      func_0x0c1d86bc();
    }
    iVar2 = iRam200bf388;
    if (*(char *)(iVar7 + 0x2ad) == '\0') {
      return;
    }
    if (iRam200bf388 == 0) {
      return;
    }
    func_0x0c1b9f2c(iRam200bf388,&sStack_30);
    uVar9 = (int)sStack_2e - *(int *)(iVar7 + 0x2e8);
    uVar10 = (int)sStack_30 - *(int *)(iVar7 + 0x2e4);
    if ((int)(((uVar9 ^ (int)uVar9 >> 0x1f) - ((int)uVar9 >> 0x1f)) -
             ((uVar10 ^ (int)uVar10 >> 0x1f) - ((int)uVar10 >> 0x1f))) < 0x1a) {
      uVar4 = func_0x0c1d967e(*(undefined4 *)(iVar7 + 0x2ec));
      cVar1 = *(char *)(iVar7 + 0x2ac);
      if (cVar1 == '\0') {
        iVar6 = *(int *)(iVar7 + 0x2d4) - (*(int *)(iVar7 + 0x2d4) >> 0x1f);
        uVar9 = uVar10;
      }
      else {
        iVar6 = *(int *)(iVar7 + 0x2d8) - (*(int *)(iVar7 + 0x2d8) >> 0x1f);
      }
      if ((299 < uVar4) ||
         (iVar5 = (uVar9 ^ (int)uVar9 >> 0x1f) - ((int)uVar9 >> 0x1f), iVar6 >> 1 <= iVar5)) {
        func_0x0c1b9f92(iVar2,&sStack_2c);
        if (cVar1 == '\0') {
          fVar11 = (float)(longlong)((int)sStack_2c << 1);
        }
        else {
          fVar11 = 0.0;
        }
        *(float *)(iVar7 + 0x2f0) = fVar11;
        if (cVar1 == '\0') {
          fVar11 = 0.0;
        }
        else {
          fVar11 = (float)(longlong)((int)sStack_2a << 1);
        }
        *(float *)(iVar7 + 0x2f4) = fVar11;
        *(byte *)(*(int *)(iVar7 + 0x248) + 0x14) = *(byte *)(*(int *)(iVar7 + 0x248) + 0x14) & 0xfe
        ;
        func_0x0c1d86bc();
        return;
      }
      *(int *)(iVar7 + 0x2e4) = (int)sStack_30;
      *(int *)(iVar7 + 0x2e8) = (int)sStack_2e;
      if (iVar5 < 0x1a) {
        if (bVar8 != 8) {
          return;
        }
      }
      else {
        iVar2 = FUN_0c3a1a3a(iVar7);
        if ((int)uVar9 < 1) {
          iVar6 = 1;
        }
        else {
          iVar6 = -1;
        }
        iVar2 = iVar2 + iVar6;
        iVar5 = *(int *)(iVar7 + 0x250) - *(int *)(iVar7 + 0x24c) >> 2;
        iVar6 = FUN_0c398a1e(iVar7);
        if (iVar6 != 0) {
          iVar2 = (iVar2 + iVar5) - iVar5 * ((iVar2 + iVar5) / iVar5);
code_r0x0c3a6034:
          FUN_0c3a1d04(iVar7,iVar2,1);
          return;
        }
        if ((-1 < iVar2) && (iVar2 < iVar5)) goto code_r0x0c3a6034;
      }
    }
    func_0x0c418078(iVar7);
    break;
  case 0xb:
    if (*(int *)(iVar7 + 0x250) != *(int *)(iVar7 + 0x24c)) {
      iVar2 = FUN_0c398a1e(iVar7);
      if (iVar2 != 0) {
        FUN_0c3a1bcc(iVar7);
      }
      uVar3 = FUN_0c3a1a3a(iVar7);
      FUN_0c39ec30(iVar7,uVar3);
      iVar2 = FUN_0c3a1a3a(iVar7);
      if (iVar2 != *(int *)(iVar7 + 0x270)) {
        *(float *)(iVar7 + 0x2f0) = *(float *)(iVar7 + 0x2f0) * 0.5;
        *(float *)(iVar7 + 0x2f4) = *(float *)(iVar7 + 0x2f4) * 0.5;
      }
    }
  }
  return;
}


