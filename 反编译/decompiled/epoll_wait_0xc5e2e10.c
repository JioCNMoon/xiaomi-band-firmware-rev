/* epoll_wait @ 0xc5e2e10 */

void epoll_wait(void)

{
  int iVar1;
  
  iVar1 = func_0x0c4c8264();
  if ((*(char *)(iRam0c5e2e54 + 0x10) == '\0') && (*(char *)(iRam0c5e2e54 + 0x11) == '\0')) {
    func_0x0c130d74(4,uRam0c5e2e60,uRam0c5e2e5c,uRam0c5e2e58,0,0);
    return;
  }
  if (iVar1 != 7) {
    return;
  }
  func_0x0c5e2bbc(1);
  func_0x0c5e2d7c();
  return;
}

