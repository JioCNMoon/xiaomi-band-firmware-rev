// FUN_0ca378e0 @ 0xca378e0  (thumb)

void FUN_0ca378e0(int param_1)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int aiStack_50 [11];
  
  uVar6 = uRam200ee68c;
  if ((uRam200ee68c & 0x50000) == 0) {
    return;
  }
  func_0x0cbbb510(aiStack_50,0,0x28);
  uVar7 = *(uint *)(param_1 + 0xfc);
  uVar3 = *(uint *)(param_1 + 0x100);
  if (uVar7 <= uVar3) {
    iVar12 = 0;
    uVar9 = uVar7;
    do {
      if (((int)uVar9 < (int)uVar7) || ((int)uVar3 < (int)uVar9)) {
        if ((int)(uVar6 << 1) < 0) {
          FUN_0ca4ef40(6,0,0x2ccfa4bc,uVar9);
        }
        FUN_0ca2d04c(0x2ccfa4f8,0x1e);
        uVar7 = *(uint *)(param_1 + 0xfc);
        uVar6 = uRam200ee68c;
      }
      iVar10 = *(int *)(param_1 + 0x144);
      iVar8 = uVar9 - uVar7;
      iVar11 = iVar10 + iVar8 * 8;
      if ((uVar6 & 0x50000) != 0) {
        uVar3 = (uint)(*(byte *)(iVar11 + 2) >> 4);
        if (*(byte *)(iVar11 + 2) < 0xa0) {
LAB_0ca37a64:
          if (2 < uVar3) goto LAB_0ca37960;
          if ((int)(uRam200ee68c << 0xf) < 0) {
            FUN_0ca4ef40(6,0,0x2ccfb6e8,uVar9,*(undefined4 *)(uVar3 * 4 + 0x2ce275c8));
            goto LAB_0ca37960;
          }
          iVar5 = (*(int *)(iVar10 + iVar8 * 8) << 0xc) >> 0x16;
          iVar4 = (int)((uint)*(ushort *)(iVar10 + iVar8 * 8) << 0x16) >> 0x16;
          if (-1 < iVar5) goto LAB_0ca37974;
        }
        else {
          if ((int)(uVar6 << 0xf) < 0) {
            FUN_0ca4ef40(6,0,0x2ccfb6c0,uVar9,uVar3);
            uVar3 = (uint)(*(byte *)(iVar11 + 2) >> 4);
            goto LAB_0ca37a64;
          }
LAB_0ca37960:
          iVar5 = (*(int *)(iVar10 + iVar8 * 8) << 0xc) >> 0x16;
          iVar4 = (int)((uint)*(ushort *)(iVar10 + iVar8 * 8) << 0x16) >> 0x16;
          if (-1 < iVar5) {
LAB_0ca37974:
            iVar2 = *(int *)(param_1 + 0xc);
            if ((((iVar5 <= iVar2) && (-1 < iVar4)) && (iVar4 <= iVar2)) &&
               ((-1 < iVar5 - iVar4 && (iVar5 - iVar4 <= iVar2)))) goto LAB_0ca379a4;
          }
          if ((int)(uRam200ee68c << 0xf) < 0) {
            FUN_0ca4ef40(6,0,0x2ccfb710,uVar9,iVar5,iVar4);
          }
        }
LAB_0ca379a4:
        iVar4 = FUN_0ca2e1a8(param_1,uVar9);
        iVar8 = (*(int *)(iVar10 + iVar8 * 8) << 0xc) >> 0x16;
        uVar6 = uRam200ee68c;
        if ((iVar4 != iVar8) && ((int)(uRam200ee68c << 0xf) < 0)) {
          FUN_0ca4ef40(6,0,0x2ccfb758,uVar9,iVar8,iVar4);
          uVar6 = uRam200ee68c;
        }
      }
      bVar1 = *(byte *)(iVar11 + 2) >> 4;
      if (*(byte *)(iVar11 + 2) < 0xa0) {
        aiStack_50[bVar1] = aiStack_50[bVar1] + 1;
        uVar3 = *(uint *)(param_1 + 0x100);
        if (uVar3 < uVar9 + 1) goto LAB_0ca379fc;
      }
      else {
        uVar3 = *(uint *)(param_1 + 0x100);
        iVar12 = iVar12 + 1;
        if (uVar3 < uVar9 + 1) goto LAB_0ca379fc;
      }
      uVar9 = uVar9 + 1;
      uVar7 = *(uint *)(param_1 + 0xfc);
    } while( true );
  }
  if ((int)(uVar6 << 0xf) < 0) {
    FUN_0ca4ef40(6,0,0x2ccfb7e4);
    if ((int)(uRam200ee68c << 0xf) < 0) {
      FUN_0ca4ef40(6,0,0x2ccfb7fc,0);
      goto LAB_0ca37c68;
    }
    goto LAB_0ca37a0c;
  }
