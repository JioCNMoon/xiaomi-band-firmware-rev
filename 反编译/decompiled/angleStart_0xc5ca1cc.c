/* angleStart @ 0xc5ca1cc */

void angleStart(void)

{
  undefined4 uVar1;
  int unaff_r4;
  undefined4 *unaff_r7;
  undefined4 *unaff_r8;
  char *unaff_r9;
  
  uVar1 = func_0x0c4c8f84();
  func_0x0c4001b8(uVar1,&stack0x00000334);
  *(undefined2 *)unaff_r7 = 0xffff;
  *(undefined1 *)((int)unaff_r7 + 2) = 0xff;
  func_0x0c4c8ac4(uVar1,*unaff_r7,&stack0x00000334);
  func_0x0c4c8df4(uVar1,0x99,&stack0x00000334);
  func_0x0c4c8c4c(uVar1,&stack0x00000334);
  func_0x0c4c8474(uVar1,0x172);
  func_0x0c4c8884(uVar1,1,&stack0x00000334);
  func_0x0c4c94e4(uVar1,*(undefined4 *)(*(int *)(unaff_r4 + 0x74) + 0x10));
  func_0x0c130d74(7,uRam0c5ca108,*(undefined4 *)(*(int *)(unaff_r4 + 0x74) + 0x10));
  uVar1 = func_0x0c5c4f14(*unaff_r8);
  func_0x0c4c95a4(uVar1,0);
  func_0x0c4c95a4();
  if (*unaff_r9 == '\0') {
    func_0x0c5c7ff4(*unaff_r8);
  }
  return;
}

