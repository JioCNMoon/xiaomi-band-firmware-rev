/* epoll_setup @ 0xc5e2e70 */

void epoll_setup(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  if ((*(char *)(param_4 + 0x10) == '\0') && (*(char *)(param_4 + 0x11) == '\0')) {
    func_0x0c130d74(4,uRam0c5e2eb4,uRam0c5e2eb0,uRam0c5e2eac);
    return;
  }
  if (param_1 != 7) {
    return;
  }
  func_0x0c5e2bbc(0);
  func_0x0c5e2d7c();
  return;
}

