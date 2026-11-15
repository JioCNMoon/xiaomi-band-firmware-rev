/* notify @ 0xc22ebe4 */

undefined4 notify(int param_1)

{
  undefined4 uVar1;
  char *pcVar2;
  undefined4 *unaff_r4;
  
  if (param_1 == -1) {
    return 0xffffffff;
  }
  if (unaff_r4[0x1c] == 0) {
    return 0;
  }
  if (unaff_r4[0x1c] == 1) {
    if (unaff_r4[0xb] == 0) {
code_r0x0c22eb72:
      unaff_r4[0x1c] = 0;
      unaff_r4[0x10] = 1;
      *unaff_r4 = 0;
      return 0;
    }
    uVar1 = unaff_r4[10];
    pcVar2 = (char *)unaff_r4[0x1b];
    unaff_r4[1] = uVar1;
  }
  else {
    pcVar2 = (char *)unaff_r4[0x1b];
    if ((*pcVar2 == '\x1f') && (pcVar2[1] == -0x75)) {
      func_0x0c22fad4();
      unaff_r4[0xb] = 0;
      unaff_r4[0xc] = 2;
      return 0;
    }
    if (unaff_r4[0xb] == 0) goto code_r0x0c22eb72;
    uVar1 = unaff_r4[10];
    unaff_r4[1] = uVar1;
  }
  func_0x0c4c8e04(uVar1,pcVar2);
  unaff_r4[0xb] = 1;
  *unaff_r4 = unaff_r4[0x1c];
  unaff_r4[0x1c] = 0;
  unaff_r4[0xc] = 1;
  return 0;
}

