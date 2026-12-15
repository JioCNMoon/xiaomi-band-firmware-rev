// FUN_0c2cd37e @ 0xc2cd37e  (thumb)

int FUN_0c2cd37e(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  char *unaff_r4;
  int unaff_r7;
  int iVar4;
  int unaff_r10;
  undefined4 uStack00000000;
  undefined4 uStack00000004;
  undefined4 uStack00000008;
  
  if (unaff_r10 == 0) {
    unaff_r10 = 0x2cc47d74;
  }
  uStack00000000 = 0xc2cc865;
  uStack00000004 = 0xc2cc931;
  uStack00000008 = 0;
  iVar1 = FUN_0c2af988();
  if (iVar1 != 0) {
    return iVar1;
  }
  if ((unaff_r10 != 0) && (iVar1 = FUN_0c2af650(), iVar1 != 0)) {
    return iVar1;
  }
  iVar1 = FUN_0c2af8b4();
  if (iVar1 != 0) {
    return iVar1;
  }
  iVar1 = FUN_0c2af950();
  if (iVar1 != 0) {
    return iVar1;
  }
  iVar1 = FUN_0c2af8ec();
  if (iVar1 != 0) {
    return iVar1;
  }
  iVar1 = FUN_0c2af618();
  if (iVar1 != 0) {
    return iVar1;
  }
  iVar1 = FUN_0c2af5d4();
  if (iVar1 == 0) {
    return 0x1b;
  }
  iVar4 = *(int *)(unaff_r4 + 0x14);
  switch(*unaff_r4) {
  case '\x01':
    iVar2 = FUN_0c2af554();
    if (iVar2 == 0) {
      iVar3 = 0x1b;
code_r0x0c2cd608:
      *(int *)(unaff_r7 + 4) = iVar3;
      FUN_0c2af494(iVar2);
      return *(int *)(unaff_r7 + 4);
    }
    iVar3 = FUN_0c2cd31c();
    if ((iVar3 != 0) || (iVar3 = FUN_0c2afaa0(iVar1,iVar2), iVar3 != 0)) goto code_r0x0c2cd608;
    break;
  case '\x02':
    iVar2 = FUN_0c2af688(iVar1,*(undefined4 *)(unaff_r4 + 0xc),0xffffffff);
    goto joined_r0x0c2cd512;
  case '\x03':
  case '\x04':
    iVar2 = FUN_0c2af740(iVar1,*(undefined4 *)(unaff_r4 + 0xc));
    if (iVar2 != 0) {
      return iVar2;
    }
    if (*unaff_r4 != '\x04') break;
    if (iVar4 != 0) goto code_r0x0c2cd51a;
    iVar4 = FUN_0c2af650(iVar1,0);
    goto joined_r0x0c2cd590;
  case '\x05':
    if (iVar4 == 0) {
      iVar4 = 0x2cc47d74;
    }
  case '\x06':
    uStack00000000 = 0xc2cc865;
    uStack00000004 = 0xc2cc931;
    uStack00000008 = 0;
    iVar2 = FUN_0c2af988(iVar1,0,*(undefined4 *)(unaff_r4 + 0x30),*(undefined4 *)(unaff_r4 + 0x34));
joined_r0x0c2cd512:
    if (iVar2 != 0) {
      return iVar2;
    }
  }
  if (iVar4 != 0) {
code_r0x0c2cd51a:
    iVar4 = FUN_0c2af650(iVar1,iVar4);
joined_r0x0c2cd590:
    if (iVar4 != 0) {
      return iVar4;
    }
  }
  iVar4 = FUN_0c2af8b4(iVar1,*(undefined4 *)(unaff_r4 + 0x18));
  if (((iVar4 == 0) && (iVar4 = FUN_0c2af950(iVar1,*(undefined4 *)(unaff_r4 + 0x20)), iVar4 == 0))
     && (iVar4 = FUN_0c2af8ec(iVar1,*(undefined4 *)(unaff_r4 + 0x1c)), iVar4 == 0)) {
    iVar4 = *(int *)(unaff_r4 + 0x10);
    if (iVar1 == 0) {
      return 0x2b;
    }
    *(undefined4 *)(unaff_r7 + 0x2c) = *(undefined4 *)(unaff_r7 + 0x2c);
    *(undefined4 *)(unaff_r7 + 0x28) = *(undefined4 *)(unaff_r7 + 0x18);
    *(undefined4 *)(unaff_r7 + 0x24) = *(undefined4 *)(unaff_r7 + 0x10);
    *(undefined4 *)(unaff_r7 + 0x20) = *(undefined4 *)(unaff_r7 + 0xc);
    (*pcRam200d3014)(*(undefined4 *)(iVar1 + 0x38));
    *(undefined4 *)(iVar1 + 0x38) = 0;
    if (iVar4 != 0) {
      iVar4 = (*pcRam200d300c)(iVar4);
      *(int *)(iVar1 + 0x38) = iVar4;
      if (iVar4 == 0) {
        return 0x1b;
      }
    }
    return 0;
  }
  return iVar4;
}


