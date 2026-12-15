// FUN_0c1f0368 @ 0xc1f0368  (thumb)

void FUN_0c1f0368(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  if (param_2 != 0) {
    FUN_0ca4ef40(3,0,0x2cbd29a8,0x2cbcb8a4,0x2cbcc8e0,0x2cd7b878,param_2);
    return;
  }
  iVar1 = 0;
  if (cRam200fe7a0 == '\0') {
LAB_0c1f037a:
    if (cRam200fe828 != '\0') {
      if (param_1 == iRam200fe854) {
        iVar2 = 1;
        goto LAB_0c1f03c2;
      }
      if (param_1 == iRam200fe884) {
        iVar2 = 1;
        goto LAB_0c1f03c0;
      }
    }
    if (cRam200fe8b0 != '\0') {
      if (param_1 == iRam200fe8dc) {
        iVar2 = 2;
        goto LAB_0c1f03c2;
      }
      if (param_1 == iRam200fe90c) {
        iVar2 = 2;
        goto LAB_0c1f03c0;
      }
    }
    if (cRam200fe938 != '\0') {
      if (param_1 == iRam200fe964) {
        iVar2 = 3;
        goto LAB_0c1f03c2;
      }
      if (param_1 == iRam200fe994) {
        iVar2 = 3;
        goto LAB_0c1f03c0;
      }
    }
    if (cRam200fe9c0 != '\0') {
      if (param_1 == iRam200fe9ec) {
        iVar2 = 4;
        goto LAB_0c1f03c2;
      }
      if (param_1 == iRam200fea1c) {
        iVar2 = 4;
        goto LAB_0c1f03c0;
      }
    }
    FUN_0ca4ef40(3,0,0x2cbd2848,0x2cbcb8a4,0x2cbcc8e0,0x2cd7b878);
  }
  else {
    iVar2 = iVar1;
    if (param_1 != iRam200fe7cc) {
      if (param_1 != iRam200fe7fc) goto LAB_0c1f037a;
LAB_0c1f03c0:
      iVar1 = 1;
    }
LAB_0c1f03c2:
    FUN_0c348924(param_1,0x800,0xc1f025d,0);
    *(undefined2 *)((-iVar1 & 0x30U) + iVar2 * 0x88 + 0x200fe7d8) = 1;
  }
  return;
}


