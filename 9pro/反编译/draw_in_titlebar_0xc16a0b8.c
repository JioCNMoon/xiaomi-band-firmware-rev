// draw_in_titlebar @ 0xc16a0b8  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 draw_in_titlebar(undefined4 param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  if ((*(byte *)(param_2 + 0x6e) & 1) == 0) {
    if ((((*(int *)(param_2 + 0x38) != 0) && (*(short *)(param_2 + 0x6c) != 0x602)) &&
        (*(char *)(param_2 + 0x6d) != '\x03')) && (*(char *)(param_2 + 0x6d) != '\x06')) {
      return 0;
    }
LAB_0c16a0ec:
    iVar4 = 0;
    do {
      if (*(int *)(param_2 + 0x88) <= iVar4) {
        return 0;
      }
      iVar2 = *(int *)(*(int *)(param_2 + 0x80) + iVar4 * 0x10);
      if (iVar2 != 0) {
        for (iVar3 = 0; iVar3 != iVar4; iVar3 = iVar3 + 1) {
          if (*(int *)(*(int *)(param_2 + 0x80) + iVar3 * 0x10) == iVar2) goto LAB_0c16a178;
        }
        for (iVar3 = 0; iVar3 < *(int *)(param_2 + 0x7c); iVar3 = iVar3 + 1) {
          if ((*(int *)(*(int *)(param_2 + 0x74) + iVar3 * 0x10) == iVar2) &&
             (*(int *)(*(int *)(param_2 + 0x74) + iVar3 * 0x10 + 4) == 0)) goto LAB_0c16a178;
        }
      }
      iVar4 = iVar4 + 1;
    } while( true );
  }
  if ((*(int *)(param_2 + 0x38) == 0) && (*(int *)(param_2 + 0x40) != 0)) {
    uVar1 = 0x2c66331a;
  }
  else {
    if ((param_3 != 0x3c) && (param_3 != 0x4f)) {
      for (iVar4 = 0; iVar4 < *(int *)(param_2 + 0x88); iVar4 = iVar4 + 1) {
        iVar2 = *(int *)(*(int *)(param_2 + 0x80) + iVar4 * 0x10);
        uVar1 = _FUN_0c16a184;
        if ((iVar2 == 0x3c) || (iVar2 == 0x4f)) goto LAB_0c16a0d4;
      }
      goto LAB_0c16a0ec;
    }
    uVar1 = 0x2c663367;
  }
  goto LAB_0c16a0d4;
LAB_0c16a178:
  uVar1 = 0x2c6633b1;
LAB_0c16a0d4:
  uVar1 = common_ecb(param_1,uVar1);
  return uVar1;
}


