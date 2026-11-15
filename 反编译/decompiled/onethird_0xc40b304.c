/* onethird @ 0xc40b304 */

void onethird(void)

{
  int iVar1;
  undefined4 uVar2;
  int unaff_r4;
  int unaff_r5;
  int unaff_r7;
  
  iVar1 = unaff_r4 + 1;
  if (*(char *)(unaff_r5 + 0xd1) == '\0') {
    if (*(char *)(unaff_r5 + 0x139) == '\0') goto code_r0x0c40b2d4;
  }
  else {
    uVar2 = *(undefined4 *)(unaff_r7 + iVar1 * 4 + 0xc);
    *(undefined2 *)(unaff_r7 + 8) = 0xcf6e;
    *(undefined1 *)(unaff_r7 + 10) = 0x36;
    func_0x0c4c8ac4(uVar2,*(undefined4 *)(unaff_r7 + 8),0);
    if (*(int *)(unaff_r5 + 0xd4) == 0) {
      func_0x0c4c8db4(uVar2,uRam0c40b314);
    }
    else {
      func_0x0c4c8db4(uVar2,uRam0c40b318);
    }
    if ((*(char *)(unaff_r5 + 0x139) == '\0') || (iVar1 = unaff_r4 + 2, iVar1 == 3))
    goto code_r0x0c40b2d4;
  }
  uVar2 = *(undefined4 *)(unaff_r7 + iVar1 * 4 + 0xc);
  *(undefined2 *)(unaff_r7 + 8) = 0xb6ff;
  *(undefined1 *)(unaff_r7 + 10) = 0x4a;
  func_0x0c4c8ac4(uVar2,*(undefined4 *)(unaff_r7 + 8),0);
  if (*(int *)(unaff_r5 + 0x13c) == 0) {
    func_0x0c4c8db4(uVar2,uRam0c40b314);
  }
  else {
    func_0x0c4c8db4(uVar2,uRam0c40b318);
  }
code_r0x0c40b2d4:
  func_0x0c130d74(3,uRam0c40b324,uRam0c40b320,uRam0c40b31c);
  return;
}

