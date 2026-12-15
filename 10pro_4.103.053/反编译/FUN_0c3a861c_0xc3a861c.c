// FUN_0c3a861c @ 0xc3a861c  (thumb)

undefined4
FUN_0c3a861c(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4,int param_5,
            int *param_6)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  undefined4 extraout_r1;
  int iVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  ulonglong uVar12;
  undefined8 uVar13;
  int iVar14;
  uint uStack_3c;
  int iStack_30;
  uint auStack_2c [2];
  
  *param_6 = 0;
  iVar1 = FUN_0c3a08c4(param_1,param_5);
  FUN_0c32e380(param_5,iVar1);
  if (iVar1 == 0) {
    FUN_0c3a8060(3,0x2cc0a8e4,0x2cc0c548,0x156,0x2cc0c5f4,0x2cc0c570,0x2cd054b0,0x2cc0c554);
  }
  iStack_30 = 0;
  auStack_2c[0] = 0;
  iVar14 = param_4;
  iVar2 = FUN_0c2378f8(param_2,&iStack_30,auStack_2c,0,param_3,param_4,0x13);
  if (iVar2 == 0) {
    if (auStack_2c[0] == 0) goto LAB_0c3a870e;
    uStack_3c = 0;
    do {
      uVar3 = FUN_0c234384(param_2,*(undefined4 *)(iStack_30 + uStack_3c * 8 + 4));
      if (*(int *)(param_5 + 0x18) == 0) {
        FUN_0c215034(param_2,uVar3);
LAB_0c3a86ee:
        FUN_0c3a8060(3,0x2cc0c63c,0x2cc0c548,0x15f,uVar3);
        if ((auStack_2c[0] == 0) || (iStack_30 == 0)) goto LAB_0c3a874c;
        iVar2 = 0;
        goto LAB_0c3a8726;
      }
      iVar2 = *(int *)(param_5 + 0x18) + -1;
      if (iVar2 < 0) {
        FUN_0c215034(param_2,uVar3);
        goto LAB_0c3a86ee;
      }
      iVar11 = 0;
LAB_0c3a86ac:
      while( true ) {
        iVar6 = (iVar2 + iVar11) / 2;
        iVar9 = *(int *)(param_5 + 0x1c);
        iVar8 = *(int *)(*(int *)(param_5 + 0x20) + iVar6 * 4) * 0x2c;
        iVar4 = func_0x0c597140(*(undefined4 *)(iVar9 + iVar8),uVar3);
        iVar10 = iVar9 + iVar8;
        if (iVar4 == 0) break;
        if (iVar4 < 0) goto LAB_0c3a875c;
        iVar2 = iVar6 + -1;
        if (iVar2 < iVar11) goto LAB_0c3a86e2;
      }
      FUN_0c215034(param_2,uVar3);
      if (*(int *)(iVar10 + 0x1c) << 0x1d < 0) {
        iVar2 = *(int *)(iVar1 + *(int *)(iVar10 + 0xc));
        if (iVar2 != 0) {
          FUN_0c3a8060(3,0x2cc0c67c,0x2cc0c548,0x167,*(undefined4 *)(iVar9 + iVar8),iVar2);
          if ((auStack_2c[0] == 0) || (iStack_30 == 0)) goto LAB_0c3a874c;
          iVar2 = 0;
          goto LAB_0c3a8726;
        }
        *(undefined4 *)(iVar1 + *(int *)(iVar10 + 0xc)) = *(undefined4 *)(iVar10 + 4);
      }
      uVar12 = FUN_0c223e3c(param_2,param_4,param_3,param_4,
                            *(undefined4 *)(iStack_30 + uStack_3c * 8 + 4),iVar14,param_3,param_4,0)
      ;
      uVar3 = (undefined4)(uVar12 >> 0x20);
      piVar5 = (int *)uVar12;
      uVar13 = FUN_0c3a88d4(param_1,param_2,piVar5,uVar3,iVar1,iVar10,*(undefined1 *)(iVar10 + 8),1)
      ;
      iVar2 = (int)uVar13;
      iVar14 = iVar10;
      if (0xfffffff4ffffffff < uVar12) {
        FUN_0c271450(param_2,(int)((ulonglong)uVar13 >> 0x20),piVar5,uVar3);
        iVar11 = *piVar5;
        *piVar5 = iVar11 + -1;
        iVar14 = iVar10;
        if (iVar11 + -1 < 1) {
          FUN_0c217620(param_2,extraout_r1,piVar5,uVar3);
          iVar14 = iVar10;
        }
      }
      if (iVar2 == 0) {
        FUN_0c3a8060(3,0x2cc0c6bc,0x2cc0c548,0x171,*(undefined4 *)(iVar9 + iVar8));
        if ((auStack_2c[0] == 0) || (iStack_30 == 0)) goto LAB_0c3a874c;
        goto LAB_0c3a8726;
      }
      uStack_3c = uStack_3c + 1;
    } while (uStack_3c < auStack_2c[0]);
    if ((auStack_2c[0] == 0) || (iStack_30 == 0)) goto LAB_0c3a870e;
  }
  else {
    if ((auStack_2c[0] == 0) || (iStack_30 == 0)) goto LAB_0c3a870e;
    iVar2 = 1;
  }
LAB_0c3a8726:
  uVar7 = 0;
  do {
    FUN_0c21485c(param_2,*(undefined4 *)(iStack_30 + uVar7 * 8 + 4));
    uVar7 = uVar7 + 1;
  } while (uVar7 < auStack_2c[0]);
  FUN_0ca57f88(iStack_30);
  if (iVar2 == 0) {
LAB_0c3a874c:
    FUN_0c3a8cac(iVar1);
    return 0;
  }
LAB_0c3a870e:
  *param_6 = iVar1;
  return 1;
LAB_0c3a875c:
  iVar11 = iVar6 + 1;
  if (iVar2 < iVar11) {
LAB_0c3a86e2:
    FUN_0c215034(param_2,uVar3);
    goto LAB_0c3a86ee;
  }
  goto LAB_0c3a86ac;
}


