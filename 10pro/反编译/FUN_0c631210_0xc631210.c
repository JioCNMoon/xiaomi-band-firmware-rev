// FUN_0c631210 @ 0xc631210  (thumb)

void FUN_0c631210(undefined4 param_1,undefined4 param_2)

{
  undefined1 *puVar1;
  ushort uVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  int iVar5;
  int iVar6;
  undefined1 *puVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  int extraout_r1;
  undefined1 *puVar10;
  uint unaff_r4;
  undefined4 unaff_r5;
  undefined4 unaff_r6;
  undefined1 *unaff_r7;
  undefined4 uVar11;
  undefined4 in_lr;
  char cVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  
  uVar14 = CONCAT44(param_2,param_1);
  uVar13 = CONCAT44(unaff_r6,unaff_r5);
  do {
    uVar9 = (undefined4)((ulonglong)uVar14 >> 0x20);
    puVar4 = (undefined1 *)uVar14;
    puVar7 = (undefined1 *)uVar13;
    *(undefined4 *)((int)register0x00000054 + -4) = in_lr;
    *(undefined1 **)((int)register0x00000054 + -8) = unaff_r7;
    *(undefined8 *)((int)register0x00000054 + -0x10) = uVar13;
    *(uint *)((int)register0x00000054 + -0x14) = unaff_r4;
    puVar1 = (undefined1 *)((int)register0x00000054 + -0x418);
    iVar6 = func_0x0c4c85b0();
    if (iVar6 + 3U < 0x400) {
      *(undefined4 *)((int)register0x00000054 + -0x420) = 0x2cc1e758;
      puVar10 = puVar4;
      FUN_0c12a8bc(puVar1,0x400);
      puVar7 = (undefined1 *)aKz(puVar4,0x2cb87218);
      if (puVar7 != (undefined1 *)0x0) {
        iVar6 = FUN_0c22e668(puVar1,uVar9);
        if (iVar6 != 0) {
          FUN_0c631118(puVar7);
          FUN_0c112444(puVar4);
          return;
        }
        goto LAB_0c63127c;
      }
    }
    else {
      uVar8 = FUN_0c12bc8c(2);
      FUN_0c12b9ac(uVar8,0x2cc0888c,uRam201255a8);
      FUN_0c12bd08(1);
      iVar6 = extraout_r1;
LAB_0c63127c:
      uVar8 = FUN_0c12bc8c(2,iVar6);
      puVar10 = puVar1;
      FUN_0c12b9ac(uVar8,0x2cc088a4);
      FUN_0c12bd08(1);
    }
    profiles(puVar4);
    cVar12 = '\0';
    FUN_0c12bd08();
    while (cVar12 == '\0') {
      puVar3 = (undefined1 *)FUN_0c22f2a0(uVar9,(undefined1 *)((int)register0x00000054 + -0x410));
      if (puVar3 != puVar4) {
LAB_0c63117a:
        FUN_0c22e904(uVar9,(undefined1 *)((int)register0x00000054 + -0x414));
        FUN_0c6310f0();
        goto LAB_0c631186;
      }
      puVar10 = puVar7;
      puVar4 = (undefined1 *)FUN_0c12afd0((undefined1 *)((int)register0x00000054 + -0x410),1);
      iVar6 = FUN_0c12ba1c(puVar7);
      if (iVar6 != 0) {
        profiles(0x2cc08854);
        FUN_0c12bd08(1);
        goto LAB_0c63117a;
      }
      cVar12 = puVar4 == (undefined1 *)0x0;
    }
    FUN_0c12aea0(puVar7);
    iVar6 = FUN_0c22e2e8(uVar9);
    if (iVar6 == 0) {
      return;
    }
LAB_0c631186:
    uVar11 = 0xc63118d;
    uVar13 = FUN_0c6310f0(0x2cc0885c);
    uVar8 = (undefined4)uVar13;
    uVar2 = *(ushort *)(puVar10 + 2);
    *(undefined4 *)((int)register0x00000054 + -0x424) = uVar11;
    *(undefined1 **)((int)register0x00000054 + -0x428) = puVar1;
    *(undefined4 *)((int)register0x00000054 + -0x42c) = uVar9;
    *(undefined1 **)((int)register0x00000054 + -0x430) = puVar7;
    *(uint *)((int)register0x00000054 + -0x434) = (uint)uVar2;
    unaff_r7 = (undefined1 *)((int)register0x00000054 + -0x4440);
    do {
      iVar6 = FUN_0c22eed4(uVar8,(undefined1 *)((int)register0x00000054 + -0x4438),0x4000);
      if (iVar6 < 0) {
        FUN_0c22e904(uVar8,(undefined1 *)((int)register0x00000054 + -0x443c));
        FUN_0c6310f0();
        break;
      }
      if (iVar6 == 0) {
        iVar6 = FUN_0c12aea0((int)((ulonglong)uVar13 >> 0x20));
        if (iVar6 != 0) goto LAB_0c6311fc;
        iVar6 = FUN_0c22e2e8(uVar8);
        if (iVar6 == 0) {
          return;
        }
        goto LAB_0c6311f6;
      }
      iVar5 = FUN_0c12b54c((undefined1 *)((int)register0x00000054 + -0x4438),1,iVar6);
    } while (iVar5 == iVar6);
    FUN_0c6310f0(0x2cc0886c);
LAB_0c6311f6:
    FUN_0c6310f0(0x2cc0885c);
LAB_0c6311fc:
    in_lr = 0xc631203;
    uVar14 = FUN_0c6310f0(0x2cc0887c);
    unaff_r4 = (uint)*(ushort *)((int)register0x00000054 + -0x443e);
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x4440);
  } while( true );
}


