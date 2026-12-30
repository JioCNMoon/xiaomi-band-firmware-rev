// FUN_0c6310f0 @ 0xc6310f0  (thumb)

void FUN_0c6310f0(undefined1 *param_1)

{
  ushort uVar1;
  undefined1 uVar2;
  undefined4 uVar3;
  int iVar4;
  int extraout_r1;
  int iVar5;
  int extraout_r1_00;
  undefined1 *puVar6;
  undefined1 *unaff_r5;
  undefined1 *puVar7;
  int unaff_r6;
  undefined1 *puVar8;
  undefined1 *puVar9;
  undefined1 *puVar10;
  char in_OV;
  char cVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined1 auStack_4028 [16396];
  undefined1 *puStack_1c;
  
  puVar8 = &stack0xfffffff8;
  uVar3 = FUN_0c12bc8c(2);
  puVar6 = param_1;
  FUN_0c12b9ac(uVar3,0x2ccbda14);
  uVar2 = FUN_0c12bd08(1);
  unaff_r5[unaff_r6] = uVar2;
  iVar5 = extraout_r1;
  puVar9 = puVar8;
  if (in_OV == '\0') goto LAB_0c631140;
  puVar9 = auStack_4028;
  puVar8 = auStack_4028;
  unaff_r5 = (undefined1 *)0x12;
  unaff_r6 = extraout_r1;
  puStack_1c = param_1;
LAB_0c631138:
  puVar6 = unaff_r5;
  iVar5 = 1;
  unaff_r5 = puVar6;
LAB_0c631140:
  iVar5 = FUN_0c12afd0(puVar8 + 8,iVar5);
  uVar13 = CONCAT44(unaff_r6,iVar5);
  iVar4 = FUN_0c12ba1c(unaff_r5);
  if (iVar4 != 0) {
    profiles(0x2cc08854);
    FUN_0c12bd08(1);
    goto LAB_0c63117a;
  }
  cVar11 = iVar5 == 0;
  do {
    unaff_r6 = (int)((ulonglong)uVar13 >> 0x20);
    if (cVar11 == '\0') {
      iVar5 = FUN_0c22f2a0(unaff_r6,puVar8 + 8);
      if (iVar5 == (int)uVar13) goto LAB_0c631138;
LAB_0c63117a:
      FUN_0c22e904(unaff_r6,puVar8 + 4);
      FUN_0c6310f0();
      puVar7 = unaff_r5;
      puVar10 = puVar9;
    }
    else {
      FUN_0c12aea0(unaff_r5);
      iVar5 = FUN_0c22e2e8(unaff_r6);
      puVar7 = unaff_r5;
      puVar10 = puVar9;
      if (iVar5 == 0) {
        return;
      }
    }
    uVar3 = 0xc63118d;
    uVar12 = FUN_0c6310f0(0x2cc0885c);
    unaff_r5 = (undefined1 *)uVar12;
    uVar1 = *(ushort *)(puVar6 + 2);
    *(undefined4 *)(puVar10 + -4) = uVar3;
    *(undefined1 **)(puVar10 + -8) = puVar8;
    *(int *)(puVar10 + -0xc) = unaff_r6;
    *(undefined1 **)(puVar10 + -0x10) = puVar7;
    *(uint *)(puVar10 + -0x14) = (uint)uVar1;
    do {
      iVar5 = FUN_0c22eed4(unaff_r5,puVar10 + -0x4018,0x4000);
      if (iVar5 < 0) {
        FUN_0c22e904(unaff_r5,puVar10 + -0x401c);
        FUN_0c6310f0();
        break;
      }
      if (iVar5 == 0) {
        iVar5 = FUN_0c12aea0((int)((ulonglong)uVar12 >> 0x20));
        if (iVar5 != 0) goto LAB_0c6311fc;
        iVar5 = FUN_0c22e2e8(unaff_r5);
        if (iVar5 == 0) {
          return;
        }
        goto LAB_0c6311f6;
      }
      iVar4 = FUN_0c12b54c(puVar10 + -0x4018,1,iVar5);
    } while (iVar4 == iVar5);
    FUN_0c6310f0(0x2cc0886c);
LAB_0c6311f6:
    FUN_0c6310f0(0x2cc0885c);
LAB_0c6311fc:
    uVar3 = 0xc631203;
    uVar13 = FUN_0c6310f0(0x2cc0887c);
    puVar7 = (undefined1 *)uVar13;
    *(undefined4 *)(puVar10 + -0x4024) = uVar3;
    *(undefined1 **)(puVar10 + -0x4028) = puVar10 + -0x4020;
    *(undefined8 *)(puVar10 + -0x4030) = uVar12;
    *(uint *)(puVar10 + -0x4034) = (uint)*(ushort *)(puVar10 + -0x401e);
    puVar9 = puVar10 + -0x4440;
    puVar8 = puVar10 + -0x4438;
    iVar5 = func_0x0c4c85b0();
    if (iVar5 + 3U < 0x400) {
      *(undefined4 *)(puVar10 + -0x4440) = 0x2cc1e758;
      puVar6 = puVar7;
      FUN_0c12a8bc(puVar8,0x400);
      unaff_r5 = (undefined1 *)aKz(puVar7,0x2cb87218);
      if (unaff_r5 != (undefined1 *)0x0) {
        iVar5 = FUN_0c22e668(puVar8,(int)((ulonglong)uVar13 >> 0x20));
        if (iVar5 != 0) {
          FUN_0c631118(unaff_r5);
          FUN_0c112444(puVar7);
          return;
        }
        goto LAB_0c63127c;
      }
    }
    else {
      uVar3 = FUN_0c12bc8c(2);
      FUN_0c12b9ac(uVar3,0x2cc0888c,uRam201255a8);
      FUN_0c12bd08(1);
      iVar5 = extraout_r1_00;
LAB_0c63127c:
      uVar3 = FUN_0c12bc8c(2,iVar5);
      puVar6 = puVar8;
      FUN_0c12b9ac(uVar3,0x2cc088a4);
      FUN_0c12bd08(1);
    }
    profiles(puVar7);
    cVar11 = '\0';
    FUN_0c12bd08();
  } while( true );
}


