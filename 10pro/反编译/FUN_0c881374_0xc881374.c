// FUN_0c881374 @ 0xc881374  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0c87f4dc) overlaps instruction at (ram,0x0c87f4da)
    */

void FUN_0c881374(undefined4 param_1,uint param_2,undefined4 *param_3,undefined4 param_4,
                 code *UNRECOVERED_JUMPTABLE)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  uint uVar6;
  undefined4 unaff_r4;
  int *unaff_r5;
  undefined4 *unaff_r10;
  uint unaff_r11;
  uint uVar7;
  undefined4 *in_lr;
  char cVar8;
  undefined1 uVar9;
  bool bVar10;
  undefined1 uVar11;
  bool bVar12;
  char cVar13;
  undefined8 uVar14;
  
  bVar12 = true;
  bVar10 = param_3 == (undefined4 *)0x0;
  if (!bVar10) {
    uVar7 = param_3[1] & param_2;
    *(undefined4 *)(*unaff_r5 + uVar7 * 4) = 0x2013d1a8;
    in_lr = (undefined4 *)*param_3;
    bVar12 = true;
    bVar10 = in_lr == (undefined4 *)0x0;
    puVar2 = in_lr;
    if (!bVar10) {
      do {
        while( true ) {
          puVar4 = puVar2;
          uVar6 = puVar4[1] & param_2;
          bVar12 = uVar7 <= uVar6;
          bVar10 = uVar6 == uVar7;
          if (!bVar10) break;
LAB_0c8813cc:
          bVar10 = (undefined4 *)*puVar4 == (undefined4 *)0x0;
          bVar12 = true;
          puVar2 = (undefined4 *)*puVar4;
          param_3 = puVar4;
          uVar7 = uVar6;
          if (bVar10) goto LAB_0c87f48c;
        }
        in_lr = (undefined4 *)*unaff_r5;
        if (in_lr[uVar6] == 0) {
          in_lr[uVar6] = param_3;
          goto LAB_0c8813cc;
        }
        *param_3 = *puVar4;
        in_lr = *(undefined4 **)(*unaff_r5 + uVar6 * 4);
        *puVar4 = *in_lr;
        **(undefined4 **)(*unaff_r5 + uVar6 * 4) = puVar4;
        puVar2 = (undefined4 *)*param_3;
      } while ((undefined4 *)*param_3 != (undefined4 *)0x0);
    }
  }
LAB_0c87f48c:
  uVar7 = unaff_r5[1];
  if (bVar10) {
    software_interrupt(0x8ea13);
  }
  iVar3 = *unaff_r5;
                    /* WARNING: Could not recover jumptable at 0x0c87f49a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  if (bVar12 && !bVar10) {
    (*(code *)*in_lr)();
    return;
  }
  uVar11 = uVar7 <= unaff_r11;
  uVar9 = unaff_r11 == uVar7;
                    /* WARNING: Could not recover jumptable at 0x0c87f4a0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  if ((bool)uVar11 && !(bool)uVar9) {
    (*UNRECOVERED_JUMPTABLE)();
    return;
  }
  iVar5 = unaff_r11 - uVar7 * (unaff_r11 / uVar7);
  iVar1 = unaff_r11 - uVar7;
  if (SBORROW4(unaff_r11,uVar7)) {
    uVar11 = unaff_r11 < 0x9c;
    iVar3 = 0x9b - unaff_r11;
    uVar9 = iVar3 == 0;
    iVar1 = iVar3;
  }
  cVar8 = iVar1 < 0;
  cVar13 = SBORROW4(unaff_r11,uVar7) && SBORROW4(0x9b,unaff_r11);
  if ((bool)uVar11) {
    in_lr = (undefined4 *)0xc87f4b4;
    uVar14 = func_0x0c8957c4();
    param_2 = (uint)((ulonglong)uVar14 >> 0x20);
    iVar3 = (int)uVar14;
  }
  uVar14 = CONCAT44(param_2,iVar3);
  if (cVar8 == cVar13) {
    in_lr = (undefined4 *)&LAB_0c87f4b8;
    uVar14 = func_0x0b73c6b0();
  }
  if ((bool)cVar8) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  if ((bool)cVar13) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  if ((bool)uVar11) {
    in_lr = (undefined4 *)0xc87f4c8;
    uVar14 = func_0x0c899558();
  }
  if (cVar8 == cVar13) {
    in_lr = (undefined4 *)0xc87f4cc;
    uVar14 = func_0x0b57c5c4();
  }
  if ((bool)uVar11) {
    if ((bool)uVar9) {
      software_interrupt(0x2ea18);
    }
    uVar6 = *(uint *)(iVar5 + 4);
    if ((bool)uVar9 == false) {
      cVar13 = SBORROW4(uVar6,uVar7);
      cVar8 = (int)(uVar6 - uVar7) < 0;
      if (uVar7 <= uVar6) {
        uVar6 = uVar6 - uVar7 * (uVar6 / uVar7);
      }
      param_3 = (undefined4 *)*unaff_r5;
    }
    else if ((bool)cVar13) {
      *unaff_r10 = in_lr;
      unaff_r10[-1] = unaff_r4;
      *(undefined8 *)(unaff_r10 + -3) = uVar14;
    }
                    /* WARNING: Could not recover jumptable at 0x0c87f4de. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    if (!(bool)cVar8) {
      if (cVar8 != cVar13) {
        func_0x0b23d4de();
      }
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    (*(code *)(uVar6 ^ (int)param_3 >> 0x10))();
    return;
  }
  (*(code *)(2 - (int)(&UNK_0c87f4d4 + !(bool)uVar11)))();
  return;
}


