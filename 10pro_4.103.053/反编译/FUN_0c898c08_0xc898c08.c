// FUN_0c898c08 @ 0xc898c08  (thumb)

void FUN_0c898c08(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int unaff_r5;
  int unaff_r7;
  
  iVar1 = func_0x0c5971f8();
  if (*(int *)(iVar1 + 0x80) == 0) {
    FUN_0ca4ef40(3,0,0x2ccc1b7c,0x2ccbe4d8);
    goto LAB_0c899482;
  }
  iVar2 = func_0x0c596de8();
  iVar3 = func_0x0c596fa0(iVar1);
  iVar4 = func_0x0c596de8(*(undefined4 *)(iVar1 + 0x80));
  iVar5 = func_0x0c596fa0(*(undefined4 *)(iVar1 + 0x80));
  if (*(char *)(iVar1 + 0x94) == '\0') {
    iVar5 = *(int *)(*(int *)(iVar1 + 0x80) + 0x1c) - (*(int *)(iVar1 + 0x1c) + (iVar2 - iVar4) / 2)
    ;
    iVar4 = iVar4 / 5;
    if (iVar4 < iVar5) goto LAB_0c89941e;
    if (iVar5 + iVar4 < 0 == SBORROW4(iVar5,-iVar4)) {
      iVar4 = 0;
    }
    else {
      iVar4 = 1;
    }
LAB_0c898c80:
    *(undefined4 *)(unaff_r7 + 0x18) = 0;
    *(undefined4 *)(unaff_r7 + 0x1c) = 0;
    *(undefined4 *)(unaff_r7 + 0x20) = 0;
    *(undefined4 *)(unaff_r7 + 0x24) = 0;
    *(undefined4 *)(unaff_r7 + 0x28) = 0;
    if (*(char *)(iVar1 + 0x96) == '\x04') goto LAB_0c899482;
    *(undefined4 *)(unaff_r7 + 0x24) = 0x2cc784bc;
    switch(iVar4) {
    case 1:
    case 4:
      iVar4 = *(int *)(iVar1 + 0x84);
      if (iVar4 == -1) goto LAB_0c899482;
      if (iVar4 + 1 == *(int *)(iVar1 + 0x90)) {
        if (-1 < (int)((uint)*(byte *)(iVar1 + 0x95) << 0x1e)) goto LAB_0c899482;
      }
      else if (iVar4 == -2) goto LAB_0c899482;
      *(byte *)(iVar1 + 0xad) = *(byte *)(iVar1 + 0xad) | 4;
      FUN_0c89594c(iVar1,1);
      break;
    case 2:
      goto code_r0x0c89943a;
    default:
      goto LAB_0c899482;
    }
  }
  else {
    if (*(char *)(iVar1 + 0x94) != '\x01') goto LAB_0c899482;
    iVar4 = *(int *)(*(int *)(iVar1 + 0x80) + 0x20) - (*(int *)(iVar1 + 0x20) + (iVar3 - iVar5) / 2)
    ;
    iVar5 = iVar5 / 5;
    if (iVar4 <= iVar5) {
      iVar4 = (uint)(iVar4 + iVar5 < 0 != SBORROW4(iVar4,-iVar5)) << 2;
      goto LAB_0c898c80;
    }
LAB_0c89941e:
    *(undefined4 *)(unaff_r7 + 0x18) = 0;
    *(undefined4 *)(unaff_r7 + 0x1c) = 0;
    *(undefined4 *)(unaff_r7 + 0x20) = 0;
    *(undefined4 *)(unaff_r7 + 0x24) = 0;
    *(undefined4 *)(unaff_r7 + 0x28) = 0;
    if (*(char *)(iVar1 + 0x96) == '\x04') goto LAB_0c899482;
    *(undefined4 *)(unaff_r7 + 0x24) = 0x2cc784bc;
code_r0x0c89943a:
    if (*(int *)(iVar1 + 0x84) == -1) goto LAB_0c899482;
    iVar4 = *(int *)(iVar1 + 0x84) + -1;
    if ((int)((uint)*(byte *)(iVar1 + 0x95) << 0x1e) < 0) {
      if (iVar4 == -1) {
        iVar4 = *(int *)(iVar1 + 0x90) + -1;
        goto LAB_0c899762;
      }
    }
    else {
LAB_0c899762:
      if (iVar4 == -1) goto LAB_0c899482;
    }
    *(byte *)(iVar1 + 0xad) = *(byte *)(iVar1 + 0xad) | 4;
    FUN_0c895670(iVar1,1);
  }
  *(byte *)(iVar1 + 0xad) = *(byte *)(iVar1 + 0xad) & 0xfb;
  FUN_0c86ee28();
  FUN_0c86eeac();
  FUN_0c8fb0e8(unaff_r7 + 0x18);
LAB_0c899482:
  iVar1 = func_0x0c596908();
  if (iVar1 != 0) {
    iVar4 = *(int *)(iVar1 + 0x50);
    if (iVar4 < 0) {
      iVar4 = (iVar4 + -1) / 2;
    }
    else if (iVar4 != 0) {
      iVar4 = iVar4 + 1 >> 1;
    }
    iVar5 = *(int *)(iVar1 + 0x54);
    *(int *)(iVar1 + 0x50) = iVar4;
    if (iVar5 < 0) {
      iVar5 = (iVar5 + -1) / 2;
    }
    else if (iVar5 != 0) {
      iVar5 = iVar5 + 1 >> 1;
    }
    *(int *)(iVar1 + 0x54) = iVar5;
    if ((*(char *)(unaff_r5 + 0x94) == '\0') &&
       ((int)((uint)*(byte *)(unaff_r5 + 0xad) << 0x1e) < 0)) {
      *(int *)(iVar1 + 0x50) = iVar5;
      *(undefined4 *)(iVar1 + 0x54) = 0;
      *(undefined4 *)(iVar1 + 0x58) = *(undefined4 *)(iVar1 + 0x5c);
      *(undefined4 *)(iVar1 + 0x5c) = 0;
    }
  }
  return;
}


