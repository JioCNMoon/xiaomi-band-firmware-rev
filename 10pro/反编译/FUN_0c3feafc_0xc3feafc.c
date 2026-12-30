// FUN_0c3feafc @ 0xc3feafc  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c3feafc(undefined4 param_1,undefined4 param_2)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int *unaff_r4;
  undefined4 *unaff_r5;
  undefined4 *unaff_r7;
  
  *unaff_r7 = param_2;
  uVar4 = FUN_0c22965c();
  iVar5 = *unaff_r4;
  *unaff_r5 = uVar4;
  if (iVar5 != 0) {
    FUN_0c3fe368(iVar5);
    iVar5 = *unaff_r4;
  }
  FUN_0c981450(4,&UNK_0c4be40d,iVar5,0);
  FUN_0c981450(7,&UNK_0c4be40d,*unaff_r4,0);
  FUN_0c981450(0xb,&UNK_0c4be40d,*unaff_r4,0);
  get_child(*unaff_r4);
  FUN_0c981450(10,&UNK_0c4be251,*unaff_r4,0);
  FUN_0c9a8fb0(_FUN_0c3fea48);
  uRam2010c970 = FUN_0c31afe0(uRam0c3fea4c,0);
  uRam2010c971 = uRam2010c970;
  FUN_0c9e5048(0x2cdc3088,&UNK_0c4bdbdd);
  iVar5 = FUN_0c31afe0(0x2cb7af74,0xffffffff);
  if (iVar5 == 0) {
    cRam2010c9b5 = '\x01';
  }
  else {
    cRam2010c9b5 = (iVar5 == 1) << 1;
  }
  iVar5 = FUN_0c31afe0(_FUN_0c3fea64,0xffffffff);
  if (iVar5 == -1) {
    FUN_0c130d20(3,0x2cb87db0,0x2cb877e8,0x2cd19708);
    iVar5 = 0;
  }
  uVar4 = _FUN_0c3fea64;
  *(int *)(*unaff_r4 + 0x10) = iVar5;
  iVar5 = FUN_0c31aaac(uVar4);
  uVar4 = uRam20125700;
  piVar1 = piRam0c3fea68;
  if (-1 < iVar5) {
    *piRam0c3fea68 = iVar5;
    FUN_0c21c750(uVar4,piVar1);
    FUN_0c21c8b8(piVar1,1,&UNK_0c4bdf75);
  }
  iVar5 = FUN_0c31adb0(0x2cb87dd4,0x2010c98c,0x2cb31d9c);
  if (iVar5 < 0) {
    FUN_0c130d20(3,0x2cb87df4,0x2cb877e8,0x2cd196dc);
  }
  FUN_0c9e5048(uRam0c3fea84,_FUN_0c3fea80,*unaff_r4);
  uRam2010c978 = FUN_0c131664(0);
  iVar5 = FUN_0c110a98(0x2cb2c968,1);
  if (iVar5 != -1) {
    FUN_0c1101a4(iVar5,0x907,0);
    FUN_0c0f9e48(iVar5);
  }
  unaff_r7[5] = 0;
  unaff_r7[6] = 0;
  unaff_r7[2] = 0x2cb87b14;
  unaff_r7[7] = 0;
  unaff_r7[3] = 0;
  unaff_r7[4] = 0xc4c32ed;
  *unaff_r7 = 7;
  unaff_r7[1] = 7;
  iVar5 = FUN_0c9849c0();
  if (iVar5 == 0) {
    FUN_0c130d20(6,uRam0c3feaa0,_FUN_0c3fea9c,0x2cd196c4);
    FUN_0c4033fc(7);
    BoardInit(0);
  }
  else {
    FUN_0c130d20(6,0x2cb87b64,_FUN_0c3fea9c,0x2cd196c4);
    Waitobj();
  }
  FUN_0c981450(0x13,&UNK_0c4be19d,*unaff_r4,0);
  uVar2 = FUN_0c9b3224();
  if (*(byte *)(*unaff_r4 + 5) == uVar2) {
    uVar2 = FUN_0c9b30f4();
    iVar5 = *unaff_r4;
    if (*(byte *)(iVar5 + 6) == uVar2) goto LAB_0c3fe920;
LAB_0c3fe914:
    *(char *)(iVar5 + 6) = (char)uVar2;
  }
  else {
    *(char *)(*unaff_r4 + 5) = (char)uVar2;
    uVar2 = FUN_0c9b30f4();
    iVar5 = *unaff_r4;
    if (*(byte *)(iVar5 + 6) != uVar2) goto LAB_0c3fe914;
  }
  FUN_0c981584(9,0);
LAB_0c3fe920:
  FUN_0c981450(0x16,&UNK_0c4be009,0);
  pcRam2010c984 = (code *)FUN_0c9e56a4();
  if (pcRam2010c984 != (code *)0x0) {
    (*pcRam2010c984)(*(char *)(*unaff_r4 + 1) == '\x02');
  }
  uRam2010c9a8 = 0xffffffffffffffff;
  uRam2010c99c = 0xffffffff;
  uRam2010c9a0 = 0xffffffff;
  uRam2010c998 = 0xffffffff;
  uRam2010c9a4 = 0xffffffff;
  FUN_0c9e5048(0x2cdc3088,&UNK_0c4be049);
  iVar5 = *unaff_r4;
  if (iVar5 != 0) {
    iVar3 = FUN_0c31ae94(_FUN_0c3feab8,1);
    if (iVar3 == 0) {
      *(undefined1 *)(iVar5 + 0x17) = 0;
    }
    else {
      *(undefined1 *)(iVar5 + 0x17) = 1;
    }
  }
  backIn(uRam0c3feabc);
  FUN_0c982f18(&UNK_0c4be215);
  FUN_0c981450(9,&UNK_0c4be301,0);
  uRam2010c988 = FUN_0c981450(0x18,&UNK_0c4bf429,0);
  FUN_0c9e5158(0xd,10,&UNK_0c4be121,0);
  if (*unaff_r4 == 0) {
    FUN_0c130d20(3,0x2cb87ba0,0x2cb877e8,0x2cd19660);
    do {
                    /* WARNING: FUN_0c1269da nothing block with infinite loop */
    } while( true );
  }
  iVar5 = FUN_0c31ae94(0x2cb87e30,0);
  if (iVar5 != 0) {
    iVar5 = 1;
  }
  if (*unaff_r4 == 0) {
    return;
  }
  FUN_0c31ae44(0x2cb87e30,iVar5);
  *(char *)(*unaff_r4 + 8) = (char)iVar5;
  FUN_0c981584(9,0);
  return;
}


