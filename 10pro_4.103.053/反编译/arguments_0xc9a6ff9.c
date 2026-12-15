// arguments @ 0xc9a6ff9  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void arguments(void)

{
  byte *pbVar1;
  undefined1 *puVar2;
  int iVar3;
  char cVar4;
  char *unaff_r5;
  int unaff_r7;
  
  cVar4 = *unaff_r5;
  if (cVar4 != -0x4e) {
    iVar3 = *(int *)(unaff_r5 + 4);
    if (iVar3 != 0) {
      *(char *)(unaff_r7 + 0xb0) = cVar4;
      *(uint *)(unaff_r7 + 0xb4) = *(ushort *)(iVar3 + 4) + 8 + iVar3;
      *(undefined2 *)(unaff_r7 + 0xb8) = *(undefined2 *)(iVar3 + 2);
      func_0x0c99e4b4(9,unaff_r7 + 0xb0);
      func_0x0c99cc54(*(undefined4 *)(unaff_r5 + 4));
      cVar4 = *unaff_r5;
      unaff_r5[4] = '\0';
      unaff_r5[5] = '\0';
      unaff_r5[6] = '\0';
      unaff_r5[7] = '\0';
    }
    if (cVar4 == -0x1b) {
      return;
    }
  }
  puVar2 = _DAT_0c9a7288;
  pbVar1 = _DAT_0c9a7288 + 0x61;
  *_DAT_0c9a7288 = 0x25;
  puVar2[0x61] = *pbVar1 & 0xef;
  return;
}


