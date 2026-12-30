// FUN_0c3fea2c @ 0xc3fea2c  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c3fea2c(undefined4 param_1,int param_2,undefined4 param_3,code *param_4)

{
  int iVar1;
  int *unaff_r4;
  int iVar2;
  undefined4 in_cr12;
  
  if (0xb8 < (int)unaff_r4) {
    coprocessor_movefromRt(0,0,in_cr12);
    coprocessor_movefromRt2(0,0,in_cr12);
    FUN_0c130d20(4,0x2cb87b78,0x2cb877e8,0x2cd19764);
    return;
  }
  (*param_4)(*(undefined1 *)(param_2 + 0x16));
  uRam2010c9a8 = 0xffffffffffffffff;
  uRam2010c99c = 0xffffffff;
  uRam2010c9a0 = 0xffffffff;
  uRam2010c998 = 0xffffffff;
  uRam2010c9a4 = 0xffffffff;
  FUN_0c9e5048(0x2cdc3088,&UNK_0c4be049);
  iVar2 = *unaff_r4;
  if (iVar2 != 0) {
    iVar1 = FUN_0c31ae94(_FUN_0c3feab8,1);
    if (iVar1 == 0) {
      *(undefined1 *)(iVar2 + 0x17) = 0;
    }
    else {
      *(undefined1 *)(iVar2 + 0x17) = 1;
    }
  }
  backIn(&UNK_0c4be2c5);
  FUN_0c982f18(&UNK_0c4be215);
  FUN_0c981450(9,&UNK_0c4be301,0);
  uRam2010c988 = FUN_0c981450(0x18,&UNK_0c4bf429,0);
  FUN_0c9e5158(0xd,10,&UNK_0c4be121,0);
  if (*unaff_r4 != 0) {
    iVar2 = FUN_0c31ae94(0x2cb87e30,0);
    if (iVar2 != 0) {
      iVar2 = 1;
    }
    if (*unaff_r4 != 0) {
      FUN_0c31ae44(0x2cb87e30,iVar2);
      *(char *)(*unaff_r4 + 8) = (char)iVar2;
      FUN_0c981584(9,0);
      return;
    }
    return;
  }
  FUN_0c130d20(3,0x2cb87ba0,0x2cb877e8,0x2cd19660);
  do {
                    /* WARNING: FUN_0c1269da nothing block with infinite loop */
  } while( true );
}


