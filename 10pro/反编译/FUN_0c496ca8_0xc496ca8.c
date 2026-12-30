// FUN_0c496ca8 @ 0xc496ca8  (thumb)

void FUN_0c496ca8(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  
  if (*param_1 != 0x16000d) {
    return;
  }
  FUN_0c9b2454(0x20112440,0x20112414,0x16000d,0x16000d,param_4);
  iVar3 = 0;
  FUN_0c49670c();
  puVar4 = (undefined4 *)0x201123dc;
  do {
    iVar2 = iVar3 + 2;
    iVar3 = iVar3 + 1;
    widget_allday_result_enable(*(undefined4 *)(iRam201123e8 + iVar2 * 4),*puVar4);
    iVar2 = iRam2011241c;
    puVar4 = puVar4 + 1;
  } while (iVar3 != 3);
  if (cRam20112410 == '\x01') {
    iVar3 = iRam20112448;
    if (iRam20112448 < 0xc) {
      if (iRam20112448 == 0) {
        iVar3 = 0xc;
      }
      uVar1 = 0x2cbaa754;
    }
    else {
      uVar1 = 0x2cbaa76c;
      if (iRam20112448 != 0xc) {
        iVar3 = iRam20112448 + -0xc;
      }
    }
    uVar1 = FUN_0c125c38(uVar1);
    FUN_0c12a83c(0x20112480,uVar1,iVar3,uRam20112444);
    if (iVar2 < 0xc) {
      if (iVar2 == 0) {
        iVar2 = 0xc;
      }
      uVar1 = 0x2cbaa754;
    }
    else {
      uVar1 = 0x2cbaa76c;
      if (iVar2 != 0xc) {
        iVar2 = iVar2 + -0xc;
      }
    }
    uVar1 = FUN_0c125c38(uVar1);
    FUN_0c12a83c(0x2011246c,uVar1,iVar2,uRam20112418);
  }
  else {
    FUN_0c12a83c(0x20112480,0x2cbe5ea4,iRam20112448,uRam20112444);
    FUN_0c12a83c(0x2011246c,0x2cbe5ea4,iRam2011241c,uRam20112418);
  }
  widget_allday_result_enable(*(undefined4 *)(iRam201123e8 + 0x14),uRam201123d4);
  FUN_0c408b40(*(undefined4 *)(iRam201123e8 + 0x14),0x20112480);
  widget_allday_result_enable(*(undefined4 *)(iRam201123e8 + 0x18),uRam201123d8);
  FUN_0c408b40(*(undefined4 *)(iRam201123e8 + 0x18),0x2011246c);
  iVar3 = FUN_0c9b2398();
  if (iVar3 == 0) {
    uRam201123f0 = 0;
  }
  else {
    iVar3 = FUN_0c9b2398();
    if (iVar3 == 2) {
      iVar3 = 1;
      uRam201123f0 = 2;
      goto LAB_0c496d6c;
    }
    iVar3 = FUN_0c9b2398();
    if (iVar3 == 1) {
      iVar3 = 2;
      uRam201123f0 = 1;
      goto LAB_0c496d6c;
    }
  }
  iVar3 = 0;
LAB_0c496d6c:
  uVar1 = FUN_0c408c60(*(undefined4 *)(iRam201123e8 + (iVar3 + 2) * 4));
  FUN_0c99f54c(uVar1,1);
  return;
}


