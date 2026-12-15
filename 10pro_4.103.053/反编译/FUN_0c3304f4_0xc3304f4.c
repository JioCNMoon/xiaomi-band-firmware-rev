// FUN_0c3304f4 @ 0xc3304f4  (thumb)

undefined4
FUN_0c3304f4(undefined4 *param_1,undefined1 *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  
  uVar2 = param_1[4];
  iVar3 = param_1[2];
  if ((uVar2 & 3) != 0) {
    if (param_1[3] == iVar3) {
      return 0xffffffe3;
    }
    goto LAB_0c330558;
  }
  if ((int)(uVar2 << 0x1d) < 0) {
    if (iVar3 != 0) {
      iVar4 = param_1[1];
      iVar1 = FUN_0c32e510(*param_1,iVar3,uVar2 << 0x1d,uVar2,param_4);
      if (iVar1 == 0) {
        return 0xffffffff;
      }
      if (iVar4 != 0) {
        FUN_0c32f060(iVar4,iVar1,iVar3);
      }
      iVar3 = param_1[2];
      param_1[3] = iVar3;
      param_1[4] = param_1[4] & 0xfffffffb;
      param_1[1] = iVar1;
      goto LAB_0c330542;
    }
    param_1[3] = 0;
    param_1[4] = uVar2 & 0xfffffffb;
    param_1[1] = 0;
LAB_0c33057c:
    iVar3 = 0x10;
  }
  else {
    if (param_1[3] != iVar3) goto LAB_0c330558;
LAB_0c330542:
    if (iVar3 == 0) goto LAB_0c33057c;
    iVar3 = iVar3 * 2 + 0x11;
  }
  iVar1 = FUN_0c32e540(*param_1,param_1[1],iVar3);
  if (iVar1 == 0) {
    return 0xffffffff;
  }
  param_1[1] = iVar1;
  param_1[3] = iVar3;
LAB_0c330558:
  if (param_2 != (undefined1 *)0x0) {
    iVar3 = param_1[2];
    param_1[2] = iVar3 + 1;
    *(undefined1 *)(param_1[1] + iVar3) = *param_2;
  }
  return 0;
}


