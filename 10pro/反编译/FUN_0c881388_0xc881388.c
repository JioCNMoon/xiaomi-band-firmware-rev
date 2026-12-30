// FUN_0c881388 @ 0xc881388  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0c87f4dc) overlaps instruction at (ram,0x0c87f4da)
    */

void FUN_0c881388(undefined4 param_1,uint param_2,undefined4 *param_3,undefined4 param_4,
                 code *UNRECOVERED_JUMPTABLE)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  undefined4 unaff_r4;
  int *unaff_r5;
  undefined4 *unaff_r10;
  uint unaff_r11;
  uint in_r12;
  undefined4 *puVar8;
  char cVar9;
  undefined1 uVar10;
  bool bVar11;
  undefined1 uVar12;
  bool bVar13;
  char cVar14;
  undefined8 uVar15;
  
  puVar8 = (undefined4 *)*param_3;
  bVar13 = true;
  bVar11 = puVar8 == (undefined4 *)0x0;
  puVar2 = puVar8;
  if (!bVar11) {
    do {
      while( true ) {
        puVar4 = puVar2;
        uVar7 = puVar4[1] & param_2;
        bVar13 = in_r12 <= uVar7;
        bVar11 = uVar7 == in_r12;
        if (!bVar11) break;
LAB_0c8813cc:
        bVar11 = (undefined4 *)*puVar4 == (undefined4 *)0x0;
        bVar13 = true;
        puVar2 = (undefined4 *)*puVar4;
        param_3 = puVar4;
        in_r12 = uVar7;
        if (bVar11) goto LAB_0c87f48c;
      }
      puVar8 = (undefined4 *)*unaff_r5;
      if (puVar8[uVar7] == 0) {
        puVar8[uVar7] = param_3;
        goto LAB_0c8813cc;
      }
      *param_3 = *puVar4;
      puVar8 = *(undefined4 **)(*unaff_r5 + uVar7 * 4);
      *puVar4 = *puVar8;
      **(undefined4 **)(*unaff_r5 + uVar7 * 4) = puVar4;
      puVar2 = (undefined4 *)*param_3;
    } while ((undefined4 *)*param_3 != (undefined4 *)0x0);
  }
LAB_0c87f48c:
  uVar7 = unaff_r5[1];
  if (bVar11) {
    software_interrupt(0x8ea13);
  }
  iVar3 = *unaff_r5;
                    /* WARNING: Could not recover jumptable at 0x0c87f49a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  if (bVar13 && !bVar11) {
    (*(code *)*puVar8)();
    return;
  }
  uVar12 = uVar7 <= unaff_r11;
  uVar10 = unaff_r11 == uVar7;
                    /* WARNING: Could not recover jumptable at 0x0c87f4a0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  if ((bool)uVar12 && !(bool)uVar10) {
    (*UNRECOVERED_JUMPTABLE)();
    return;
  }
  iVar5 = unaff_r11 - uVar7 * (unaff_r11 / uVar7);
  iVar1 = unaff_r11 - uVar7;
  if (SBORROW4(unaff_r11,uVar7)) {
    uVar12 = unaff_r11 < 0x9c;
    iVar3 = 0x9b - unaff_r11;
    uVar10 = iVar3 == 0;
    iVar1 = iVar3;
  }
  cVar9 = iVar1 < 0;
  cVar14 = SBORROW4(unaff_r11,uVar7) && SBORROW4(0x9b,unaff_r11);
  if ((bool)uVar12) {
    puVar8 = (undefined4 *)0xc87f4b4;
    uVar15 = func_0x0c8957c4();
    param_2 = (uint)((ulonglong)uVar15 >> 0x20);
    iVar3 = (int)uVar15;
  }
  uVar15 = CONCAT44(param_2,iVar3);
  if (cVar9 == cVar14) {
    puVar8 = (undefined4 *)&LAB_0c87f4b8;
    uVar15 = func_0x0b73c6b0();
  }
  if ((bool)cVar9) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  if ((bool)cVar14) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  if ((bool)uVar12) {
    puVar8 = (undefined4 *)0xc87f4c8;
    uVar15 = func_0x0c899558();
  }
  if (cVar9 == cVar14) {
    puVar8 = (undefined4 *)0xc87f4cc;
    uVar15 = func_0x0b57c5c4();
  }
  if ((bool)uVar12) {
    if ((bool)uVar10) {
      software_interrupt(0x2ea18);
    }
    uVar6 = *(uint *)(iVar5 + 4);
    if ((bool)uVar10 == false) {
      cVar14 = SBORROW4(uVar6,uVar7);
      cVar9 = (int)(uVar6 - uVar7) < 0;
      if (uVar7 <= uVar6) {
        uVar6 = uVar6 - uVar7 * (uVar6 / uVar7);
      }
      param_3 = (undefined4 *)*unaff_r5;
    }
    else if ((bool)cVar14) {
      *unaff_r10 = puVar8;
      unaff_r10[-1] = unaff_r4;
      *(undefined8 *)(unaff_r10 + -3) = uVar15;
    }
                    /* WARNING: Could not recover jumptable at 0x0c87f4de. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    if (!(bool)cVar9) {
      if (cVar9 != cVar14) {
        func_0x0b23d4de();
      }
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    (*(code *)(uVar6 ^ (int)param_3 >> 0x10))();
    return;
  }
  (*(code *)(2 - (int)(&UNK_0c87f4d4 + !(bool)uVar12)))();
  return;
}


