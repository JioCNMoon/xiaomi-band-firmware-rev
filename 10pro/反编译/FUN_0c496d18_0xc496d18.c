// FUN_0c496d18 @ 0xc496d18  (thumb)

void FUN_0c496d18(void)

{
  undefined4 uVar1;
  int iVar2;
  int *unaff_r5;
  int unaff_r8;
  int unaff_r9;
  
  if (unaff_r8 == 0) {
    unaff_r8 = 0xc;
  }
  uVar1 = FUN_0c125c38(0x2cbaa754);
  FUN_0c12a83c(0x2011246c,uVar1,unaff_r8,*(undefined4 *)(unaff_r9 + 4));
  widget_allday_result_enable(*(undefined4 *)(*unaff_r5 + 0x14),uRam201123d4);
  FUN_0c408b40(*(undefined4 *)(*unaff_r5 + 0x14),0x20112480);
  widget_allday_result_enable(*(undefined4 *)(*unaff_r5 + 0x18),uRam201123d8);
  FUN_0c408b40(*(undefined4 *)(*unaff_r5 + 0x18),0x2011246c);
  iVar2 = FUN_0c9b2398();
  if (iVar2 == 0) {
    uRam201123f0 = 0;
  }
  else {
    iVar2 = FUN_0c9b2398();
    if (iVar2 == 2) {
      iVar2 = 1;
      uRam201123f0 = 2;
      goto LAB_0c496d6c;
    }
    iVar2 = FUN_0c9b2398();
    if (iVar2 == 1) {
      iVar2 = 2;
      uRam201123f0 = 1;
      goto LAB_0c496d6c;
    }
  }
  iVar2 = 0;
LAB_0c496d6c:
  uVar1 = FUN_0c408c60(*(undefined4 *)(*unaff_r5 + (iVar2 + 2) * 4));
  FUN_0c99f54c(uVar1,1);
  return;
}