LAB_0ca37a04:
  if ((((((int)(uRam200ee68c << 0xf) < 0) &&
        (FUN_0ca4ef40(6,0,0x2ccfb848,0x2ccfb860,aiStack_50[1]), (int)(uRam200ee68c << 0xf) < 0)) &&
       (FUN_0ca4ef40(6,0,0x2ccfb848,0x2ccfb86c,aiStack_50[2]), (int)(uRam200ee68c << 0xf) < 0)) &&
      (((FUN_0ca4ef40(6,0,0x2ccfb848,0x2ccfb878,aiStack_50[3]), (int)(uRam200ee68c << 0xf) < 0 &&
        (FUN_0ca4ef40(6,0,0x2ccfb848,0x2ccfb880,aiStack_50[4]), (int)(uRam200ee68c << 0xf) < 0)) &&
       ((FUN_0ca4ef40(6,0,0x2ccfb848,0x2ccfb88c,aiStack_50[5]), (int)(uRam200ee68c << 0xf) < 0 &&
        ((FUN_0ca4ef40(6,0,0x2ccfb848,0x2ccfb894,aiStack_50[6]), (int)(uRam200ee68c << 0xf) < 0 &&
         (FUN_0ca4ef40(6,0,0x2ccfb848,0x2ccfb89c,aiStack_50[7]), (int)(uRam200ee68c << 0xf) < 0)))))
       ))) && (FUN_0ca4ef40(6,0,0x2ccfb848,0x2ccfb8a8,aiStack_50[8]), (int)(uRam200ee68c << 0xf) < 0
              )) {
    FUN_0ca4ef40(6,0,0x2ccfb848,0x2ccfb8b4,aiStack_50[9]);
  }
LAB_0ca37a0c:
  if (*(int *)(param_1 + 0x120) != aiStack_50[7]) {
    if (-1 < (int)(uRam200ee68c << 0xf)) {
      if (aiStack_50[3] != *(int *)(param_1 + 0x154)) {
        return;
      }
      goto joined_r0x0ca37af4;
    }
    FUN_0ca4ef40(6,0,0x2ccfb8bc,*(int *)(param_1 + 0x120),aiStack_50[7]);
  }
  if (*(int *)(param_1 + 0x154) != aiStack_50[3]) {
    if (-1 < (int)(uRam200ee68c << 0xf)) {
      return;
    }
    FUN_0ca4ef40(6,0,0x2ccfb8f4,*(int *)(param_1 + 0x154),aiStack_50[3]);
  }
joined_r0x0ca37af4:
  if ((1 < (uint)aiStack_50[8]) && ((int)(uRam200ee68c << 0xf) < 0)) {
    iVar12 = FUN_0ca4efc4();
    if (iVar12 != 0) {
      FUN_0c9fbb04(6,0,0x2ccfb928,&stack0xffffffdc);
    }
    return;
  }
  return;
LAB_0ca379fc:
  iVar8 = aiStack_50[4];
  if (-1 < (int)(uVar6 << 0xf)) goto LAB_0ca37a04;
  FUN_0ca4ef40(6,0,0x2ccfb7e4);
  if ((int)(uRam200ee68c << 0xf) < 0) {
    FUN_0ca4ef40(6,0,0x2ccfb7fc,iVar12);
    if (1 < (uint)iVar8) {
      if (-1 < (int)(uRam200ee68c << 0xf)) goto LAB_0ca37a0c;
      FUN_0ca4ef40(6,0,0x2ccfb824);
    }
LAB_0ca37c68:
    if ((int)(uRam200ee68c << 0xf) < 0) {
      FUN_0ca4ef40(6,0,0x2ccfb848,0x2cbf9a9c,aiStack_50[0]);
    }
    goto LAB_0ca37a04;
  }
  goto LAB_0ca37a0c;
}


