// FUN_0c3fe6d0 @ 0xc3fe6d0  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c3fe6d0(void)

{
  undefined8 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  undefined1 uVar6;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  FUN_0c130d20(6,0x2cb87d18,0x2cb877e8,0x2cd197bc);
  if (iRam2010cc58 != 0) {
    FUN_0c130d20(6,0x2cb87d38,0x2cb877e8,0x2cd197bc);
    uVar1 = CONCAT44(uRam2010c978._4_4_,(undefined4)uRam2010c978);
    goto LAB_0c3fe6f6;
  }
  iRam2010cc58 = async_complete_screen_state_change(0x24,1);
  if (iRam2010cc58 == 0) {
    FUN_0c130d20(3,0x2cb858c0,0x2cb877e8,0x2cd197bc);
    uVar1 = CONCAT44(uRam2010c978._4_4_,(undefined4)uRam2010c978);
    goto LAB_0c3fe6f6;
  }
  FUN_0c31adb0(0x2cb736f4,&uStack_40,_FUN_0c3fea10);
  iVar3 = FUN_0c12bcd8(&uStack_40);
  uRam2010cc5c = iVar3 == 1;
  FUN_0c130d20(3,0x2cb87d60,0x2cb877e8,0x2cd19580,uRam2010cc5c);
  uRam2010c9b0 = FUN_0c31afe0(0x2cb719a0,0);
  iVar3 = iRam2010cc58;
  if (iRam2010cc58 != 0) {
    iVar4 = FUN_0c31ae94(_FUN_0c3fea2c,0);
    if (iVar4 == 0) {
      uVar6 = 1;
    }
    else {
      uVar6 = 2;
    }
    *(undefined1 *)(iVar3 + 1) = uVar6;
    iVar4 = FUN_0c31ae94(0x2cb87d88,0);
    if (iVar4 == 0) {
      *(undefined1 *)(iVar3 + 2) = 1;
    }
    else {
      *(undefined1 *)(iVar3 + 2) = 2;
    }
  }
  FUN_0c3fdd38(iRam2010cc58);
  FUN_0c9e5048(0x2cdc3088,&UNK_0c4bdd85,iRam2010cc58);
  iVar4 = iRam2010cc58;
  iVar3 = iRam200cec5c;
  *(undefined1 *)(iRam2010cc58 + 3) = 1;
  if (iVar3 < 0) {
    uStack_40 = 0;
    iRam200cec5c = FUN_0c22965c(0x2ccdb908,0,&uStack_40,1,0);
    iVar4 = iRam2010cc58;
    if (iRam2010cc58 != 0) goto LAB_0c3fe7ae;
  }
  else {
LAB_0c3fe7ae:
    FUN_0c3fe368(iVar4);
  }
  FUN_0c981450(4,&UNK_0c4be40d,iRam2010cc58,0);
  FUN_0c981450(7,&UNK_0c4be40d,iRam2010cc58,0);
  FUN_0c981450(0xb,&UNK_0c4be40d,iRam2010cc58,0);
  get_child(iRam2010cc58);
  FUN_0c981450(10,&UNK_0c4be251,iRam2010cc58,0);
  FUN_0c9a8fb0(_FUN_0c3fea48);
  uRam2010c970 = FUN_0c31afe0(0x2cb87d98,0);
  uRam2010c971 = uRam2010c970;
  FUN_0c9e5048(0x2cdc3088,&UNK_0c4bdbdd);
  iVar3 = FUN_0c31afe0(0x2cb7af74,0xffffffff);
  if (iVar3 == 0) {
    cRam2010c9b5 = '\x01';
  }
  else {
    cRam2010c9b5 = (iVar3 == 1) << 1;
  }
  iVar3 = FUN_0c31afe0(_FUN_0c3fea64,0xffffffff);
  if (iVar3 == -1) {
    FUN_0c130d20(3,0x2cb87db0,0x2cb877e8,0x2cd19708);
    iVar3 = 0;
  }
  uVar2 = _FUN_0c3fea64;
  *(int *)(iRam2010cc58 + 0x10) = iVar3;
  iVar3 = FUN_0c31aaac(uVar2);
  if (-1 < iVar3) {
    iRam2010c8e4 = iVar3;
    FUN_0c21c750(uRam20125700,0x2010c8e4);
    FUN_0c21c8b8(0x2010c8e4,1,&UNK_0c4bdf75);
  }
  iVar3 = FUN_0c31adb0(0x2cb87dd4,0x2010c98c,0x2cb31d9c);
  if (iVar3 < 0) {
    FUN_0c130d20(3,0x2cb87df4,0x2cb877e8,0x2cd196dc,0x2cb87dd4);
  }
  FUN_0c9e5048(0x2ccdb8c8,_FUN_0c3fea80,iRam2010cc58);
  uRam2010c978 = FUN_0c131664(0);
  iVar3 = FUN_0c110a98(0x2cb2c968,1);
  if (iVar3 != -1) {
    FUN_0c1101a4(iVar3,0x907,0);
    FUN_0c0f9e48(iVar3);
  }
  uStack_2c = 0;
  uStack_28 = 0;
  uStack_38 = 0x2cb87b14;
  uStack_24 = 0;
  uStack_34 = 0;
  uStack_30 = 0xc4c32ed;
  uStack_40 = 7;
  uStack_3c = 7;
  iVar3 = FUN_0c9849c0();
  if (iVar3 == 0) {
    FUN_0c130d20(6,0x2cb87b50,_FUN_0c3fea9c,0x2cd196c4);
    FUN_0c4033fc(7);
    BoardInit(0);
  }
  else {
    FUN_0c130d20(6,0x2cb87b64,_FUN_0c3fea9c,0x2cd196c4);
    Waitobj(&uStack_40);
  }
  FUN_0c981450(0x13,&UNK_0c4be19d,iRam2010cc58,0);
  uVar5 = FUN_0c9b3224();
  if (*(byte *)(iRam2010cc58 + 5) == uVar5) {
    uVar5 = FUN_0c9b30f4();
    if (*(byte *)(iRam2010cc58 + 6) != uVar5) goto LAB_0c3fe914;
  }
  else {
    *(char *)(iRam2010cc58 + 5) = (char)uVar5;
    uVar5 = FUN_0c9b30f4();
    if (*(byte *)(iRam2010cc58 + 6) != uVar5) {
LAB_0c3fe914:
      *(char *)(iRam2010cc58 + 6) = (char)uVar5;
    }
    FUN_0c981584(9,0);
  }
  FUN_0c981450(0x16,&UNK_0c4be009,0);
  pcRam2010c984 = (code *)FUN_0c9e56a4();
  if (pcRam2010c984 != (code *)0x0) {
    (*pcRam2010c984)(*(char *)(iRam2010cc58 + 1) == '\x02');
  }
  uRam2010c9a8 = 0xffffffffffffffff;
  uRam2010c99c = 0xffffffff;
  uRam2010c9a0 = 0xffffffff;
  uRam2010c998 = 0xffffffff;
  uRam2010c9a4 = 0xffffffff;
  FUN_0c9e5048(0x2cdc3088,&UNK_0c4be049);
  iVar3 = iRam2010cc58;
  if (iRam2010cc58 != 0) {
    iVar4 = FUN_0c31ae94(_FUN_0c3feab8,1);
    if (iVar4 == 0) {
      *(undefined1 *)(iVar3 + 0x17) = 0;
    }
    else {
      *(undefined1 *)(iVar3 + 0x17) = 1;
    }
  }
  backIn(&UNK_0c4be2c5);
  FUN_0c982f18(&UNK_0c4be215);
  FUN_0c981450(9,&UNK_0c4be301,0);
  uRam2010c988 = FUN_0c981450(0x18,&UNK_0c4bf429,0);
  FUN_0c9e5158(0xd,10,&UNK_0c4be121,0);
  if (iRam2010cc58 == 0) {
    FUN_0c130d20(3,0x2cb87ba0,0x2cb877e8,0x2cd19660);
    do {
                    /* WARNING: FUN_0c1269da nothing block with infinite loop */
    } while( true );
  }
  iVar3 = FUN_0c31ae94(0x2cb87e30,0);
  if (iVar3 != 0) {
    iVar3 = 1;
  }
  uVar1 = uRam2010c978;
  if (iRam2010cc58 != 0) {
    FUN_0c31ae44(0x2cb87e30,iVar3);
    *(char *)(iRam2010cc58 + 8) = (char)iVar3;
    FUN_0c981584(9,0);
    return;
  }
LAB_0c3fe6f6:
  uRam2010c978._4_4_ = (undefined4)((ulonglong)uVar1 >> 0x20);
  uRam2010c978._0_4_ = (undefined4)uVar1;
  return;
}


