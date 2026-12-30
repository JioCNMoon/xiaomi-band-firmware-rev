// epoll_wait @ 0xc5e2e10  (thumb)

void epoll_wait(void)

{
  int iVar1;
  
  iVar1 = func_0x0c4c8210();
  if ((cRam201243a8 == '\0') && (cRam201243a9 == '\0')) {
    FUN_0c130d20(4,0x2cbf89e8,0x2cbf71b0,0x2cd42e70,0,0);
    return;
  }
  if (iVar1 != 7) {
    return;
  }
  FUN_0c5e2b68(0);
  FUN_0c5e2d28();
  return;
}


