// FUN_0c1d6a30 @ 0xc1d6a30  (thumb)

int FUN_0c1d6a30(void)

{
  undefined1 uVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  undefined1 *puVar5;
  uint uVar6;
  char *pcVar7;
  undefined1 **ppuVar8;
  int iVar9;
  undefined1 *apuStack_330 [4];
  undefined4 uStack_320;
  undefined4 uStack_31c;
  undefined8 uStack_318;
  undefined1 uStack_310;
  uint auStack_308 [4];
  undefined1 auStack_2f8 [112];
  undefined1 auStack_288 [128];
  int aiStack_208 [2];
  undefined1 uStack_200;
  uint uStack_1fc;
  undefined2 uStack_1f8;
  int iStack_1f4;
  int *apiStack_1f0 [24];
  int *apiStack_190 [24];
  undefined2 uStack_130;
  undefined1 uStack_12e;
  char acStack_128 [96];
  int iStack_c8;
  int iStack_60;
  
  apuStack_330[0] = (undefined1 *)0x1;
  apuStack_330[1] = (undefined1 *)0x41;
  func_0x0c595e30(auStack_2f8,0x2cd77dd8,0x6e);
  apuStack_330[3] = (undefined1 *)func_0x0c595e30(auStack_288,0x2cd77e48,0x7e);
  uStack_320 = 0x6e;
  uStack_31c = 0x7e;
  aiStack_208[1] = 0x7fffffff;
  uStack_1f8 = 4;
  uStack_200 = 0xff;
  iStack_1f4 = -1;
  uStack_1fc = 0;
  uStack_130 = 0;
  uStack_12e = 0;
  apuStack_330[2] = auStack_2f8;
  aiStack_208[0] = FUN_0ca284b8(0x2cbca1fc,0x403);
  if (aiStack_208[0] < 0) {
    piVar4 = (int *)FUN_0ca40254();
    FUN_0c9ef2d8(0x1103,0,0x3947df47,0x2cd77dac,0x2cbca1fc,-*piVar4);
  }
  else {
    uVar2 = FUN_0c27b8c0();
    FUN_0c2809d0(uVar2,apiStack_190);
    auStack_308[0] = 0;
    auStack_308[1] = 0;
    auStack_308[2] = 0;
    auStack_308[3] = 0;
    iVar3 = FUN_0ca27b7c(aiStack_208[0],0x3f00,auStack_308);
    if ((-1 < iVar3) && ((auStack_308[0] & 6) != 0)) {
      if ((int)(auStack_308[0] << 0x12) < 0) {
        uStack_1fc = uStack_1fc | 4;
      }
      if ((int)(auStack_308[0] << 0x11) < 0) {
        uStack_1fc = uStack_1fc | 0x22;
      }
      iVar3 = FUN_0c54c948(0x2cbca1c4,0xffffffff);
      if (iVar3 < 0) {
        uVar6 = FUN_0c54c948(0x2cbca208,0xffffffff);
        if (uVar6 < 3) {
          uVar1 = *(undefined1 *)(uVar6 * 4 + 0x2cd77da0);
        }
        else {
          uVar1 = 4;
        }
        uStack_1f8 = CONCAT11(uStack_1f8._1_1_,uVar1);
        FUN_0c54c84c(0x2cbca1c4,uVar1);
      }
      else {
        uStack_1f8 = CONCAT11(uStack_1f8._1_1_,(char)iVar3);
      }
      iVar3 = FUN_0c54c588(0x2cbca1e0,acStack_128,0x2ccef414);
      if ((iVar3 < 1) || (acStack_128[0] == '\0')) {
        uVar1 = FUN_0c54c764(0x2cbca220,0);
        uStack_1f8 = CONCAT11(uVar1,(undefined1)uStack_1f8);
        FUN_0c54c618(0x2cbca1e0);
      }
      else {
        uVar1 = FUN_0c54c764(0x2cbca1e0,0);
        uStack_1f8 = CONCAT11(uVar1,(undefined1)uStack_1f8);
      }
      iVar3 = FUN_0c54c588(0x2cbca248,acStack_128,0x2cbca23c);
      if ((-1 < iVar3) && (iVar3 = func_0x0c597140(acStack_128,0x2cbca23c), iVar3 != 0)) {
        FUN_0ca27b7c(aiStack_208[0],0x3f06,acStack_128);
      }
      uStack_318._0_4_ = 0;
      iStack_1f4 = FUN_0c287824(0x2cd80e90,0,&uStack_318,1,0);
      if (-1 < iStack_1f4) {
        uStack_318 = FUN_0c287754();
        uStack_310 = 0;
        FUN_0c287554(iStack_1f4,&uStack_318,uRam2cd80e94);
        goto LAB_0c1d6ba8;
      }
      FUN_0ca40254();
    }
    FUN_0ca2661c(aiStack_208[0]);
    aiStack_208[0] = -1;
  }
LAB_0c1d6ba8:
  pcVar7 = acStack_128;
  piVar4 = (int *)FUN_0ca58054(0x56c);
  if (piVar4 == (int *)0x0) {
    iVar3 = -0xc;
  }
  else {
    iVar9 = 0;
    *piVar4 = (int)aiStack_208;
    piVar4[2] = (int)piVar4;
    piVar4[0x3c] = (int)(piVar4 + 0x60);
    apiStack_190[0] = piVar4;
    ppuVar8 = apuStack_330;
    while( true ) {
      puVar5 = *ppuVar8;
      *(int **)(pcVar7 + 100) = piVar4;
      iVar3 = FUN_0ca21698(puVar5,0x801,0);
      *(int *)(pcVar7 + 0x60) = iVar3;
      if (-1 < iVar3) {
        iVar3 = FUN_0ca5ca48(iVar3,apuStack_330[iVar9 + 2],apuStack_330[iVar9 + 4]);
        if (iVar3 < 0) goto LAB_0c1d6c74;
        uVar2 = FUN_0c27b8c0();
        iVar3 = FUN_0c279428(uVar2,pcVar7,*(undefined4 *)(pcVar7 + 0x60));
        if (iVar3 < 0) goto LAB_0c1d6c74;
        *(char **)pcVar7 = pcVar7;
        iVar3 = FUN_0ca5cd88(*(undefined4 *)(pcVar7 + 0x60),0x10);
        if (iVar3 < 0) goto LAB_0c1d6c74;
        iVar3 = FUN_0c279504(pcVar7,1,0xc1d5a19);
        if (iVar3 < 0) goto LAB_0c1d6c74;
      }
      pcVar7 = pcVar7 + 0x68;
      if (iVar9 != 0) break;
      iVar9 = 1;
      ppuVar8 = ppuVar8 + 1;
    }
    uVar2 = FUN_0c27b8c0();
    FUN_0c2809d0(uVar2,piVar4 + 2);
    if (-1 < aiStack_208[0]) {
      apiStack_1f0[0] = aiStack_208;
      uVar2 = FUN_0c27b8c0();
      FUN_0c2809d0(uVar2,apiStack_1f0);
    }
    uVar2 = FUN_0c27b8c0();
    iVar3 = FUN_0c278684(uVar2,0);
  }
LAB_0c1d6c74:
  if (0 < iStack_c8) {
    FUN_0ca2661c();
  }
  if (0 < iStack_60) {
    FUN_0ca2661c();
  }
  if (-1 < aiStack_208[0]) {
    FUN_0ca2661c();
  }
  FUN_0ca57f88(piVar4);
  return iVar3;
}


