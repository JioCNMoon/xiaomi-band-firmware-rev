// FUN_0c34b380 @ 0xc34b380  (thumb)

int FUN_0c34b380(void)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int in_stack_fffffff0;
  
  uVar3 = FUN_0ca45e9c();
  iVar4 = FUN_0c350e48(0x2cbbcfd4,uVar3,&stack0xfffffff0);
  if ((iVar4 == 0) && (in_stack_fffffff0 != 0)) {
    return in_stack_fffffff0;
  }
  iVar4 = FUN_0ca58054(0xf8);
  if (iVar4 != 0) {
    cVar1 = FUN_0c34bc40(iVar4,1,0x2cc51d3c,0,0x225a0);
    if (cVar1 == '\0') {
      uVar3 = FUN_0ca45e9c();
      iVar2 = FUN_0c350d44(iVar4,0,0,0x2cbbcfd4,uVar3,0,iVar4);
      if (iVar2 == 0) {
        return iVar4;
      }
      FUN_0c34bb5c(iVar4);
      FUN_0ca57f88(iVar4);
    }
    else {
      FUN_0ca57f88(iVar4);
    }
  }
  return 0;
}


