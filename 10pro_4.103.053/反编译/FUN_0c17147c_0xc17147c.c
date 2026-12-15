// FUN_0c17147c @ 0xc17147c  (thumb)

/* WARNING: Control flow encountered bad instruction data */

int FUN_0c17147c(int param_1)

{
  int iVar1;
  int extraout_r1;
  int iVar2;
  
  if (*(int *)(param_1 + 4) == 0) {
    iVar2 = 0x2cd86488;
    FUN_0c175ce8(3,0x2cbdff60,0xd5,0x2cd86488,0x2cbda4e4,0x2cbe0098);
    FUN_0c173b98();
    *(int *)(extraout_r1 + 0x48) = iVar2 << 2;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  iVar2 = *(int *)(param_1 + 0x14);
  if ((iVar2 != 0) && (*(int *)(param_1 + 0x1c) != 0)) {
    iVar1 = FUN_0c171e78();
    iVar2 = FUN_0c177358(param_1 + 0x28,iVar2,iVar1 + 4);
    if (iVar2 != 0) {
      FUN_0c175948(param_1 + 0x34,4);
      *(undefined4 *)(param_1 + 0x40) = 0x1c05ce65;
      return iVar2;
    }
  }
  return 0;
}


