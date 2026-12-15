// FUN_0c1dc48c @ 0xc1dc48c  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c1db41c) */

short FUN_0c1dc48c(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  if (*(short *)(param_3 + 0x10) != 5) {
    return *(short *)(param_3 + 0x10);
  }
  iVar1 = FUN_0c348fd4(0x200fe03c);
  if (iVar1 == 0) {
    uVar2 = 0x2ccef414;
  }
  else {
    uVar2 = FUN_0c348ff4(0x200fe03c);
  }
  FUN_0ca4ef40(4,0,0x2cbcc860,0x2cbcb8a4,0x2ccbe3a4,0x2cd78258,uVar2,5,0x2cbcc44c);
  FUN_0c349048(0x200fe03c,5,param_3 + 4);
  return 0;
}


