// number @ 0xc9a70f7  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void number(void)

{
  char *pcVar1;
  int iVar2;
  char *unaff_r5;
  int unaff_r7;
  
  pcVar1 = _DAT_0c9a7288;
  if (*_DAT_0c9a7288 == '\x01') {
    iVar2 = *(int *)(unaff_r5 + 4);
    if (iVar2 != 0) {
      func_0x0cbbb388(*(int *)(_DAT_0c9a7288 + 0x3c) + *(int *)(_DAT_0c9a7288 + 0x40),
                      iVar2 + *(ushort *)(iVar2 + 4) + 8,*(undefined2 *)(iVar2 + 2));
      *(uint *)(pcVar1 + 0x40) =
           (uint)*(ushort *)(*(int *)(unaff_r5 + 4) + 2) + *(int *)(pcVar1 + 0x40);
      func_0x0c99cc54(*(undefined4 *)(unaff_r5 + 4));
      unaff_r5[4] = '\0';
      unaff_r5[5] = '\0';
      unaff_r5[6] = '\0';
      unaff_r5[7] = '\0';
    }
  }
  else if ((*unaff_r5 != -0x4e) && (iVar2 = *(int *)(unaff_r5 + 4), iVar2 != 0)) {
    *(char *)(unaff_r7 + 0xb0) = *unaff_r5;
    *(uint *)(unaff_r7 + 0xb4) = *(ushort *)(iVar2 + 4) + 8 + iVar2;
    *(undefined2 *)(unaff_r7 + 0xb8) = *(undefined2 *)(iVar2 + 2);
    func_0x0c99e4b4(9,unaff_r7 + 0xb0);
    func_0x0c99cc54(*(undefined4 *)(unaff_r5 + 4));
    unaff_r5[4] = '\0';
    unaff_r5[5] = '\0';
    unaff_r5[6] = '\0';
    unaff_r5[7] = '\0';
  }
  return;
}


