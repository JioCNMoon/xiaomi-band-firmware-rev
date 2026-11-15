//  @ 0xc1de284  (thumb)

void FUN_0c1de284(undefined4 param_1,int *param_2)

{
  short sVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  short sVar5;
  short sVar6;
  short sVar7;
  short sVar8;
  short sVar9;
  short sVar10;
  int iVar11;
  int iVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  int iVar15;
  undefined4 uVar16;
  byte bVar17;
  short sVar18;
  short *psVar19;
  short sStack_108;
  short sStack_106;
  short sStack_104;
  short sStack_102;
  short sStack_100;
  short sStack_fe;
  short sStack_fc;
  short sStack_fa;
  short sStack_f8;
  short sStack_f6;
  short sStack_f4;
  short sStack_f2;
  short sStack_f0;
  short sStack_ee;
  undefined1 auStack_ec [44];
  undefined1 auStack_c0 [4];
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  short *psStack_b4;
  short *psStack_b0;
  undefined4 uStack_8c;
  short sStack_78;
  short sStack_76;
  
  iVar11 = func_0x0c1c098c(0x2c6833f0);
  if (iVar11 == 1) {
    iVar11 = *param_2;
    bVar17 = *(byte *)(param_2 + 2) & 0x7f;
    if (bVar17 == 0x2e) {
      psVar19 = (short *)param_2[4];
      iVar12 = func_0x0c1ba7f6(iVar11,0);
      sVar18 = *(short *)(iVar12 + 8);
      uVar13 = func_0x0c1ba810(iVar11,0);
      uVar14 = func_0x0c1ba802(iVar11,0);
      FUN_0c1d9f40(&sStack_78,*(undefined4 *)(iVar11 + 0x24),iVar12,uVar14,uVar13,0x1fff,0);
      sVar1 = func_0x0c1c96b0(iVar11,0);
      sVar2 = func_0x0c1ba2b8(iVar11,0x20000);
      sVar3 = func_0x0c1ba2c6(iVar11,0x20000);
      sVar4 = func_0x0c1ba18c(iVar11,0x20000);
      sVar5 = func_0x0c1ba19a(iVar11,0x20000);
      *psVar19 = sVar2 + sVar3 + sStack_78 + sVar1 + sVar18;
      sVar18 = sVar5 + sVar4 + sVar18;
      if (sVar18 < sStack_76) {
        sVar18 = sStack_76;
      }
      psVar19[1] = sVar18;
    }
    else if (bVar17 == 0x14) {
      psVar19 = (short *)param_2[4];
      iVar11 = func_0x0c1bad46(iVar11,0x20000);
      iVar12 = (int)*psVar19;
      if (iVar11 < iVar12) {
        iVar11 = iVar12;
      }
      *psVar19 = (short)iVar11;
    }
    else if (bVar17 == 0x16) {
      uVar13 = func_0x0c1c12d0(param_2);
      iVar12 = func_0x0c1ba7f6(iVar11,0);
      sVar18 = *(short *)(iVar12 + 8);
      iVar15 = func_0x0c1baf34(iVar11,0);
      sVar1 = func_0x0c1ba6ac(iVar11,0);
      sVar2 = func_0x0c1ba18c(iVar11,0);
      if (iVar15 == 1) {
        sVar3 = func_0x0c1ba2c6();
      }
      else {
        sVar3 = func_0x0c1ba2b8(iVar11,0);
        sVar3 = sVar1 + sVar3;
      }
      sVar5 = func_0x0c1c96b0(iVar11,0);
      sVar6 = func_0x0c1ba2b8(iVar11,0x20000);
      sVar7 = func_0x0c1ba2c6(iVar11,0x20000);
      sVar8 = func_0x0c1ba18c(iVar11,0x20000);
      sVar4 = func_0x0c1ba19a(iVar11,0x20000);
      sVar9 = func_0x0c1ba668(iVar11,0x20000);
      sVar10 = func_0x0c1ba676(iVar11,0x20000);
      func_0x0c1c3e7c(&sStack_78);
      func_0x0c1ba83a(iVar11,0x20000,&sStack_78);
      if (iVar15 == 1) {
        sStack_100 = *(short *)(iVar11 + 0x18) - sVar3;
        sStack_104 = ((sStack_100 + (1 - sVar18)) - sVar6) - sVar7;
      }
      else {
        sStack_104 = sVar3 + *(short *)(iVar11 + 0x14);
        sStack_100 = sStack_104 + sVar6 + sVar7 + sVar18 + -1;
      }
      sVar3 = *(short *)(iVar11 + 0x16) + sVar2 + sVar1;
      sVar4 = sVar4 + sVar18 + -1 + sVar3 + sVar8;
      sStack_102 = sVar3;
      sStack_fe = sVar4;
      func_0x0c1ba580(&sStack_fc,&sStack_104);
      sStack_fc = sStack_fc - sVar9;
      sStack_f8 = sVar9 + sStack_f8;
      sStack_fa = sStack_fa - sVar10;
      sStack_f6 = sVar10 + sStack_f6;
      func_0x0c1bf0b8(auStack_c0,uVar13);
      psStack_b0 = &sStack_78;
      uStack_bc = 0x2c6833f0;
      uStack_8c = 0x20000;
      uStack_b8 = 0;
      psStack_b4 = &sStack_fc;
      func_0x0c1c0ad4(iVar11,0x1b,auStack_c0);
      func_0x0c1c1a90(uVar13,&sStack_78,&sStack_fc);
      func_0x0c1c0ad4(iVar11,0x1c,auStack_c0);
      uVar14 = func_0x0c1ba810(iVar11,0);
      uVar16 = func_0x0c1ba802(iVar11,0);
      FUN_0c1d9f40(&sStack_108,*(undefined4 *)(iVar11 + 0x24),iVar12,uVar16,uVar14,0x1fff,0);
      func_0x0c1c3e1c(auStack_ec);
      func_0x0c1baae4(iVar11,0,auStack_ec);
      if (iVar15 == 1) {
        sStack_f0 = sStack_104 - sVar5;
        sStack_f4 = sStack_f0 - sStack_108;
      }
      else {
        sStack_f4 = sVar5 + sStack_100;
        sStack_f0 = sStack_f4 + sStack_108;
      }
      sStack_f2 = sVar2 + sVar1 + *(short *)(iVar11 + 0x16) +
                  (short)(((int)(short)(sVar4 + (1 - sVar3)) - (int)sVar18) / 2);
      sStack_ee = sStack_f2 + sStack_106;
      func_0x0c1c5d14(uVar13,auStack_ec,&sStack_f4,*(undefined4 *)(iVar11 + 0x24),0);
    }
  }
  return;
}


