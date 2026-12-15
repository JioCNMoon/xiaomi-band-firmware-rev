// FUN_0c9e421c @ 0xc9e421c  (thumb)

void FUN_0c9e421c(void)

{
  int iVar1;
  
  iVar1 = FUN_0c9e3e20(0);
  if (iVar1 == 0) {
    FUN_0ca4ef40(0xe03,0,0x2ccf60ac,0x2ce24ab4,0);
  }
  else {
    iVar1 = FUN_0c94b84c(iVar1,0x2ce24ac8,0);
    if (iVar1 < 0) {
      FUN_0ca4ef40(0xe03,0,0x2ccf60f4,0x2ce24ab4,0,iVar1);
      iVar1 = FUN_0c9e3e20(2);
      goto joined_r0x0c9e4242;
    }
  }
  iVar1 = FUN_0c9e3e20(2);
joined_r0x0c9e4242:
  if (iVar1 == 0) {
    FUN_0ca4ef40(0xe03,0,0x2ccf60ac,0x2ce24ab4,2);
    iVar1 = FUN_0c9e3e20(3);
  }
  else {
    iVar1 = FUN_0c94b84c(iVar1,0x2ce24ac8,2);
    if (iVar1 < 0) {
      FUN_0ca4ef40(0xe03,0,0x2ccf60f4,0x2ce24ab4,2,iVar1);
    }
    iVar1 = FUN_0c9e3e20(3);
  }
  if (iVar1 == 0) {
    FUN_0ca4ef40(0xe03,0,0x2ccf60ac,0x2ce24ab4,3);
    iVar1 = FUN_0c9e3e20(5);
  }
  else {
    iVar1 = FUN_0c94b84c(iVar1,0x2ce24ac8,3);
    if (iVar1 < 0) {
      FUN_0ca4ef40(0xe03,0,0x2ccf60f4,0x2ce24ab4,3,iVar1);
    }
    iVar1 = FUN_0c9e3e20(5);
  }
  if (iVar1 == 0) {
    FUN_0ca4ef40(0xe03,0,0x2ccf60ac,0x2ce24ab4,5);
    iVar1 = FUN_0c9e3e20(6);
  }
  else {
    iVar1 = FUN_0c94b84c(iVar1,0x2ce24ac8,5);
    if (iVar1 < 0) {
      FUN_0ca4ef40(0xe03,0,0x2ccf60f4,0x2ce24ab4,5,iVar1);
    }
    iVar1 = FUN_0c9e3e20(6);
  }
  if (iVar1 != 0) {
    iVar1 = FUN_0c94b84c(iVar1,0x2ce24ac8,6);
    if (iVar1 < 0) {
      FUN_0ca4ef40(0xe03,0,0x2ccf60f4,0x2ce24ab4,6,iVar1);
      return;
    }
    return;
  }
  FUN_0ca4ef40(0xe03,0,0x2ccf60ac,0x2ce24ab4,6);
  return;
}


