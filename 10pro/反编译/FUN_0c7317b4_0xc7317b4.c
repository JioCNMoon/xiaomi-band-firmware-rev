// FUN_0c7317b4 @ 0xc7317b4  (thumb)

void FUN_0c7317b4(int *param_1)

{
  short *psVar1;
  char cVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined1 uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  char *pcVar10;
  char *pcVar11;
  char *pcVar12;
  uint uVar13;
  
  if (-1 < iRam200e1c0c << 0x1e) {
    return;
  }
  pcVar10 = (char *)param_1[1];
  iVar6 = clear_realtime_tw_hidden();
  cVar2 = *pcVar10;
  uVar9 = (uint)(byte)pcVar10[1];
  if (*param_1 != 0) {
    iVar7 = FUN_0c7358bc(*param_1);
    if (iVar7 == 0) {
      iVar7 = func_0x0c4c85b0(iVar6);
      FUN_0c12a83c(iVar7 + iVar6,0x2cc2c7e0,*param_1);
    }
    else {
      iVar8 = param_1[2];
      iVar7 = func_0x0c4c85b0(iVar6);
      FUN_0c12a83c(iVar7 + iVar6,0x2cc2c7a0,0);
      uVar13 = iVar8 - (int)pcVar10 & 0xffff;
      if (uVar13 == uVar9 + 2) {
        iVar7 = func_0x0c4c85b0(iVar6);
        FUN_0c12a83c(iVar7 + iVar6,0x2cc2c7cc,uVar9);
      }
      else {
        iVar7 = func_0x0c4c85b0(iVar6);
        FUN_0c12a83c(iVar7 + iVar6,0x2cc2c7ac,uVar9,2,uVar13);
      }
    }
  }
  iVar7 = func_0x0c4c85b0(iVar6);
  uVar4 = uRam2cc2c81c;
  uVar3 = uRam2cc2c818;
  iVar8 = iVar6 + iVar7;
  if (cVar2 == -1) {
    *(undefined4 *)(iVar6 + iVar7) = uRam2cc2c814;
    uVar5 = uRam2cc2c820;
    *(undefined4 *)(iVar8 + 4) = uVar3;
    *(undefined4 *)(iVar8 + 8) = uVar4;
    *(undefined1 *)(iVar8 + 0xc) = uVar5;
    if ((pcVar10 < (char *)param_1[2]) && (uVar9 != 0)) {
      pcVar11 = pcVar10;
      do {
        iVar7 = func_0x0c4c85b0(iVar6);
        pcVar12 = pcVar11 + 1;
        FUN_0c12a83c(iVar7 + iVar6,0x2cc2bdf8,*pcVar11);
        if ((char *)param_1[2] <= pcVar12) break;
        pcVar11 = pcVar12;
      } while (pcVar10 + (uVar9 - 1 & 0xff) + 1 != pcVar12);
    }
  }
  else {
    uVar13 = 0;
    iVar7 = 0x200e55fc;
    do {
      pcVar11 = (char *)(iVar7 + 4);
      iVar7 = iVar7 + 0x14;
      if (*pcVar11 == cVar2) {
        FUN_0c12a83c(iVar8,0x2cc0f2bc,*(undefined4 *)(uVar13 * 0x14 + 0x200e55fc));
        FUN_0c730308(iVar6,*(undefined4 *)(uVar13 * 0x14 + 0x200e5604),pcVar10 + 2,param_1[2],cVar2)
        ;
        if (cVar2 != '\x0e') goto LAB_0c73187a;
        uVar9 = 0;
        iVar7 = 0x200e5b24;
        goto LAB_0c731926;
      }
      uVar13 = uVar13 + 1;
    } while (uVar13 < uRam200e1c18);
    FUN_0c12a83c(iVar8,0x2cc2c7f4,cVar2,uVar9);
  }
  goto LAB_0c73187a;
  while (uVar9 = uVar9 + 1, uVar9 < uRam200e1c1c) {
LAB_0c731926:
    psVar1 = (short *)(iVar7 + 4);
    iVar7 = iVar7 + 0x18;
    if (*psVar1 == *(short *)(pcVar10 + 3)) {
      FUN_0c730308(iVar6,*(undefined4 *)(uVar9 * 0x18 + 0x200e5b30),pcVar10 + 5,param_1[2],
                   *(short *)(pcVar10 + 3));
      break;
    }
  }
LAB_0c73187a:
  FUN_0c72a930(0x2cb5acfc,0x2cc2c824,iVar6);
  return;
}


