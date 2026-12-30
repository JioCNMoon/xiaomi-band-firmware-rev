// FUN_0c08f830 @ 0xc08f830  (thumb)

int FUN_0c08f830(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int in_r3;
  int unaff_r4;
  int unaff_r5;
  bool bVar4;
  int iStack00000000;
  
  if (unaff_r5 < in_r3) {
    return 2;
  }
  iStack00000000 = unaff_r4 + 0x18;
  iVar1 = FUN_0c08f124();
  iVar3 = *(int *)(unaff_r4 + 0x14);
  if (iVar3 == 0xb4) {
    iVar2 = *(int *)(unaff_r4 + 0xc);
  }
  else {
    iVar2 = *(int *)(unaff_r4 + 0xc);
    if (iVar3 != 0) {
      if (iVar3 < 0xb4) {
        if (unaff_r5 < iVar2) {
LAB_0c08f924:
          if (iVar1 == 0) {
            return 0;
          }
          iVar1 = iVar1 + -3;
          if (iVar1 != 0) {
            iVar1 = 1;
          }
          return iVar1 << 1;
        }
      }
      else if (iVar2 <= unaff_r5) goto LAB_0c08f924;
      iStack00000000 = unaff_r4 + 0x50;
      iVar3 = FUN_0c08f124();
      if (iVar1 == 0) {
        return 0;
      }
      if (iVar3 == 0) {
        return 0;
      }
      if (iVar1 == 3) {
        iVar3 = iVar3 + -3;
        if (iVar3 != 0) {
          iVar3 = 1;
        }
        return iVar3 << 1;
      }
      bVar4 = iVar1 != 1;
      iVar1 = iVar3;
      if (bVar4) {
        return 2;
      }
      goto joined_r0x0c08fa2c;
    }
  }
  if (unaff_r5 < iVar2) {
    if (iVar1 == 0) {
      return 0;
    }
    if (iVar1 != 3) {
      return 2;
    }
    return 0;
  }
  if (iVar1 == 0) {
    return 0;
  }
  if (iVar1 == 3) {
    return 2;
  }
joined_r0x0c08fa2c:
  if (iVar1 != 1) {
    return 2;
  }
  return 1;
}


