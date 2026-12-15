// FUN_0c1714ec @ 0xc1714ec  (thumb)

/* WARNING: Control flow encountered bad instruction data */

int FUN_0c1714ec(int param_1)

{
  int iVar1;
  int iVar2;
  int *unaff_r6;
  
  if (*(int *)(param_1 + 4) == 0) {
    FUN_0c175ce8(3,0x2cbdff60,0xec,0x2cd8646c,0x2cbda4e4,0x2cbe0098);
    FUN_0c173b98();
    *(undefined **)(*unaff_r6 + 0x44) = &UNK_0c1718e4;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  iVar2 = *(int *)(param_1 + 0x14);
  if ((iVar2 != 0) && (*(int *)(param_1 + 0x1c) != 0)) {
    iVar1 = FUN_0c171e78();
    iVar2 = FUN_0c177358(param_1 + 0x28,iVar2,iVar1 + 4);
    if (iVar2 != 0) {
      FUN_0c175948(param_1 + 0x34,4);
      *(undefined4 *)(param_1 + 0x40) = 0x1c05ce75;
      return iVar2;
    }
  }
  return 0;
}


