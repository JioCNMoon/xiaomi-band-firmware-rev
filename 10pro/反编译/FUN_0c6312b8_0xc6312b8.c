// FUN_0c6312b8 @ 0xc6312b8  (thumb)

void FUN_0c6312b8(undefined1 *param_1)

{
  ushort uVar1;
  undefined1 *puVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  int extraout_r1;
  int extraout_r1_00;
  undefined1 *puVar7;
  undefined1 *puVar8;
  undefined1 *puVar9;
  undefined1 *unaff_r6;
  undefined1 *puVar10;
  undefined4 *puVar11;
  undefined4 *puVar12;
  undefined4 *puVar13;
  undefined4 uVar14;
  char cVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined1 auStack_423 [3];
  undefined4 auStack_420 [257];
  
  puVar11 = (undefined4 *)(auStack_423 + 3);
  puVar10 = auStack_423 + 3;
  puVar7 = auStack_423 + 3;
  uVar3 = func_0x0c4c85b0();
  if (uVar3 + 3 < 0x400) {
    FUN_0c12a8bc(auStack_423 + 3,0x400,0x2cb417c4,param_1);
    if (uVar3 < 4) {
LAB_0c6312f4:
      *(undefined4 *)(auStack_423 + uVar3 + 3) = uRam2cc1e758;
      unaff_r6 = auStack_423 + 3;
      puVar7 = param_1;
    }
    else {
      iVar4 = func_0x0c4c9518(param_1 + (uVar3 - 3),0x2cc1e758);
      if (iVar4 != 0) goto LAB_0c6312f4;
      auStack_423[uVar3] = 0;
      unaff_r6 = param_1;
    }
    iVar5 = FUN_0c22e668(unaff_r6,0x2cb87218);
    if (iVar5 == 0) goto LAB_0c631358;
    iVar4 = aKz(puVar7,0x2cb2cb7c);
    if (iVar4 != 0) {
      FUN_0c631194(iVar5);
      FUN_0c112444(unaff_r6);
      return;
    }
  }
  else {
    uVar6 = FUN_0c12bc8c(2);
    FUN_0c12b9ac(uVar6,0x2cc0888c,uRam201255a8);
    FUN_0c12bd08(1);
    iVar4 = extraout_r1_00;
  }
  profiles(param_1,iVar4);
  FUN_0c12bd08(1);
LAB_0c631358:
  uVar6 = FUN_0c12bc8c(2);
  FUN_0c12b9ac(uVar6,0x2cc088a4,uRam201255a8,unaff_r6);
  iVar4 = FUN_0c12bd08(1);
  uVar17 = CONCAT44(unaff_r6,iVar4 >> 0x1f);
LAB_0c631228:
  puVar8 = (undefined1 *)uVar17;
  *puVar11 = 0x2cc1e758;
  puVar7 = puVar8;
  FUN_0c12a8bc(puVar10,0x400);
  puVar2 = (undefined1 *)aKz(puVar8,0x2cb87218);
  puVar9 = puVar2;
  puVar13 = puVar11;
  if (puVar2 == (undefined1 *)0x0) goto LAB_0c631294;
  iVar4 = FUN_0c22e668(puVar10,(int)((ulonglong)uVar17 >> 0x20));
  puVar12 = puVar11;
  if (iVar4 != 0) {
    FUN_0c631118(puVar2);
    FUN_0c112444(puVar8);
    return;
  }
  do {
    uVar6 = FUN_0c12bc8c(2,iVar4);
    puVar7 = puVar10;
    FUN_0c12b9ac(uVar6,0x2cc088a4);
    FUN_0c12bd08(1);
    puVar9 = puVar2;
    puVar13 = puVar12;
LAB_0c631294:
    uVar6 = (undefined4)((ulonglong)uVar17 >> 0x20);
    iVar4 = (int)uVar17;
    profiles(iVar4);
    cVar15 = '\0';
    FUN_0c12bd08();
    while (cVar15 == '\0') {
      iVar5 = FUN_0c22f2a0(uVar6,puVar10 + 8);
      if (iVar5 != iVar4) {
LAB_0c63117a:
        FUN_0c22e904(uVar6,puVar10 + 4);
        FUN_0c6310f0();
        goto LAB_0c631186;
      }
      puVar7 = puVar9;
      iVar4 = FUN_0c12afd0(puVar10 + 8,1);
      iVar5 = FUN_0c12ba1c(puVar9);
      if (iVar5 != 0) {
        profiles(0x2cc08854);
        FUN_0c12bd08(1);
        goto LAB_0c63117a;
      }
      cVar15 = iVar4 == 0;
    }
    FUN_0c12aea0(puVar9);
    iVar4 = FUN_0c22e2e8(uVar6);
    if (iVar4 == 0) {
      return;
    }
LAB_0c631186:
    uVar14 = 0xc63118d;
    uVar16 = FUN_0c6310f0(0x2cc0885c);
    puVar2 = (undefined1 *)uVar16;
    uVar1 = *(ushort *)(puVar7 + 2);
    *(undefined4 *)((int)puVar13 + -4) = uVar14;
    *(undefined1 **)((int)puVar13 + -8) = puVar10;
    *(undefined4 *)((int)puVar13 + -0xc) = uVar6;
    *(undefined1 **)((int)puVar13 + -0x10) = puVar9;
    *(uint *)((int)puVar13 + -0x14) = (uint)uVar1;
    do {
      iVar4 = FUN_0c22eed4(puVar2,(undefined1 *)((int)puVar13 + -0x4018),0x4000);
      if (iVar4 < 0) {
        FUN_0c22e904(puVar2,(undefined1 *)((int)puVar13 + -0x401c));
        FUN_0c6310f0();
        break;
      }
      if (iVar4 == 0) {
        iVar4 = FUN_0c12aea0((int)((ulonglong)uVar16 >> 0x20));
        if (iVar4 != 0) goto LAB_0c6311fc;
        iVar4 = FUN_0c22e2e8(puVar2);
        if (iVar4 == 0) {
          return;
        }
        goto LAB_0c6311f6;
      }
      iVar5 = FUN_0c12b54c((undefined1 *)((int)puVar13 + -0x4018),1,iVar4);
    } while (iVar5 == iVar4);
    FUN_0c6310f0(0x2cc0886c);
LAB_0c6311f6:
    FUN_0c6310f0(0x2cc0885c);
LAB_0c6311fc:
    uVar6 = 0xc631203;
    uVar17 = FUN_0c6310f0(0x2cc0887c);
    *(undefined4 *)((int)puVar13 + -0x4024) = uVar6;
    *(undefined1 **)((int)puVar13 + -0x4028) = (undefined1 *)((int)puVar13 + -0x4020);
    *(undefined8 *)((int)puVar13 + -0x4030) = uVar16;
    *(uint *)((int)puVar13 + -0x4034) = (uint)*(ushort *)((int)puVar13 + -0x401e);
    puVar11 = (undefined4 *)((int)puVar13 + -0x4440);
    puVar12 = (undefined4 *)((int)puVar13 + -0x4440);
    puVar10 = (undefined1 *)((int)puVar13 + -0x4438);
    iVar4 = func_0x0c4c85b0();
    if (iVar4 + 3U < 0x400) goto LAB_0c631228;
    uVar6 = FUN_0c12bc8c(2);
    FUN_0c12b9ac(uVar6,0x2cc0888c,uRam201255a8);
    FUN_0c12bd08(1);
    iVar4 = extraout_r1;
  } while( true );
}


