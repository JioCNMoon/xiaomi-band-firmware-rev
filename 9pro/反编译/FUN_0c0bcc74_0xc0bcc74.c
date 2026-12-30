// FUN_0c0bcc74 @ 0xc0bcc74  (thumb)

undefined4 FUN_0c0bcc74(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  
  uVar3 = *(byte *)(*(int *)(param_1[0x10] + 0xc) + 10) - 1 & 0xff;
  if ((uVar3 < 10) && ((int)((0x34fU >> uVar3) << 0x1f) < 0)) {
    if (*(char *)(*param_1 + 4) == '\0') {
      if (*(char *)(param_1[0x10] + 0x2e0) == '\0') {
        param_1[1] = param_1[1] + 1;
        return 0;
      }
    }
    else if ((*(char *)(*param_1 + 4) == '\x01') && (iVar1 = FUN_0c0a0966(), iVar1 == 0)) {
      return 0xffff9400;
    }
    iVar1 = FUN_0c0a0966(param_1);
    iVar4 = 7;
    for (; iVar1 != 0; iVar1 = *(int *)(iVar1 + 0x150)) {
      uVar3 = *(uint *)(iVar1 + 8);
      if (0x3ffdU - iVar4 < uVar3) {
        return 0xffff9600;
      }
      *(char *)(param_1[0x36] + iVar4) = (char)(uVar3 >> 0x10);
      *(char *)(param_1[0x36] + iVar4 + 1) = (char)(uVar3 >> 8);
      *(char *)(param_1[0x36] + iVar4 + 2) = (char)uVar3;
      func_0x0c4349f0(param_1[0x36] + iVar4 + 3,*(undefined4 *)(iVar1 + 0xc),uVar3,iVar4,param_4);
      iVar4 = uVar3 + iVar4 + 3;
    }
    iVar1 = iVar4 + -7;
    *(char *)(param_1[0x36] + 4) = (char)((uint)iVar1 >> 0x10);
    *(char *)(param_1[0x36] + 5) = (char)((uint)iVar1 >> 8);
    *(char *)(param_1[0x36] + 6) = (char)iVar1;
    param_1[0x38] = iVar4;
    param_1[0x37] = 0x16;
    *(undefined1 *)param_1[0x36] = 0xb;
    param_1[1] = param_1[1] + 1;
    uVar2 = FUN_0c0a093e(param_1);
  }
  else {
    uVar2 = 0;
    param_1[1] = param_1[1] + 1;
  }
  return uVar2;
}


