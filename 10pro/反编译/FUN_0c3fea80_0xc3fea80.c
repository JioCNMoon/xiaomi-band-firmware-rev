// FUN_0c3fea80 @ 0xc3fea80  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0c3fea80(undefined1 param_1)

{
  int iVar1;
  int *unaff_r4;
  int unaff_r5;
  undefined4 in_lr;
  char in_NG;
  bool in_ZR;
  char in_OV;
  undefined4 in_cr14;
  
  if (in_ZR || in_NG != in_OV) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  coprocessor_storelong(7,in_cr14,in_lr);
  *(undefined1 *)(unaff_r5 + 0x17) = param_1;
  backIn(&UNK_0c4be2c5);
  FUN_0c982f18(&UNK_0c4be215);
  FUN_0c981450(9,&UNK_0c4be301,0);
  uRam2010c988 = FUN_0c981450(0x18,&UNK_0c4bf429,0);
  FUN_0c9e5158(0xd,10,&UNK_0c4be121,0);
  if (*unaff_r4 != 0) {
    iVar1 = FUN_0c31ae94(0x2cb87e30,0);
    if (iVar1 != 0) {
      iVar1 = 1;
    }
    if (*unaff_r4 != 0) {
      FUN_0c31ae44(0x2cb87e30,iVar1);
      *(char *)(*unaff_r4 + 8) = (char)iVar1;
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


