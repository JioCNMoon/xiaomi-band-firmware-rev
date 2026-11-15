/* PRI @ 0xc5f294c */

int PRI(int param_1,undefined4 param_2,undefined4 param_3,undefined1 param_4)

{
  undefined4 uVar1;
  int iVar2;
  int unaff_r4;
  int unaff_r5;
  int unaff_r7;
  char in_OV;
  bool bVar3;
  undefined4 auStack_14 [2];
  
  uVar1 = uRam0c5f2a80;
  if (in_OV == '\0') {
    bVar3 = SBORROW4(unaff_r4,0xbf);
    iVar2 = unaff_r4 + -0xbf;
    if (0xbf < unaff_r4) {
      iVar2 = func_0x0c12abe4(param_1,uRam0c5f298c,auStack_14);
      if (iVar2 < 0) {
        func_0x0c130d74(3,uRam0c5f299c,uRam0c5f2998,param_1);
      }
      uVar1 = uRam0c5f2994;
      *puRam0c5f2990 = auStack_14[0];
      func_0x0c5ed2f0(uVar1);
      return 1;
    }
  }
  else {
    *(undefined1 *)(unaff_r7 + 4) = param_4;
    *(char *)(unaff_r7 + 8) = (char)unaff_r4;
    param_1 = func_0x0c110aec(uVar1);
    bVar3 = false;
    unaff_r5 = param_1;
    iVar2 = param_1;
  }
  if (iVar2 < 0 != bVar3) {
    func_0x0c5ed2f0(uRam0c5f2a88);
    return unaff_r4;
  }
  iVar2 = func_0x0c1101f8(param_1,0xe08,unaff_r7 + 4);
  if (iVar2 < 0) {
    func_0x0c124610();
  }
  func_0x0c5ed2f0(uRam0c5f2a84);
  func_0x0c0f9e9c(unaff_r5);
  return 1;
}

