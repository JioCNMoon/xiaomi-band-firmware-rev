// FUN_0c3feb18 @ 0xc3feb18  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c3feb18(void)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int *unaff_r4;
  undefined4 *unaff_r7;
  
  FUN_0c130d20();
  FUN_0c9e5048(uRam0c3fea84,_FUN_0c3fea80,*unaff_r4);
  uRam2010c978 = FUN_0c131664(0);
  iVar1 = FUN_0c110a98(0x2cb2c968,1);
  if (iVar1 != -1) {
    FUN_0c1101a4(iVar1,0x907,0);
    FUN_0c0f9e48(iVar1);
  }
  unaff_r7[5] = 0;
  unaff_r7[6] = 0;
  unaff_r7[2] = 0x2cb87b14;
  unaff_r7[7] = 0;
  unaff_r7[3] = 0;
  unaff_r7[4] = 0xc4c32ed;
  *unaff_r7 = 7;
  unaff_r7[1] = 7;
  iVar1 = FUN_0c9849c0();
  if (iVar1 == 0) {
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
    iVar1 = *unaff_r4;
    if (*(byte *)(iVar1 + 6) == uVar2) goto LAB_0c3fe920;
LAB_0c3fe914:
    *(char *)(iVar1 + 6) = (char)uVar2;
  }
  else {
    *(char *)(*unaff_r4 + 5) = (char)uVar2;
    uVar2 = FUN_0c9b30f4();
    iVar1 = *unaff_r4;
    if (*(byte *)(iVar1 + 6) != uVar2) goto LAB_0c3fe914;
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
  iVar1 = *unaff_r4;
  if (iVar1 != 0) {
    iVar3 = FUN_0c31ae94(_FUN_0c3feab8,1);
    if (iVar3 == 0) {
      *(undefined1 *)(iVar1 + 0x17) = 0;
    }
    else {
      *(undefined1 *)(iVar1 + 0x17) = 1;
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
  iVar1 = FUN_0c31ae94(0x2cb87e30,0);
  if (iVar1 != 0) {
    iVar1 = 1;
  }
  if (*unaff_r4 == 0) {
    return;
  }
  FUN_0c31ae44(0x2cb87e30,iVar1);
  *(char *)(*unaff_r4 + 8) = (char)iVar1;
  FUN_0c981584(9,0);
  return;
}


