/* find_server @ 0xc5f2a84 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int find_server(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int unaff_r4;
  int unaff_r7;
  char in_OV;
  undefined4 auStack_14 [2];
  
  if (in_OV == '\0') {
    if (!SBORROW4(unaff_r4,0xbf)) {
      iVar3 = func_0x0c12abe4(param_1,uRam0c5f2ac4,auStack_14);
      if (iVar3 < 0) {
        func_0x0c130d74(3,uRam0c5f2ad4,uRam0c5f2ad0,param_1);
      }
      uVar1 = uRam0c5f2acc;
      *puRam0c5f2ac8 = auStack_14[0];
      func_0x0c5ed2f0(uVar1);
      return 1;
    }
    *(char *)(unaff_r7 + 8) = (char)unaff_r4;
    iVar3 = func_0x0c110aec();
    if (iVar3 < 0) {
      func_0x0c5ed2f0(uRam0c5f2a88);
      return unaff_r4;
    }
    iVar2 = func_0x0c1101f8(iVar3,0xe08,unaff_r7 + 4);
    if (iVar2 < 0) {
      func_0x0c124610();
    }
    func_0x0c5ed2f0(_find_server);
    func_0x0c0f9e9c(iVar3);
    param_1 = 1;
  }
  return param_1;
}

