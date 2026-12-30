// FUN_0c3feae0 @ 0xc3feae0  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c3feae0(void)

{
  int iVar1;
  uint uVar2;
  int *unaff_r4;
  int iVar3;
  
  uVar2 = FUN_0c9b30f4();
  if (*(byte *)(*unaff_r4 + 6) != uVar2) {
    *(char *)(*unaff_r4 + 6) = (char)uVar2;
    FUN_0c981584(9,0);
  }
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
  iVar3 = *unaff_r4;
  if (iVar3 != 0) {
    iVar1 = FUN_0c31ae94(_FUN_0c3feab8,1);
    if (iVar1 == 0) {
      *(undefined1 *)(iVar3 + 0x17) = 0;
    }
    else {
      *(undefined1 *)(iVar3 + 0x17) = 1;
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
  iVar3 = FUN_0c31ae94(0x2cb87e30,0);
  if (iVar3 != 0) {
    iVar3 = 1;
  }
  if (*unaff_r4 == 0) {
    return;
  }
  FUN_0c31ae44(0x2cb87e30,iVar3);
  *(char *)(*unaff_r4 + 8) = (char)iVar3;
  FUN_0c981584(9,0);
  return;
}


