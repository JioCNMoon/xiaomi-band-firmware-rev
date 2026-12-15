// FUN_0c71d03c @ 0xc71d03c  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c7199f2) */
/* WARNING: Removing unreachable block (ram,0x0c71941c) */

void FUN_0c71d03c(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  char *pcVar6;
  byte bVar7;
  undefined4 uVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  undefined1 *puVar12;
  undefined8 uStack_1a8;
  undefined4 uStack_1a0;
  undefined4 uStack_19c;
  undefined4 uStack_198;
  undefined4 uStack_194;
  char acStack_190 [56];
  undefined1 auStack_158 [56];
  undefined1 auStack_120 [128];
  undefined1 auStack_a0 [136];
  undefined4 uStack_18;
  
  uStack_18 = 0x2cdd6e70;
  FUN_0ca4ef40(6,0,0x2cc7dd58,0x2cc87ddc);
  uRam2010b828 = 1;
  if (cRam2010b82a == '\0') {
    if (cRam2010b829 != '\x01') {
      cRam2010b82a = 1;
      FUN_0ca4ef40(6,0,0x2cc7da78,0x2cc87ddc,0x2cdd6e5c);
      func_0x0c595e00(acStack_190,0,0x36);
      func_0x0c595e00(auStack_158,0,0x36);
      uStack_1a0 = 0;
      uStack_19c = 0;
      uStack_198 = 0;
      uStack_194 = 0;
      uStack_1a8 = FUN_0ca4fa14();
      puVar2 = (undefined4 *)FUN_0ca52f6c(&uStack_1a8);
      if ((((puVar2[5] == iRam2010b840) && (puVar2[7] == iRam2010b848)) &&
          (puVar2[2] == iRam2010b834)) && (puVar2[1] == iRam2010b830)) {
        bRam2010b858 = bRam2010b858 + 1;
        bVar7 = bRam2010b858;
      }
      else {
        bRam2010b858 = 1;
        puVar10 = puVar2;
        puVar1 = (undefined4 *)0x2010b82c;
        do {
          puVar11 = puVar1;
          puVar9 = puVar10;
          uVar4 = puVar9[1];
          uVar5 = puVar9[2];
          uVar8 = puVar9[3];
          puVar10 = puVar9 + 4;
          *puVar11 = *puVar9;
          puVar11[1] = uVar4;
          puVar11[2] = uVar5;
          puVar11[3] = uVar8;
          puVar1 = puVar11 + 4;
        } while (puVar10 != puVar2 + 8);
        uVar4 = puVar9[5];
        uVar5 = puVar9[6];
        puVar11[4] = *puVar10;
        puVar11[5] = uVar4;
        puVar11[6] = uVar5;
        bVar7 = 1;
      }
      FUN_0ca4ef40(6,0,0x2cc7dda8,0x2cc87ddc,0x2cdd6ee8,bVar7);
      bVar7 = bRam2010b858;
      func_0x0c596e18(auStack_120,0,0x80);
      func_0x0c596e18(auStack_a0,0,0x80);
      uVar4 = FUN_0ca41974(0x2cc7ddc0);
      FUN_0ca46938(auStack_120,0x80,uVar4,puVar2[5] + 0x76c,puVar2[4] + 1,puVar2[3]);
      uVar4 = FUN_0ca41974(0x2cc7ddbc);
      FUN_0ca46938(auStack_a0,0x80,uVar4,puVar2[5] + 0x76c,puVar2[4] + 1,puVar2[3]);
      uVar4 = FUN_0ca41974(0x2cc7dddc);
      FUN_0ca46938(acStack_190,0x36,uVar4,auStack_120,puVar2[2],puVar2[1]);
      uVar4 = FUN_0ca41974(0x2cc7ddfc);
      uVar5 = puVar2[1];
      uVar8 = puVar2[2];
      FUN_0ca46938(auStack_158,0x36,uVar4,auStack_a0,uVar8,uVar5);
      if (1 < bVar7) {
        FUN_0ca46938(&uStack_1a0,8,0x2cc7de20,bVar7,uVar8,uVar5);
        FUN_0ca4e92c(acStack_190,&uStack_1a0,5);
        FUN_0ca46938(&uStack_198,8,0x2cc7de28,bVar7);
        FUN_0ca4e92c(auStack_158,&uStack_198,5);
      }
      FUN_0ca4e92c(acStack_190,0x2cc7de30,5);
      if (acStack_190[0] != '\0') {
        pcVar6 = acStack_190;
        do {
          while (acStack_190[0] == ' ') {
            *pcVar6 = '_';
            pcVar6 = pcVar6 + 1;
            acStack_190[0] = *pcVar6;
            if (acStack_190[0] == '\0') goto code_r0x0c7190b2;
          }
          pcVar6 = pcVar6 + 1;
          acStack_190[0] = *pcVar6;
        } while (acStack_190[0] != '\0');
      }
code_r0x0c7190b2:
      pcVar6 = acStack_190;
      puVar12 = auStack_158;
      FUN_0ca4ef40(6,0,0x2cc7de38,0x2cc87ddc,0x2cdd6e48,pcVar6,auStack_158);
      if (iRam2010b860 != 0) {
        func_0x0c596b38();
      }
      iVar3 = func_0x0c596660(0xd4);
      if (iVar3 == 0) {
        FUN_0ca4ef40(3,0,0x2cc7de5c,0x2cc87ddc,0x2cdd6e38,pcVar6,puVar12);
      }
      else {
        func_0x0c595e00(iVar3,0,0xd4);
        FUN_0ca4ecfc(iVar3,acStack_190,0x36);
        FUN_0ca4ecfc(iVar3 + 0x94,auStack_158,0x36);
        *(undefined1 *)(iVar3 + 0x35) = 0;
        *(undefined1 *)(iVar3 + 0xc9) = 0;
        uVar4 = FUN_0ca4fa14();
        iRam2010b860 = iVar3;
        *(undefined4 *)(iVar3 + 0x90) = uVar4;
      }
      FUN_0ca4ef40(6,0,0x2cc7de78,0x2cc87ddc,0x2cdd6e28,acStack_190);
      func_0x0c595e00(0x2010b868,0,0x4a0);
      FUN_0ca46938(0x2010a748,0xff,0x2cbf3b7c,0x2cc7daac,acStack_190);
      uRam2010a745 = 0;
      uRam2010b878 = 0x2cc7de90;
      uRam2010bd00 = 0xc719d19;
      uRam2010b874 = 0x2cd68e90;
      uRam2010b86c = 0;
      uRam2010b870 = 0x26;
      uRam2010b87c = 0;
      func_0x0c596e18(0x2010b87d,0,0x400);
      func_0x0c595e30(0x2010bc7d,0x2cc7de98,0x67);
      FUN_0c8f8c48(0xc718c85);
      FUN_0ca4ef40(6,0,0x2cc7df00,0x2cc87ddc,0x2cdd6e28,0x2010a748,0x2010bc7d);
      uRam2010a73d = 0x26;
      if (iRam2010a740 != 0) {
        func_0x0c596ec8();
        iRam2010a740 = 0;
      }
      iRam2010a740 = func_0x0c596ed8(0xc718d49,0x1e,0);
      return;
    }
    FUN_0ca4ef40(6,0,0x2cc7da5c,0x2cc87ddc,0x2cdd6e5c,1);
  }
  else {
    FUN_0ca4ef40(6,0,0x2cc7da40,0x2cc87ddc,0x2cdd6e5c,cRam2010b82a);
  }
  return;
}


