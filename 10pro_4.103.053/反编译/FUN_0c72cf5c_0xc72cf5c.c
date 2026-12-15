// FUN_0c72cf5c @ 0xc72cf5c  (thumb)

void FUN_0c72cf5c(void)

{
  int iVar1;
  int iVar2;
  short asStack_12 [3];
  
  asStack_12[0] = 0;
  iVar1 = FUN_0c759708(asStack_12);
  if ((iVar1 != 0) && (asStack_12[0] != 0)) {
    iVar2 = FUN_0c760280();
    if (iVar2 != 0) {
      uRam200df7f0 = FUN_0c7332fc();
    }
    (*pcRam200eb224)(0x200df7ac,iVar1,asStack_12[0]);
    return;
  }
  FUN_0ca4ef40(3,0,0x2cc51de8,0x2cc87ddc,0x2cdd82a0);
  return;
}


