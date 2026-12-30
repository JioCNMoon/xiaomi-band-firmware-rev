// FUN_0c610120 @ 0xc610120  (thumb)

void FUN_0c610120(int param_1,int param_2,undefined4 param_3,undefined4 *param_4)

{
  int iVar1;
  undefined4 uVar2;
  char cVar3;
  char *unaff_r4;
  int *unaff_r5;
  uint unaff_r6;
  int iVar4;
  
  switch(param_3) {
  case 0:
    cVar3 = '\x01';
    goto code_r0x0c6101ec;
  case 1:
    cVar3 = '\x03';
code_r0x0c6101ec:
    *unaff_r4 = cVar3;
    if (unaff_r6 == 2) {
      *unaff_r4 = '\x02';
      goto LAB_0c6101be;
    }
    goto code_r0x0c60ffca;
  default:
    if (unaff_r6 == 2) goto LAB_0c6101be;
    goto code_r0x0c60ffca;
  case 3:
    *unaff_r4 = '\x06';
    uVar2 = param_4[1];
    *(undefined4 *)(unaff_r4 + 8) = *param_4;
    *(undefined4 *)(unaff_r4 + 0xc) = uVar2;
    break;
  case 4:
  case 0x14:
    *unaff_r4 = '\a';
    *(undefined4 *)(unaff_r4 + 8) = *(undefined4 *)(param_2 + param_1);
    break;
  case 0x11:
    *unaff_r4 = '\x02';
    break;
  case 0x13:
    *unaff_r4 = '\x05';
    uVar2 = param_4[1];
    *(undefined4 *)(unaff_r4 + 8) = *param_4;
    *(undefined4 *)(unaff_r4 + 0xc) = uVar2;
  }
  if (unaff_r6 == 2) {
    *unaff_r4 = '\x03';
LAB_0c6101be:
    uVar2 = *(undefined4 *)(unaff_r4 + 0x10);
    *(undefined4 *)(unaff_r4 + 0x10) = *(undefined4 *)(unaff_r4 + 0x14);
    *(undefined4 *)(unaff_r4 + 0x14) = uVar2;
    uVar2 = FUN_0c60d258();
    FUN_0c60d258(uVar2,*(undefined4 *)(unaff_r4 + 0x10));
    return;
  }
code_r0x0c60ffca:
  if (unaff_r6 < 3) {
    iVar1 = FUN_0c60d548();
    if (iVar1 != 0) {
      return;
    }
  }
  else if (unaff_r6 != 3) {
    return;
  }
  FUN_0c60e950();
  if ((*unaff_r4 == '\b') &&
     (iVar4 = *(int *)(unaff_r4 + 8), iVar1 = FUN_0c61c914(), iVar1 <= iVar4)) {
    *(char *)(unaff_r5 + 0xd) = (char)unaff_r5[0xd] + -1;
  }
  uVar2 = FUN_0c60d9bc();
  *(undefined4 *)(unaff_r4 + 8) = uVar2;
  *unaff_r4 = '\x11';
  iVar1 = (int)*(char *)(*(int *)(*unaff_r5 + 0x40) + unaff_r5[4] + -1);
  if (iVar1 == -0x80) {
    cVar3 = 'y';
    unaff_r5[9] = unaff_r5[9] + -1;
  }
  else {
    unaff_r5[6] = unaff_r5[6] - iVar1;
    cVar3 = *(char *)((int)unaff_r5 + 0x35) + -1;
  }
  *(char *)((int)unaff_r5 + 0x35) = cVar3;
  FUN_0c60cfcc();
  return;
}


