// FUN_0c66a9e0 @ 0xc66a9e0  (thumb)

void FUN_0c66a9e0(void)

{
  int iVar1;
  char *unaff_r5;
  undefined1 *unaff_r6;
  int unaff_r7;
  
  if (cRam201284a4 == '\x01') {
    iVar1 = *(int *)(unaff_r5 + 4);
    if (iVar1 != 0) {
      func_0x0c4c8db0(iRam201284e0 + iRam201284e4,*(ushort *)(iVar1 + 4) + 8 + iVar1,
                      *(undefined2 *)(iVar1 + 2));
      iRam201284e4 = (uint)*(ushort *)(*(int *)(unaff_r5 + 4) + 2) + iRam201284e4;
      FUN_0c6608d8(*(undefined4 *)(unaff_r5 + 4));
      unaff_r5[4] = '\0';
      unaff_r5[5] = '\0';
      unaff_r5[6] = '\0';
      unaff_r5[7] = '\0';
    }
    FUN_0c663930(iRam201284e0,uRam201284dc);
    if (iRam201284e0 != 0) {
      FUN_0c6560e0();
      iRam201284e0 = 0;
    }
  }
  else if ((*unaff_r5 != -0x4e) && (iVar1 = *(int *)(unaff_r5 + 4), iVar1 != 0)) {
    *(char *)(unaff_r7 + 0xb0) = *unaff_r5;
    *(uint *)(unaff_r7 + 0xb4) = *(ushort *)(iVar1 + 4) + 8 + iVar1;
    *(undefined2 *)(unaff_r7 + 0xb8) = *(undefined2 *)(iVar1 + 2);
    FUN_0c662098(9,unaff_r7 + 0xb0);
    FUN_0c6608d8(*(undefined4 *)(unaff_r5 + 4));
    unaff_r5[4] = '\0';
    unaff_r5[5] = '\0';
    unaff_r5[6] = '\0';
    unaff_r5[7] = '\0';
  }
  bRam20128505 = bRam20128505 & 0xef;
  *unaff_r6 = 0;
  cRam201284a4 = 0x25;
  FUN_0c662098(0xb);
  return;
}


