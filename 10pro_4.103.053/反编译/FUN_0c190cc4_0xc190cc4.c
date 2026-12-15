// FUN_0c190cc4 @ 0xc190cc4  (thumb)

void FUN_0c190cc4(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  undefined1 auStack_1b8 [16];
  int iStack_1a8;
  int iStack_1a4;
  int iStack_1a0;
  int iStack_19c;
  undefined1 auStack_198 [16];
  undefined4 uStack_188;
  uint auStack_dc [4];
  undefined4 uStack_cc;
  int aiStack_a0 [4];
  undefined4 uStack_90;
  float fStack_78;
  undefined4 uStack_74;
  float fStack_70;
  uint uStack_6c;
  int iStack_30;
  int iStack_2c;
  int iStack_28;
  
  iVar5 = func_0x0c195bfc(0x2cd87c74);
  if (iVar5 == 1) {
    iVar5 = func_0x0c195dac(param_2);
    iVar6 = func_0x0c19615c(param_2);
    if (iVar5 == 0x19) {
      iVar5 = func_0x0c195d2c(iVar6,0x30000,0x12);
      aiStack_a0[0] = iVar5;
      iVar10 = func_0x0c195d2c(iVar6,0x30000,0x13);
      aiStack_a0[0] = iVar10;
      iVar8 = func_0x0c195d2c(iVar6,0x30000,0x10);
      aiStack_a0[0] = iVar8;
      aiStack_a0[0] = func_0x0c195d2c(iVar6,0x30000,0x11);
      if (iVar5 < iVar10) {
        iVar5 = iVar10;
      }
      if (iVar5 < iVar8) {
        iVar5 = iVar8;
      }
      if (iVar5 < aiStack_a0[0]) {
        iVar5 = aiStack_a0[0];
      }
      iVar10 = FUN_0c13e74c(iVar6,0x30000);
      iVar10 = iVar5 + 2 + iVar10;
      piVar7 = (int *)func_0x0c195b5c(param_2);
      if (iVar10 < *piVar7) {
        iVar10 = *piVar7;
      }
      *piVar7 = iVar10;
      iVar5 = FUN_0c13e74c(iVar6,0x20000);
      if (iVar5 < iVar10) {
        iVar5 = *piVar7;
      }
      else {
        iVar5 = FUN_0c13e74c(iVar6,0x20000);
      }
      *piVar7 = iVar5;
    }
    else {
      if (iVar5 == 0x21) {
        iVar5 = func_0x0c195d2c(iVar6,0,100);
        aiStack_a0[0] = iVar5;
        if (iVar5 != 0) {
          uVar2 = FUN_0c13d770(iVar6);
          iVar10 = *(int *)(iVar6 + 0x34);
          uVar2 = uVar2 & 1;
          if (iVar10 == -1) {
            iVar10 = 0x100;
            if (uVar2 == 0) {
              iVar8 = 0;
              iVar9 = iVar10;
            }
            else {
              iVar10 = 0;
              iVar8 = 0x100;
              iVar9 = 0x100;
            }
          }
          else {
            iVar8 = uVar2 << 8;
            iVar9 = iVar10 + uVar2 * -0x100;
            if (iVar9 < 0) {
              iVar9 = -iVar9;
            }
          }
          FUN_0c172504(iVar6,0);
          FUN_0c1723e0(aiStack_a0);
          fStack_78 = (float)(longlong)iVar10;
          fStack_70 = (float)(longlong)iVar8;
          uStack_74 = 0xcf000000;
          uStack_6c = (uint)(iVar9 * iVar5) >> 8;
          aiStack_a0[1] = 0x1c07c879;
          uStack_90 = 0x1c07c861;
          aiStack_a0[0] = iVar6;
          FUN_0c172428(aiStack_a0);
        }
        iVar5 = FUN_0c13e878();
        iVar9 = *(int *)(iVar6 + 0x20);
        iVar8 = *(int *)(iVar6 + 0x24);
        iVar11 = *(int *)(iVar6 + 0x1c);
        FUN_0c143e98(iVar6);
        iVar10 = FUN_0c1454bc();
        if (iVar10 != 0) {
          iStack_30 = iVar11 - iVar5;
          iStack_2c = iVar9 - iVar5;
          iStack_28 = iVar8 + iVar5;
          iVar5 = FUN_0c13fabc(iVar6,&iStack_30);
          if (iVar5 != 0) {
            FUN_0c172dd4(&iStack_30,5);
            uVar1 = FUN_0c143e98(iVar6);
            func_0x0c195c84(uVar1,&iStack_30);
            return;
          }
        }
        return;
      }
      if (iVar5 == 0x1b) {
        iVar5 = func_0x0c19615c();
        uVar1 = func_0x0c195c44(param_2);
        FUN_0c13f5b8(iVar5,auStack_1b8);
        FUN_0c14909c(auStack_198);
        uStack_188 = uVar1;
        FUN_0c13dd94(iVar5,0x20000,auStack_198);
        FUN_0c1491ac(uVar1,auStack_198,auStack_1b8);
        iVar6 = FUN_0c13f4dc(iVar5);
        iVar10 = ((*(int *)(iVar5 + 0x24) - *(int *)(iVar5 + 0x1c)) + 1) - iVar6;
        if (*(int *)(iVar5 + 0x34) == -1) {
          uVar2 = FUN_0c13d770(iVar5);
          iStack_1a8 = iVar10;
          if ((uVar2 & 1) == 0) {
            iStack_1a8 = 0;
          }
        }
        else {
          iVar8 = iVar10 * *(int *)(iVar5 + 0x34);
          if (iVar8 < 0) {
            iVar8 = iVar8 + 0xff;
          }
          iStack_1a8 = iVar8 >> 8;
        }
        auStack_dc[0] = func_0x0c195d2c(iVar5,0,0x27);
        if ((auStack_dc[0] & 0xff) == 1) {
          iStack_1a8 = iVar10 - iStack_1a8;
        }
        if (iVar6 < 1) {
          iVar6 = 1;
        }
        iStack_1a8 = iStack_1a8 + *(int *)(iVar5 + 0x1c);
        iStack_1a4 = *(int *)(iVar5 + 0x20);
        iStack_1a0 = iVar6 + -1 + iStack_1a8;
        iStack_19c = *(int *)(iVar5 + 0x28);
        uVar2 = func_0x0c195d2c(iVar5,0x30000,0x12);
        auStack_dc[0] = uVar2;
        uVar3 = func_0x0c195d2c(iVar5,0x30000,0x13);
        auStack_dc[0] = uVar3;
        uVar4 = func_0x0c195d2c(iVar5,0x30000,0x10);
        auStack_dc[0] = uVar4;
        auStack_dc[0] = func_0x0c195d2c(iVar5,0x30000,0x11);
        iStack_1a8 = iStack_1a8 - uVar2;
        iStack_1a0 = iStack_1a0 + uVar3;
        iStack_1a4 = iStack_1a4 - uVar4;
        iStack_19c = iStack_19c + auStack_dc[0];
        FUN_0c14909c(auStack_dc);
        uStack_cc = uVar1;
        FUN_0c13dd94(iVar5,0x30000,auStack_dc);
        FUN_0c1491ac(uVar1,auStack_dc,&iStack_1a8);
        return;
      }
    }
  }
  return;
}


