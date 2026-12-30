// FUN_0c5b22ac @ 0xc5b22ac  (thumb)

undefined4 FUN_0c5b22ac(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int unaff_r5;
  int unaff_r7;
  undefined4 *unaff_r8;
  int unaff_r11;
  undefined8 uVar4;
  
  for (; unaff_r11 != unaff_r5; unaff_r5 = unaff_r5 + 1) {
    *(undefined4 *)(unaff_r7 + 0x10) = 0;
    *(undefined4 *)(unaff_r7 + 0x14) = 0;
    FUN_0c12bd34(unaff_r5,unaff_r7 + 0x10,10);
    FUN_0c130a40(unaff_r7 + 0x10);
    iVar2 = FUN_0c1760c8();
    if ((iVar2 == 0) || (iVar1 = FUN_0c1760c8(iVar2,0x2cbecbb8), iVar1 == 0)) goto LAB_0c5b22e0;
    uVar3 = *unaff_r8;
    iVar1 = func_0x0c4c9518(*(undefined4 *)(iVar1 + 0x10),uVar3);
    if ((iVar1 == 0) &&
       ((iVar1 = func_0x0c4c9518(uVar3,0x2cbe9d88), iVar1 != 0 &&
        (iVar1 = func_0x0c4c9518(uVar3,0x2cbec3e4), iVar1 != 0)))) {
      FUN_0c130d20(3,0x2cbec404,0x2cbe9948,0x2cd3f580);
      iVar1 = FUN_0c1760c8(iVar2,0x2cbecbfc);
      if (iVar1 == 0) goto LAB_0c5b22e0;
      FUN_0c175d9c(iVar1,unaff_r8[2]);
      iVar1 = FUN_0c1760c8(iVar2,0x2cbecbdc);
      if (iVar1 == 0) goto LAB_0c5b22e0;
      FUN_0c175d9c(iVar1,unaff_r8[1]);
      iVar1 = FUN_0c1760c8(iVar2,0x2cbec284);
      if (iVar1 == 0) goto LAB_0c5b22e0;
      hKRF((int)*(undefined8 *)(unaff_r8 + 4));
      iVar1 = FUN_0c1760c8(iVar2,0x2cbec294);
      if (iVar1 == 0) goto LAB_0c5b22e0;
      uVar3 = FUN_0c67ddb8(*(undefined1 *)(unaff_r8 + 8));
      hKRF(uVar3,iVar1);
      iVar2 = FUN_0c1760c8(iVar2,0x2cbec2a0);
      if (iVar2 == 0) goto LAB_0c5b22e0;
      uVar3 = FUN_0c67ddd8(unaff_r8[9]);
      goto LAB_0c5b2416;
    }
  }
  FUN_0c12bd34();
  FUN_0c130a40(unaff_r7 + 0x10,0x2cbec264,8);
  iVar2 = FUN_0c176564();
  if (iVar2 == 0) {
LAB_0c5b22e0:
    FUN_0c130d20(3,0x2cb88760,0x2cbe9948,0x2cd3f580);
  }
  else {
    uVar4 = FUN_0c67ddd8();
    uVar3 = FUN_0c176830((int)uVar4);
    FUN_0c176148(iVar2,0x2cbec42c,uVar3);
    uVar3 = FUN_0c1768a4(*unaff_r8);
    FUN_0c176148(iVar2,0x2cbecbb8,uVar3);
    uVar3 = FUN_0c1768a4(unaff_r8[1]);
    FUN_0c176148(iVar2,0x2cbecbdc,uVar3);
    uVar3 = FUN_0c1768a4(unaff_r8[2]);
    FUN_0c176148(iVar2,0x2cbecbfc,uVar3);
    uVar3 = FUN_0c1768a4(0x2cb88ea8);
    FUN_0c176148(iVar2,0x2cbec43c,uVar3);
    uVar3 = FUN_0c176830((int)*(undefined8 *)(unaff_r8 + 4));
    FUN_0c176148(iVar2,0x2cbec284,uVar3);
    uVar3 = FUN_0c67ddb8(*(undefined1 *)(unaff_r8 + 8));
    uVar3 = FUN_0c176830(uVar3);
    FUN_0c176148(iVar2,0x2cbec294,uVar3);
    uVar3 = FUN_0c67ddd8(unaff_r8[9]);
    uVar3 = FUN_0c176830(uVar3);
    FUN_0c176148(iVar2,0x2cbec2a0,uVar3);
    uVar3 = fusion_center_subscribe_all((int)uVar4,(int)((ulonglong)uVar4 >> 0x20),0,0x3ff00000);
    iVar2 = *(int *)(unaff_r7 + 4);
LAB_0c5b2416:
    hKRF(uVar3,iVar2);
    iVar2 = FUN_0c5b1164();
    if (-1 < iVar2) {
      uVar3 = 0;
      goto LAB_0c5b22f2;
    }
    FUN_0c130d20(3,0x2cbe9a80,0x2cbe9948,0x2cd3f580);
  }
  uVar3 = 0xffffffff;
LAB_0c5b22f2:
  png_set_keep_unknown_chunks();
  return uVar3;
}


