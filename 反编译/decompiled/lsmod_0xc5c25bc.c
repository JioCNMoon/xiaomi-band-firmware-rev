/* lsmod @ 0xc5c25bc */

void lsmod(void)

{
  char cVar1;
  int unaff_r4;
  int unaff_r5;
  int iVar2;
  
  if (*(int *)(unaff_r4 + 0x3c) == 0) {
    func_0x0c130d74(6,uRam0c5c2608,uRam0c5c25ec,uRam0c5c2604);
  }
  else {
    func_0x0c4c89b4(*(int *)(unaff_r4 + 0x3c),1);
  }
  *(undefined1 *)(unaff_r4 + 0x65) = 1;
  if (*(int *)(unaff_r4 + 0x4c) == 0) {
    func_0x0c130d74(6,uRam0c5c2608,uRam0c5c25ec,uRam0c5c2604);
  }
  else {
    func_0x0c4c89b4();
  }
  *(undefined1 *)(unaff_r4 + 100) = 1;
  if (*(int *)(unaff_r4 + 0x34) != 0) {
    iVar2 = *(int *)(unaff_r4 + 0x60);
    if ((*(int *)(unaff_r4 + 0x4c) != 0) && (*(char *)(unaff_r4 + 100) == '\0')) {
      func_0x0c4c7a04();
    }
    cVar1 = *(char *)(unaff_r4 + 0x65);
    if (iVar2 == 0x30) {
      if (*(char *)(unaff_r4 + 0x66) == '\0') {
        if (cVar1 == '\0') {
          func_0x0c4c867c();
        }
        else {
          func_0x0c4c867c();
        }
      }
      else if (cVar1 == '\0') {
        func_0x0c4c867c();
      }
      else {
        func_0x0c4c867c();
      }
    }
    else if (*(char *)(unaff_r4 + 0x66) == '\0') {
      if (cVar1 == '\0') {
        func_0x0c4c867c();
      }
      else {
        func_0x0c4c867c();
      }
    }
    else if (cVar1 == '\0') {
      func_0x0c4c867c();
    }
    else {
      func_0x0c4c867c();
    }
  }
  func_0x0c4c89b4();
  func_0x0c4c9204();
  func_0x0c4c95c4();
  func_0x0c4c95c4();
  if (*(short *)(unaff_r5 + 0x30) == 0) {
    func_0x0c4c8444();
    return;
  }
  func_0x0c4c8444();
  return;
}

