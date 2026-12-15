// FUN_0c5f5f80 @ 0xc5f5f80  (thumb)

void FUN_0c5f5f80(undefined4 *param_1)

{
  code *pcVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined4 uVar9;
  uint uVar10;
  char *pcVar11;
  uint uVar12;
  char *pcVar13;
  int iVar14;
  int iVar15;
  int iStack_12c;
  int aiStack_128 [65];
  
  iVar2 = func_0x0c597298(*param_1);
  iVar3 = func_0x0c596e28(iVar2,0x2cdc4470);
  if (iVar3 == 0) {
    func_0x0c596c78(2,0x2cc44c74,0x13b,0x2cdc43a8,0x2cc44cbc);
  }
  *(undefined1 *)(iVar2 + 0x3c) = 0;
  func_0x0c596a48(iVar2,0x30,0);
  uVar4 = func_0x0c596478(*(undefined4 *)(iVar2 + 0x34));
  uVar4 = uVar4 & 0xff;
  if (uVar4 != 0) {
    iVar3 = func_0x0c596100(iVar2,0,1);
    aiStack_128[0] = iVar3;
    aiStack_128[0] = func_0x0c596100(iVar2,0,5);
    if ((((iVar3 != 0x200007d1) || (aiStack_128[0] != 0x1fffffff)) &&
        (iVar3 = func_0x0c596890(iVar2), 0 < iVar3)) &&
       (iVar5 = func_0x0c596100(*(undefined4 *)(iVar2 + 0x34),0,0x15), uVar4 != 0)) {
      iVar14 = 0;
      uVar12 = 0;
      iVar15 = 0;
      aiStack_128[0] = iVar5;
      do {
        iVar6 = func_0x0c597210(*(undefined4 *)(iVar2 + 0x34),uVar12);
        iVar7 = func_0x0c596100(iVar6,0,0x5a);
        aiStack_128[0] = iVar7;
        iVar8 = func_0x0c596100(iVar6,0,0x5c);
        aiStack_128[0] = iVar8;
        aiStack_128[0] = func_0x0c596100(iVar6,0,0x5b);
        func_0x0c596f78(aiStack_128,*(undefined4 *)(iVar6 + 0x34),iVar7,aiStack_128[0],iVar8,
                        0x1fffffff,0);
        iVar6 = iVar14 + iVar15;
        iVar14 = iVar14 + iVar5;
        if (iVar3 < iVar6 + aiStack_128[0]) {
          if (uVar4 <= (uVar12 & 0xff)) {
            return;
          }
          iVar14 = func_0x0c597210(*(undefined4 *)(iVar2 + 0x34),uVar12);
          iVar15 = (iVar3 - iVar15) - uVar12 * iVar5;
          pcVar11 = *(char **)(iVar14 + 0x34);
          iVar3 = func_0x0c596100(iVar14,0,0x5a);
          aiStack_128[0] = iVar3;
          iVar5 = func_0x0c596100(iVar14,0,0x5b);
          aiStack_128[0] = iVar5;
          uVar9 = func_0x0c596ea0(0x2cc1b65c,3,iVar3,iVar5);
          pcVar1 = pcRam2cd86af0;
          if (*pcVar11 == '\0') goto LAB_0c5f61da;
          pcVar13 = pcVar11;
          iVar6 = 0;
          iVar7 = 0;
          goto LAB_0c5f6136;
        }
        uVar12 = uVar12 + 1;
        iVar15 = iVar15 + aiStack_128[0];
      } while (uVar12 != uVar4);
    }
  }
  return;
LAB_0c5f6136:
  iStack_12c = iVar7;
  (*pcVar1)(pcVar11,&iStack_12c);
  iVar7 = iVar6 + (iStack_12c - iVar7);
  if (0x100 < iVar7 + 4U) {
LAB_0c5f6160:
    if (iVar6 == 0) {
LAB_0c5f61da:
      func_0x0c595c20(iVar14,0x2cc1b65c);
      func_0x0c5964c0(iVar14,uVar9);
    }
    else {
      *(undefined4 *)((int)aiStack_128 + iVar6) = uRam2cc1b65c;
      func_0x0c595c20(iVar14,aiStack_128);
      func_0x0c5964c0(iVar14,iVar15);
    }
    uVar12 = (uVar12 & 0xff) + 1 & 0xff;
    uVar10 = uVar12;
    while (uVar10 < uVar4) {
      uVar9 = func_0x0c597210(*(undefined4 *)(iVar2 + 0x34),uVar12);
      uVar12 = uVar12 + 1;
      func_0x0c596cf0(uVar9,1);
      uVar10 = uVar12 & 0xff;
    }
    iVar3 = func_0x0c596e28(iVar2,0x2cdc4470);
    if (iVar3 == 0) {
      func_0x0c596c78(2,0x2cc44c74,0x1a3,0x2cdc4330,0x2cc44cbc);
    }
    func_0x0c596a48(iVar2,0x30,0);
    return;
  }
  func_0x0c595e30((int)aiStack_128 + iVar6,pcVar13);
  *(undefined4 *)((int)aiStack_128 + iVar7) = uRam2cc1b65c;
  iVar8 = func_0x0c596ea0(aiStack_128,iVar7 + 3,iVar3,iVar5);
  if ((iVar15 < iVar8) ||
     (pcVar13 = pcVar11 + iStack_12c, iVar6 = iVar7, iVar7 = iStack_12c, pcVar11[iStack_12c] == '\0'
     )) goto LAB_0c5f6160;
  goto LAB_0c5f6136;
}


