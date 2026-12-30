// FUN_0c9c92e0 @ 0xc9c92e0  (thumb)

void FUN_0c9c92e0(undefined4 param_1,undefined4 param_2,int param_3)

{
  undefined2 uVar1;
  int unaff_r4;
  int unaff_r7;
  char *unaff_r9;
  
  if (param_3 == 0) {
    func_0x0ca01378(param_1,0);
  }
  else {
    func_0x0ca01378(param_1,0xff,0);
  }
  uVar1 = *(undefined2 *)(unaff_r9 + 4);
  *(char *)(unaff_r7 + 0x16) = unaff_r9[6];
  *(undefined2 *)(unaff_r7 + 0x14) = uVar1;
  func_0x0ca00d70(*(undefined4 *)(unaff_r4 + 0x38),*(undefined4 *)(unaff_r7 + 0x14),0);
  if ((*(int *)(unaff_r4 + 0x44) != 0) &&
     ((int)((uint)*(byte *)(*(int *)(unaff_r4 + 0x44) + 9) << 0x1f) < 0)) {
    if (*unaff_r9 == '\0') {
      func_0x0ca01378(*(undefined4 *)(unaff_r4 + 0x40),0);
    }
    else {
      func_0x0ca01378(*(undefined4 *)(unaff_r4 + 0x40),0xff,0);
    }
    uVar1 = *(undefined2 *)(unaff_r9 + 4);
    *(char *)(unaff_r7 + 0x1a) = unaff_r9[6];
    *(undefined2 *)(unaff_r7 + 0x18) = uVar1;
    func_0x0ca00d70(*(undefined4 *)(unaff_r4 + 0x40),*(undefined4 *)(unaff_r7 + 0x18),0);
  }
  if ((*(int *)(unaff_r4 + 0x68) != 0) &&
     ((int)((uint)*(byte *)(*(int *)(unaff_r4 + 0x68) + 9) << 0x1f) < 0)) {
    if (*unaff_r9 == '\0') {
      func_0x0ca01378(*(undefined4 *)(unaff_r4 + 0x48),0);
    }
    else {
      func_0x0ca01378(*(undefined4 *)(unaff_r4 + 0x48),0xff,0);
    }
    uVar1 = *(undefined2 *)(unaff_r9 + 4);
    *(char *)(unaff_r7 + 0x1e) = unaff_r9[6];
    *(undefined2 *)(unaff_r7 + 0x1c) = uVar1;
    func_0x0ca00d70(*(undefined4 *)(unaff_r4 + 0x48),*(undefined4 *)(unaff_r7 + 0x1c),0);
  }
  return;
}


