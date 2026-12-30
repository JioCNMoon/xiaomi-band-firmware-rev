// FUN_0c3fea64 @ 0xc3fea64  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0c3fea64(undefined4 param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int *piVar4;
  int unaff_r7;
  undefined4 in_lr;
  undefined4 in_cr14;
  
  software_interrupt(0x75);
  piVar4 = (int *)(((uint)param_2 >> 0x11) + 6);
  uVar2 = *param_2;
  uVar3 = param_2[1];
  if (SBORROW4((int)piVar4,0xb3)) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  coprocessor_storelong(7,in_cr14,in_lr);
  *(undefined1 *)(*(int *)(*(byte *)(unaff_r7 + 8) + 4) + 0x17) = 0x10;
  backIn(&UNK_0c4be2c5,param_2 + 3,uVar2,uVar3);
  FUN_0c982f18(&UNK_0c4be215);
  FUN_0c981450(9,&UNK_0c4be301,0);
  uRam2010c988 = FUN_0c981450(0x18,&UNK_0c4bf429,0);
  FUN_0c9e5158(0xd,10,&UNK_0c4be121,0);
  if (*piVar4 != 0) {
    iVar1 = FUN_0c31ae94(0x2cb87e30,0);
    if (iVar1 != 0) {
      iVar1 = 1;
    }
    if (*piVar4 != 0) {
      FUN_0c31ae44(0x2cb87e30,iVar1);
      *(char *)(*piVar4 + 8) = (char)iVar1;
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


