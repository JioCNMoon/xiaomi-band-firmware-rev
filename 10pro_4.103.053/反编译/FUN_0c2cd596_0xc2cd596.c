// FUN_0c2cd596 @ 0xc2cd596  (thumb)

int FUN_0c2cd596(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  char *unaff_r4;
  int unaff_r7;
  int iVar4;
  char *unaff_r8;
  int unaff_r10;
  
  iVar2 = FUN_0c2af740(param_1,*(undefined4 *)(unaff_r8 + 0xc));
  if (iVar2 != 0) {
    return iVar2;
  }
  if (*unaff_r8 == '\x04') {
    if (unaff_r10 == 0) {
      iVar2 = FUN_0c2af650();
    }
    else {
LAB_0c2cd3b0:
      iVar2 = FUN_0c2af650();
    }
    if (iVar2 != 0) {
      return iVar2;
    }
  }
  else if (unaff_r10 != 0) goto LAB_0c2cd3b0;
  iVar2 = FUN_0c2af8b4();
  if (iVar2 != 0) {
    return iVar2;
  }
  iVar2 = FUN_0c2af950();
  if (iVar2 != 0) {
    return iVar2;
  }
  iVar2 = FUN_0c2af8ec();
  if (iVar2 != 0) {
    return iVar2;
  }
  iVar2 = FUN_0c2af618();
  if (iVar2 != 0) {
    return iVar2;
  }
  iVar2 = FUN_0c2af5d4();
  if (iVar2 == 0) {
    return 0x1b;
  }
  iVar4 = *(int *)(unaff_r4 + 0x14);
  switch(*unaff_r4) {
  case '\x01':
    iVar1 = FUN_0c2af554();
    if (iVar1 == 0) {
      iVar3 = 0x1b;
LAB_0c2cd608:
      *(int *)(unaff_r7 + 4) = iVar3;
      FUN_0c2af494(iVar1);
      return *(int *)(unaff_r7 + 4);
    }
    iVar3 = FUN_0c2cd31c();
    if ((iVar3 != 0) || (iVar3 = FUN_0c2afaa0(iVar2,iVar1), iVar3 != 0)) goto LAB_0c2cd608;
    break;
  case '\x02':
    iVar1 = FUN_0c2af688(iVar2,*(undefined4 *)(unaff_r4 + 0xc),0xffffffff);
    goto joined_r0x0c2cd512;
  case '\x03':
  case '\x04':
    iVar1 = FUN_0c2af740(iVar2,*(undefined4 *)(unaff_r4 + 0xc));
    if (iVar1 != 0) {
      return iVar1;
    }
    if (*unaff_r4 != '\x04') break;
    if (iVar4 != 0) goto LAB_0c2cd51a;
    iVar4 = FUN_0c2af650(iVar2,0);
    goto joined_r0x0c2cd590;
  case '\x05':
    if (iVar4 == 0) {
      iVar4 = 0x2cc47d74;
    }
  case '\x06':
    iVar1 = FUN_0c2af988(iVar2,0,*(undefined4 *)(unaff_r4 + 0x30),*(undefined4 *)(unaff_r4 + 0x34));
joined_r0x0c2cd512:
    if (iVar1 != 0) {
      return iVar1;
    }
  }
  if (iVar4 != 0) {
LAB_0c2cd51a:
    iVar4 = FUN_0c2af650(iVar2,iVar4);
joined_r0x0c2cd590:
    if (iVar4 != 0) {
      return iVar4;
    }
  }
  iVar4 = FUN_0c2af8b4(iVar2,*(undefined4 *)(unaff_r4 + 0x18));
  if (((iVar4 == 0) && (iVar4 = FUN_0c2af950(iVar2,*(undefined4 *)(unaff_r4 + 0x20)), iVar4 == 0))
     && (iVar4 = FUN_0c2af8ec(iVar2,*(undefined4 *)(unaff_r4 + 0x1c)), iVar4 == 0)) {
    iVar4 = *(int *)(unaff_r4 + 0x10);
    if (iVar2 == 0) {
      return 0x2b;
    }
    *(undefined4 *)(unaff_r7 + 0x2c) = *(undefined4 *)(unaff_r7 + 0x2c);
    *(undefined4 *)(unaff_r7 + 0x28) = *(undefined4 *)(unaff_r7 + 0x18);
    *(undefined4 *)(unaff_r7 + 0x24) = *(undefined4 *)(unaff_r7 + 0x10);
    *(undefined4 *)(unaff_r7 + 0x20) = *(undefined4 *)(unaff_r7 + 0xc);
    (*pcRam200d3014)(*(undefined4 *)(iVar2 + 0x38));
    *(undefined4 *)(iVar2 + 0x38) = 0;
    if (iVar4 != 0) {
      iVar4 = (*pcRam200d300c)(iVar4);
      *(int *)(iVar2 + 0x38) = iVar4;
      if (iVar4 == 0) {
        return 0x1b;
      }
    }
    return 0;
  }
  return iVar4;
}


