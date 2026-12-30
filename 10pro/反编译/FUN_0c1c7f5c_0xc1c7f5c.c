// FUN_0c1c7f5c @ 0xc1c7f5c  (thumb)

int * FUN_0c1c7f5c(void)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  undefined4 unaff_r5;
  int unaff_r6;
  uint unaff_r8;
  int *unaff_r9;
  undefined8 uVar5;
  undefined4 uStack00000008;
  undefined4 uStack0000000c;
  undefined4 uStack00000010;
  undefined4 uStack00000014;
  undefined4 uStack00000018;
  
  uStack00000014 = 0x34;
  uStack00000008 = 0;
  uStack0000000c = 3;
  uStack00000018 = 2;
  uStack00000010 = 2;
  uRam00000034 = uRam00000074;
  uRam00000038 = uRam00000078;
  piRam0000003c = unaff_r9;
  uRam00000040 = unaff_r5;
  uVar5 = FUN_0c1bf0a8();
  uVar1 = (uint)((ulonglong)uVar5 >> 0x20);
  piVar4 = (int *)uVar5;
  if ((0xfffffff4 < unaff_r8) && (iVar2 = *unaff_r9, *unaff_r9 = iVar2 + -1, iVar2 + -1 < 1)) {
    uRam00000030 = uVar1;
    FUN_0c1b81e0(*(undefined4 *)(unaff_r6 + 0x10));
    uVar1 = uRam00000030;
  }
  if (uVar1 == 6) {
    return (int *)0x0;
  }
  if (0x11 < uVar1 + 0xb) {
    return piVar4;
  }
  switch(uVar1) {
  case 0xfffffff9:
  case 0:
  case 1:
  case 2:
  case 6:
    goto LAB_0c1c7f9e;
  default:
    if (0xfffffff4 < uVar1) goto LAB_0c1c7fae;
    break;
  case 0xffffffff:
    uVar3 = (uint)*(ushort *)((int)piVar4 + 6);
    if (uVar3 != 0xd) {
      if (uVar3 == 0x29) {
        if (*(char *)(piVar4[8] + 0x10) == '\0') {
          return piVar4;
        }
      }
      else if (*(int *)(*(int *)(*(int *)(unaff_r6 + 0x10) + 0x44) + uVar3 * 0x18 + 0x10) == 0) {
        return piVar4;
      }
    }
LAB_0c1c7fae:
    iVar2 = *piVar4;
    *piVar4 = iVar2 + -1;
    if (iVar2 + -1 < 1) {
      FUN_0c1b81e0(*(undefined4 *)(unaff_r6 + 0x10),uVar1,piVar4,uVar1);
    }
  }
  piVar4 = (int *)0x0;
LAB_0c1c7f9e:
  return piVar4;
}


