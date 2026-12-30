// FUN_0c106ebc @ 0xc106ebc  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0c106ebc(undefined4 param_1)

{
  bool bVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined4 uVar4;
  uint uVar5;
  int extraout_r1;
  int iVar6;
  int iVar7;
  uint extraout_r1_00;
  uint extraout_r1_01;
  undefined4 extraout_r1_02;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  undefined8 uVar13;
  uint uVar14;
  char *pcStack_27c;
  int iStack_278;
  uint uStack_274;
  uint uStack_270;
  undefined4 uStack_26c;
  undefined4 uStack_268;
  undefined4 uStack_264;
  undefined8 uStack_260;
  undefined1 *puStack_238;
  uint uStack_234;
  uint uStack_230;
  undefined4 uStack_22c;
  undefined1 auStack_228 [516];
  
  pcStack_27c = (char *)FUN_0c0fff94(param_1,1,0);
  uStack_268 = 1;
  uStack_264 = 1;
  uStack_26c = param_1;
  FUN_0c106ea8(param_1);
  puStack_238 = auStack_228;
  iVar12 = 0;
  uStack_234 = 0x200;
  uStack_230 = 0;
  iVar11 = extraout_r1;
  uStack_22c = param_1;
LAB_0c106efa:
  iVar7 = iVar11;
  if (*pcStack_27c == '\0') {
    FUN_0c0ffd6e(&puStack_238);
    return 1;
  }
  uVar2 = FUN_0c1060f0(&uStack_26c,iVar12,&pcStack_27c,&uStack_274,&iStack_278);
  uVar5 = uStack_274;
  iVar12 = iVar12 + iStack_278 + uStack_274;
  while (iVar6 = iStack_278 + -1, 0 < iStack_278) {
    iStack_278 = iVar6;
    if (uStack_234 <= uStack_230) {
      FUN_0c100b5c(&puStack_238,1);
    }
    puStack_238[uStack_230] = 0;
    uStack_230 = uStack_230 + 1;
  }
  iVar11 = iVar7 + 1;
  iStack_278 = iVar6;
  switch(uVar2) {
  case 0:
    iStack_278 = iVar6;
    uVar13 = calculate_whether_have_fes(param_1,iVar11);
    uVar14 = (uint)((ulonglong)uVar13 >> 0x20);
    uVar9 = (uint)uVar13;
    uVar10 = uVar14;
    if ((int)uVar5 < 8) {
      uVar8 = 1 << (uVar5 * 8 - 1 & 0xff);
      uVar3 = 1 << (uVar5 * 8 - 0x21 & 0xff) | 1U >> (uVar5 * -8 + 0x21 & 0xff);
      iVar7 = -uVar3 - (uint)(uVar8 != 0);
      uVar10 = (uVar14 - iVar7) - (uint)(uVar9 < -uVar8);
      if (((int)uVar10 < 0 !=
           (SBORROW4(uVar14,iVar7) != SBORROW4(uVar14 - iVar7,(uint)(uVar9 < -uVar8)))) ||
         ((int)((uVar14 - uVar3) - (uint)(uVar9 < uVar8)) < 0 ==
          (SBORROW4(uVar14,uVar3) != SBORROW4(uVar14 - uVar3,(uint)(uVar9 < uVar8))))) {
        FUN_0c105334(param_1,iVar11,_FUN_0c107190);
        uVar10 = extraout_r1_00;
      }
    }
    uVar14 = uVar14 >> 0x1f;
    break;
  case 1:
    iStack_278 = iVar6;
    uVar13 = calculate_whether_have_fes(param_1,iVar11);
    uVar14 = (uint)((ulonglong)uVar13 >> 0x20);
    uVar10 = uVar14;
    if (((int)uVar5 < 8) &&
       (uVar10 = 1 << (uVar5 * 8 & 0xff),
       uVar9 = 1 << (uVar5 * 8 - 0x20 & 0xff) | 1U >> (uVar5 * -8 + 0x20 & 0xff),
       uVar9 < uVar14 || uVar14 - uVar9 < (uint)(uVar10 <= (uint)uVar13))) {
      FUN_0c105334(param_1,iVar11,0x2c64bc0f);
      uVar10 = extraout_r1_01;
    }
    uVar14 = 0;
    break;
  case 2:
    iStack_278 = iVar6;
    uVar2 = FUN_0c100b5c(&puStack_238,uVar5);
    uVar13 = FUN_0c100670(param_1,iVar11);
    if (uVar5 == 4) {
      uVar4 = FUN_0c4866c8();
      uVar13 = CONCAT44(uStack_260._4_4_,uVar4);
    }
    uStack_260 = uVar13;
    FUN_0c1059e0(uVar2,&uStack_260,uVar5,uStack_268);
    uStack_230 = uVar5 + uStack_230;
    goto LAB_0c106efa;
  case 3:
    iStack_278 = iVar6;
    uVar2 = FUN_0c0fff94(param_1,iVar11,&uStack_270);
    if (uVar5 < uStack_270) {
      FUN_0c105334(param_1,iVar11,_FUN_0c107198);
    }
    FUN_0c100b6a(&puStack_238,uVar2,uStack_270);
    while (uVar10 = uStack_270 + 1, bVar1 = uStack_270 < uVar5, uStack_270 = uVar10, bVar1) {
      if (uStack_234 <= uStack_230) {
        FUN_0c100b5c(&puStack_238,1);
      }
      puStack_238[uStack_230] = 0;
      uStack_230 = uStack_230 + 1;
    }
    goto LAB_0c106efa;
  case 4:
    iStack_278 = iVar6;
    uVar13 = FUN_0c0fff94(param_1,iVar11,&uStack_270);
    uVar2 = (undefined4)((ulonglong)uVar13 >> 0x20);
    if (((int)uVar5 < 4) && ((uint)(1 << ((uVar5 & 0x1f) << 3)) <= uStack_270)) {
      FUN_0c105334(param_1,iVar11,0x2c64bc3f);
      uVar2 = extraout_r1_02;
    }
    FUN_0c106306(&puStack_238,uVar2,uStack_270,0,uStack_268,uVar5,0);
    FUN_0c100b6a(&puStack_238,(int)uVar13,uStack_270);
    uVar5 = uStack_270;
    goto code_r0x0c107116;
  case 5:
    iStack_278 = iVar6;
    uVar2 = FUN_0c0fff94(param_1,iVar11,&uStack_270);
    uVar5 = func_0x0c434888();
    if (uVar5 != uStack_270) {
      FUN_0c105334(param_1,iVar11,0x2c64bc68);
    }
    FUN_0c100b6a(&puStack_238,uVar2,uStack_270);
    if (uStack_234 <= uStack_230) {
      FUN_0c100b5c(&puStack_238,1);
    }
    puStack_238[uStack_230] = 0;
    uVar5 = uStack_270 + 1;
    uStack_230 = uStack_230 + 1;
code_r0x0c107116:
    iVar12 = iVar12 + uVar5;
    goto LAB_0c106efa;
  case 6:
    iStack_278 = iVar6;
    if (uStack_234 <= uStack_230) {
      FUN_0c100b5c(&puStack_238,1);
    }
    puStack_238[uStack_230] = 0;
    uStack_230 = uStack_230 + 1;
  case 7:
  case 8:
    iVar11 = iVar7;
  default:
    goto LAB_0c106efa;
  }
  FUN_0c106306(&puStack_238,uVar10,(int)uVar13,(int)((ulonglong)uVar13 >> 0x20),uStack_268,uVar5,
               uVar14);
  goto LAB_0c106efa;
}


