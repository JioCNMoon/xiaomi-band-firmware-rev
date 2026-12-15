// FUN_0c605958 @ 0xc605958  (thumb)

void FUN_0c605958(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  
  uVar4 = *(uint *)(iRam20105310 + 0x14);
  iVar2 = func_0x0c595db0(**(undefined4 **)(iRam20105310 + 0x30));
  if ((*(char *)(iVar2 + 0xd1) == '\0') ||
     (iVar2 = func_0x0c595db0(**(undefined4 **)(iRam20105310 + 0x30)),
     *(char *)(iVar2 + 0x139) != '\0')) {
    if (uVar4 == 7) {
LAB_0c6059b0:
      iVar2 = iRam20105310;
      uVar3 = FUN_0ca41974(0x2cc475e0);
      iVar1 = iRam20105310;
      *(undefined4 *)(iVar2 + 0x24) = uVar3;
      uVar3 = FUN_0ca41974(0x2cc47640);
      *(undefined4 *)(iVar1 + 0x28) = uVar3;
      return;
    }
  }
  else if (uVar4 == 0xb) goto LAB_0c6059b0;
  iVar2 = iRam20105310;
  if (uVar4 == 3) {
    uVar3 = FUN_0ca41974(0x2cc475e0);
    iVar1 = iRam20105310;
    *(undefined4 *)(iVar2 + 0x24) = uVar3;
    uVar3 = FUN_0ca41974(0x2cc4727c);
    *(undefined4 *)(iVar1 + 0x28) = uVar3;
    return;
  }
  if (uVar4 == 5) {
    uVar3 = FUN_0ca41974(0x2cc475e0);
    iVar1 = iRam20105310;
    *(undefined4 *)(iVar2 + 0x24) = uVar3;
    uVar3 = FUN_0ca41974(0x2cc472a4);
    *(undefined4 *)(iVar1 + 0x28) = uVar3;
    return;
  }
  if (uVar4 == 6) {
    uVar3 = FUN_0ca41974(0x2cc475e0);
    iVar1 = iRam20105310;
    *(undefined4 *)(iVar2 + 0x24) = uVar3;
    uVar3 = FUN_0ca41974(0x2cc472cc);
    *(undefined4 *)(iVar1 + 0x28) = uVar3;
    return;
  }
  if ((uVar4 & 1) == 0) {
    if ((int)(uVar4 << 0x1e) < 0) {
      uVar3 = FUN_0ca41974(0x2cc47624);
      *(undefined4 *)(iVar2 + 0x24) = uVar3;
      iVar2 = func_0x0c5965e8(0,1);
      if (iVar2 == 0) {
        uVar3 = FUN_0ca41974(0x2cc47650);
      }
      else {
        uVar3 = FUN_0ca41974(0x2cc47638);
      }
    }
    else {
      if ((uVar4 & 4) != 0) {
        uVar3 = FUN_0ca41974(0x2cc47668);
        iVar1 = iRam20105310;
        *(undefined4 *)(iVar2 + 0x24) = uVar3;
        uVar3 = FUN_0ca41974(0x2cc47368);
        *(undefined4 *)(iVar1 + 0x28) = uVar3;
        return;
      }
      if (-1 < (int)(uVar4 << 0x1c)) {
        return;
      }
      uVar3 = FUN_0ca41974(0x2cc476b0);
      *(undefined4 *)(iVar2 + 0x24) = uVar3;
      iVar2 = func_0x0c5965e8(0,1);
      if (iVar2 == 0) {
        uVar3 = FUN_0ca41974(0x2cc476d4);
      }
      else {
        uVar3 = FUN_0ca41974(0x2cc476c0);
      }
    }
  }
  else {
    uVar3 = FUN_0ca41974(0x2cc475ec);
    *(undefined4 *)(iVar2 + 0x24) = uVar3;
    iVar2 = func_0x0c5965e8(0,1);
    if (iVar2 == 0) {
      uVar3 = FUN_0ca41974(0x2cc47610);
    }
    else {
      uVar3 = FUN_0ca41974(0x2cc475fc);
    }
  }
  *(undefined4 *)(iRam20105310 + 0x28) = uVar3;
  return;
}


