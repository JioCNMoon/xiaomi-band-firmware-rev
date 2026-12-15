// FUN_0c80f570 @ 0xc80f570  (thumb)

void FUN_0c80f570(void)

{
  int iVar1;
  short asStack_12 [3];
  
  FUN_0ca4ef40(6,0,0x2ccac2a8,0x2ccac298,0x2cdeafc0);
  asStack_12[0] = 0;
  iVar1 = FUN_0c814800(asStack_12);
  if ((iVar1 != 0) && (asStack_12[0] != 0)) {
    (*pcRam200eb224)(0x200e8240,iVar1);
  }
  return;
}


