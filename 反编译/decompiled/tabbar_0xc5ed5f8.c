/* tabbar @ 0xc5ed5f8 */

int tabbar(void)

{
  ushort uVar1;
  undefined4 uVar2;
  int iVar3;
  int unaff_r6;
  int unaff_r7;
  int unaff_r8;
  
  uVar1 = *(ushort *)(unaff_r6 + 0x3e);
  iVar3 = uVar1 + 0xe7 + unaff_r7;
  if (*(char *)(iVar3 + -0x80) == '/') {
    *(undefined1 *)(iVar3 + -0x80) = 0;
    unaff_r8 = uVar1 - 1;
  }
  uVar2 = uRam0c5ed628;
  do {
    do {
      iVar3 = func_0x0c1245e4();
      if (iVar3 == 0) {
        iVar3 = func_0x0c1245b8();
        if (-1 < iVar3) {
          *(undefined1 *)(unaff_r8 + unaff_r7 + 0x68) = 0;
          iVar3 = func_0x0c11169c(unaff_r7 + 0x68);
          if (iVar3 == 0) {
            func_0x0c130d74(6,uRam0c5ed620,unaff_r7 + 0x68);
            return 0;
          }
        }
        func_0x0c130d74(3,uRam0c5ed624,unaff_r7 + 0x68,iVar3);
        return iVar3;
      }
    } while (((*(char *)(iVar3 + 1) == '.') && (*(char *)(iVar3 + 2) == '\0')) ||
            ((*(char *)(iVar3 + 1) == '.' &&
             ((*(char *)(iVar3 + 2) == '.' && (*(char *)(iVar3 + 3) == '\0'))))));
    func_0x0c12a910(unaff_r7 + 0x68 + unaff_r8,0x80 - unaff_r8,uVar2);
    iVar3 = func_0x0c5ed4e8(unaff_r7 + 0x68);
  } while (-1 < iVar3);
  func_0x0c1245b8();
  return iVar3;
}

