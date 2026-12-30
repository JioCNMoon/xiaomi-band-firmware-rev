// FUN_0c631194 @ 0xc631194  (thumb)

void FUN_0c631194(undefined4 param_1,undefined4 param_2)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  int iVar3;
  int iVar4;
  undefined1 *puVar5;
  int extraout_r1;
  undefined1 *puVar6;
  uint unaff_r4;
  undefined1 *unaff_r5;
  undefined4 unaff_r6;
  undefined1 *unaff_r7;
  undefined4 in_lr;
  undefined4 uVar7;
  char cVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  
  uVar9 = CONCAT44(param_2,param_1);
  do {
    puVar5 = (undefined1 *)uVar9;
    *(undefined4 *)((int)register0x00000054 + -4) = in_lr;
    *(undefined1 **)((int)register0x00000054 + -8) = unaff_r7;
    *(undefined4 *)((int)register0x00000054 + -0xc) = unaff_r6;
    *(undefined1 **)((int)register0x00000054 + -0x10) = unaff_r5;
    *(uint *)((int)register0x00000054 + -0x14) = unaff_r4;
    do {
      iVar4 = FUN_0c22eed4(puVar5,(undefined1 *)((int)register0x00000054 + -0x4018),0x4000);
      if (iVar4 < 0) {
        FUN_0c22e904(puVar5,(undefined1 *)((int)register0x00000054 + -0x401c));
        FUN_0c6310f0();
        break;
      }
      if (iVar4 == 0) {
        iVar4 = FUN_0c12aea0((int)((ulonglong)uVar9 >> 0x20));
        if (iVar4 != 0) goto LAB_0c6311fc;
        iVar4 = FUN_0c22e2e8(puVar5);
        if (iVar4 == 0) {
          return;
        }
        goto LAB_0c6311f6;
      }
      iVar3 = FUN_0c12b54c((undefined1 *)((int)register0x00000054 + -0x4018),1,iVar4);
    } while (iVar3 == iVar4);
    FUN_0c6310f0(0x2cc0886c);
LAB_0c6311f6:
    FUN_0c6310f0(0x2cc0885c);
LAB_0c6311fc:
    uVar7 = 0xc631203;
    uVar10 = FUN_0c6310f0(0x2cc0887c);
    unaff_r6 = (undefined4)((ulonglong)uVar10 >> 0x20);
    puVar2 = (undefined1 *)uVar10;
    *(undefined4 *)((int)register0x00000054 + -0x4024) = uVar7;
    *(undefined1 **)((int)register0x00000054 + -0x4028) =
         (undefined1 *)((int)register0x00000054 + -0x4020);
    *(undefined8 *)((int)register0x00000054 + -0x4030) = uVar9;
    *(uint *)((int)register0x00000054 + -0x4034) =
         (uint)*(ushort *)((int)register0x00000054 + -0x401e);
    unaff_r7 = (undefined1 *)((int)register0x00000054 + -0x4438);
    iVar4 = func_0x0c4c85b0();
    if (iVar4 + 3U < 0x400) {
      *(undefined4 *)((int)register0x00000054 + -0x4440) = 0x2cc1e758;
      puVar6 = puVar2;
      FUN_0c12a8bc(unaff_r7,0x400);
      puVar5 = (undefined1 *)aKz(puVar2,0x2cb87218);
      if (puVar5 != (undefined1 *)0x0) {
        iVar4 = FUN_0c22e668(unaff_r7,unaff_r6);
        if (iVar4 != 0) {
          FUN_0c631118(puVar5);
          FUN_0c112444(puVar2);
          return;
        }
        goto LAB_0c63127c;
      }
    }
    else {
      uVar7 = FUN_0c12bc8c(2);
      FUN_0c12b9ac(uVar7,0x2cc0888c,uRam201255a8);
      FUN_0c12bd08(1);
      iVar4 = extraout_r1;
LAB_0c63127c:
      uVar7 = FUN_0c12bc8c(2,iVar4);
      puVar6 = unaff_r7;
      FUN_0c12b9ac(uVar7,0x2cc088a4);
      FUN_0c12bd08(1);
    }
    profiles(puVar2);
    cVar8 = '\0';
    FUN_0c12bd08();
    while (cVar8 == '\0') {
      puVar1 = (undefined1 *)
               FUN_0c22f2a0(unaff_r6,(undefined1 *)((int)register0x00000054 + -0x4430));
      if (puVar1 != puVar2) {
LAB_0c63117a:
        FUN_0c22e904(unaff_r6,(undefined1 *)((int)register0x00000054 + -0x4434));
        FUN_0c6310f0();
        goto LAB_0c631186;
      }
      puVar6 = puVar5;
      puVar2 = (undefined1 *)FUN_0c12afd0((undefined1 *)((int)register0x00000054 + -0x4430),1);
      iVar4 = FUN_0c12ba1c(puVar5);
      if (iVar4 != 0) {
        profiles(0x2cc08854);
        FUN_0c12bd08(1);
        goto LAB_0c63117a;
      }
      cVar8 = puVar2 == (undefined1 *)0x0;
    }
    FUN_0c12aea0(puVar5);
    iVar4 = FUN_0c22e2e8(unaff_r6);
    if (iVar4 == 0) {
      return;
    }
LAB_0c631186:
    in_lr = 0xc63118d;
    uVar9 = FUN_0c6310f0(0x2cc0885c);
    unaff_r4 = (uint)*(ushort *)(puVar6 + 2);
    unaff_r5 = puVar5;
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x4440);
  } while( true );
}


