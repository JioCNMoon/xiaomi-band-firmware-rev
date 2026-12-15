// FUN_0c3d1004 @ 0xc3d1004  (thumb)

int FUN_0c3d1004(void)

{
  int iVar1;
  char *in_stack_00000000;
  
  iVar1 = FUN_0c3a09f4();
  if (iVar1 == 0) {
    FUN_0c3cee8c(3,0x2cc0a8e4,0x2cc1558c,0x5c1,0x2cc155f8,0x2cc155a4,0x2cd054b0,0x2cc14478);
  }
  if ((in_stack_00000000 != (char *)0x0) && (*in_stack_00000000 != '\0')) {
    iVar1 = FUN_0c3c10b8(0x2cd0abd0,in_stack_00000000);
    if (iVar1 == 0) {
      FUN_0c3cee8c(3,0x2cc15664,0x2cc1558c,0x5ca,uRam201034ac);
    }
    FUN_0c3cf030(1,0x2cc15040,0x2cc1558c,0x5cc,0x2cc14c78,iVar1);
    return iVar1;
  }
  FUN_0c3cee8c(3,0x2cc15638,0x2cc1558c,0x5c5);
  return 0;
}


