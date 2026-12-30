// FUN_0c1c7f38 @ 0xc1c7f38  (thumb)

int * FUN_0c1c7f38(void)

{
  int iVar1;
  uint uVar2;
  int unaff_r6;
  uint unaff_r8;
  int *unaff_r9;
  
  if (0x11 < unaff_r8 + 0xb) {
    return unaff_r9;
  }
  switch(unaff_r8) {
  case 0xfffffff9:
  case 0:
  case 1:
  case 2:
  case 6:
    goto LAB_0c1c7f9e;
  default:
    if (0xfffffff4 < unaff_r8) goto LAB_0c1c7fae;
    break;
  case 0xffffffff:
    uVar2 = (uint)*(ushort *)((int)unaff_r9 + 6);
    if (uVar2 != 0xd) {
      if (uVar2 == 0x29) {
        if (*(char *)(unaff_r9[8] + 0x10) == '\0') {
          return unaff_r9;
        }
      }
      else if (*(int *)(*(int *)(*(int *)(unaff_r6 + 0x10) + 0x44) + uVar2 * 0x18 + 0x10) == 0) {
        return unaff_r9;
      }
    }
LAB_0c1c7fae:
    iVar1 = *unaff_r9;
    *unaff_r9 = iVar1 + -1;
    if (iVar1 + -1 < 1) {
      FUN_0c1b81e0(*(undefined4 *)(unaff_r6 + 0x10));
    }
  }
  unaff_r9 = (int *)0x0;
LAB_0c1c7f9e:
  return unaff_r9;
}


