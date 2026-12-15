// FUN_0c3d6ab0 @ 0xc3d6ab0  (thumb)

undefined4 FUN_0c3d6ab0(int param_1)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  
  if (*(char *)(param_1 + 4) != '\x03') {
    if ((*(int *)(param_1 + 0x14) == 0) ||
       (iVar1 = func_0x0c597140(*(int *)(param_1 + 0x14),0x2ccef414), iVar1 == 0)) {
      FUN_0c3d6a68(3,0x2cc17f34,0x2cc17f18,0xa6);
      uVar3 = *(undefined4 *)(param_1 + 0x1c);
      uVar5 = *(undefined4 *)(param_1 + 0x20);
      goto LAB_0c3d6bd4;
    }
    if (*(char *)(param_1 + 4) == '\x01') {
      if ((*(int *)(param_1 + 0x18) == 0) ||
         (iVar1 = func_0x0c597140(*(int *)(param_1 + 0x18),0x2ccef414), iVar1 == 0)) {
        FUN_0c3d6a68(3,0x2cc17f54,0x2cc17f18,0xae);
        uVar3 = *(undefined4 *)(param_1 + 0x1c);
        uVar5 = *(undefined4 *)(param_1 + 0x20);
        goto LAB_0c3d6bd4;
      }
      uVar2 = func_0x0c5975d8(*(undefined4 *)(param_1 + 0x18));
      if (0xfe < uVar2) {
        FUN_0c3d6a68(3,0x2cc17f8c,0x2cc17f18,0xb2);
        uVar3 = *(undefined4 *)(param_1 + 0x1c);
        uVar5 = *(undefined4 *)(param_1 + 0x20);
        goto LAB_0c3d6bd4;
      }
    }
  }
  if (*(int *)(param_1 + 0x1c) == 0) {
    iVar1 = *(int *)(param_1 + 0x20);
    if (iVar1 == 0) {
      uVar3 = 0;
      uVar5 = 0;
      goto LAB_0c3d6bd4;
    }
LAB_0c3d6b24:
    uVar3 = FUN_0ca4e878(iVar1);
    *(undefined4 *)(param_1 + 0x1c) = uVar3;
  }
  else {
    iVar1 = func_0x0c597140(*(int *)(param_1 + 0x1c),0x2cd198e0);
    if (iVar1 == 0) {
      if ((*(int *)(param_1 + 0x20) == 0) || (*(int *)(param_1 + 0x24) == 0)) {
        FUN_0c3d6a68(3,0x2cc17fc4,0x2cc17f18,0xc0);
        uVar3 = *(undefined4 *)(param_1 + 0x1c);
        uVar5 = *(undefined4 *)(param_1 + 0x20);
        goto LAB_0c3d6bd4;
      }
      FUN_0ca57f88(*(undefined4 *)(param_1 + 0x1c));
      iVar1 = *(int *)(param_1 + 0x20);
      goto LAB_0c3d6b24;
    }
    iVar1 = func_0x0c597140(*(undefined4 *)(param_1 + 0x1c),0x2cc1801c);
    if ((iVar1 != 0) &&
       (iVar1 = func_0x0c597140(*(undefined4 *)(param_1 + 0x1c),0x2cc1a5f4), iVar1 != 0)) {
      FUN_0c3d6a68(3,0x2cc18074,0x2cc17f18,0xcc,*(undefined4 *)(param_1 + 0x1c));
      uVar3 = *(undefined4 *)(param_1 + 0x1c);
      uVar5 = *(undefined4 *)(param_1 + 0x20);
      goto LAB_0c3d6bd4;
    }
    if ((*(int *)(param_1 + 0x20) != 0) || (*(int *)(param_1 + 0x24) != 0)) {
      FUN_0c3d6a68(3,0x2cc18024,0x2cc17f18,200);
      uVar3 = *(undefined4 *)(param_1 + 0x1c);
      uVar5 = *(undefined4 *)(param_1 + 0x20);
      goto LAB_0c3d6bd4;
    }
    uVar3 = *(undefined4 *)(param_1 + 0x1c);
  }
  iVar1 = func_0x0c5975d8(uVar3);
  if (*(int *)(param_1 + 0x14) == 0) {
    iVar4 = iVar1 + 9;
  }
  else {
    iVar4 = func_0x0c5975d8(*(int *)(param_1 + 0x14));
    iVar4 = iVar1 + 10 + iVar4;
  }
  if (iVar4 < 0x80) {
    iVar1 = FUN_0c3a05f8(iVar4,0x36);
    if (iVar1 != 0) {
      FUN_0ca46938(iVar1,iVar4,0x2cbef078,0x2cc1811c,*(undefined4 *)(param_1 + 0x1c),0x2cc774f8,
                   *(undefined4 *)(param_1 + 0x14));
      FUN_0ca57f88(*(undefined4 *)(param_1 + 0x14));
      uVar3 = FUN_0ca4e878(iVar1);
      *(undefined4 *)(param_1 + 0x14) = uVar3;
      FUN_0c3a067c(iVar1);
      FUN_0c3d6a8c(1,0x2cc18128,0x2cc17f18,0xea,*(undefined1 *)(param_1 + 4),
                   *(undefined4 *)(param_1 + 0x14),*(undefined4 *)(param_1 + 0x18),
                   *(undefined4 *)(param_1 + 0x1c),*(undefined4 *)(param_1 + 0x20),
                   *(undefined4 *)(param_1 + 0x24));
      return 0;
    }
    FUN_0c3d6a68(3,0x2cc180ec,0x2cc17f18,0xe1);
    uVar3 = *(undefined4 *)(param_1 + 0x1c);
    uVar5 = *(undefined4 *)(param_1 + 0x20);
  }
  else {
    FUN_0c3d6a68(3,0x2cc180ac,0x2cc17f18,0xdc);
    uVar3 = *(undefined4 *)(param_1 + 0x1c);
    uVar5 = *(undefined4 *)(param_1 + 0x20);
  }
LAB_0c3d6bd4:
  FUN_0c3d6a68(3,0x2cc18170,0x2cc17f18,0xee,*(undefined1 *)(param_1 + 4),
               *(undefined4 *)(param_1 + 0x14),*(undefined4 *)(param_1 + 0x18),uVar3,uVar5,
               *(undefined4 *)(param_1 + 0x24));
  return 0xca;
}


