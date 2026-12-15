// FUN_0c3d10bc @ 0xc3d10bc  (thumb)

int FUN_0c3d10bc(void)

{
  int iVar1;
  char *in_stack_00000000;
  
  iVar1 = FUN_0c3a09f4();
  if (iVar1 == 0) {
    FUN_0c3cee8c(3,0x2cc0a8e4,0x2cc15690,0x5d5,0x2cc156fc,0x2cc156a8,0x2cd054b0,0x2cc14478);
  }
  if ((in_stack_00000000 != (char *)0x0) && (*in_stack_00000000 != '\0')) {
    iVar1 = FUN_0c3c10b8(0x2cd09cd8,in_stack_00000000);
    if (iVar1 == 0) {
      FUN_0c3cee8c(3,0x2cc15664,0x2cc15690,0x5de,uRam201034ac);
    }
    FUN_0c3cf030(1,0x2cc15040,0x2cc15690,0x5e0,0x2cc14c78,iVar1);
    return iVar1;
  }
  FUN_0c3cee8c(3,0x2cc15638,0x2cc15690,0x5d9);
  return 0;
}


