/* zmxc @ 0xc0eed60 */

undefined4 zmxc(void)

{
  bool bVar1;
  undefined4 uVar2;
  int *unaff_r4;
  int unaff_r5;
  int unaff_r6;
  int unaff_r7;
  byte unaff_r8;
  byte unaff_r9;
  undefined4 unaff_r10;
  
  do {
    while (unaff_r5 != unaff_r4[1]) {
LAB_0c0eed5c:
      unaff_r4 = (int *)*unaff_r4;
      if (unaff_r4 == (int *)0x0) goto code_r0x0c0eed8a;
    }
    *(undefined4 *)(unaff_r7 + 4) = unaff_r10;
    func_0x0c12a35c(unaff_r4 + 4,unaff_r7 + 4);
    if (*(int *)(unaff_r7 + 4) < 1) goto LAB_0c0eed5c;
    func_0x0c147250(unaff_r4 + 4,0);
    unaff_r4 = (int *)*unaff_r4;
  } while (unaff_r4 != (int *)0x0);
code_r0x0c0eed8a:
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority((uint)unaff_r9);
  }
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority((uint)unaff_r8);
  }
  if (unaff_r6 < 1) {
    uVar2 = 0xffffffe4;
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}

