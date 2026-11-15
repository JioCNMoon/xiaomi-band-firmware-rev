// draw_in_titlebar @ 0xc16a0b8  (thumb)

undefined4 draw_in_titlebar(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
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
      iVar1 = *(int *)(*(int *)(param_2 + 0x80) + iVar4 * 0x10);
      if (iVar1 != 0) {
        for (iVar3 = 0; iVar3 != iVar4; iVar3 = iVar3 + 1) {
          if (*(int *)(*(int *)(param_2 + 0x80) + iVar3 * 0x10) == iVar1) goto LAB_0c16a178;
        }
        for (iVar3 = 0; iVar3 < *(int *)(param_2 + 0x7c); iVar3 = iVar3 + 1) {
          if ((*(int *)(*(int *)(param_2 + 0x74) + iVar3 * 0x10) == iVar1) &&
             (*(int *)(*(int *)(param_2 + 0x74) + iVar3 * 0x10 + 4) == 0)) goto LAB_0c16a178;
        }
      }
      iVar4 = iVar4 + 1;
    } while( true );
  }
  if ((*(int *)(param_2 + 0x38) == 0) && (*(int *)(param_2 + 0x40) != 0)) {
    uVar2 = 0x2c66331a;
  }
  else {
    if ((param_3 != 0x3c) && (param_3 != 0x4f)) {
      for (iVar4 = 0; iVar4 < *(int *)(param_2 + 0x88); iVar4 = iVar4 + 1) {
        iVar1 = *(int *)(*(int *)(param_2 + 0x80) + iVar4 * 0x10);
        if ((iVar1 == 0x3c) || (iVar1 == 0x4f)) {
          uVar2 = 0x2c66338c;
          goto LAB_0c16a0d4;
        }
      }
      goto LAB_0c16a0ec;
    }
    uVar2 = 0x2c663367;
  }
  goto LAB_0c16a0d4;
LAB_0c16a178:
  uVar2 = 0x2c6633b1;
LAB_0c16a0d4:
  uVar2 = common_ecb(param_1,uVar2);
  return uVar2;
}


