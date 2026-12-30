// FUN_0c66a67c @ 0xc66a67c  (thumb)

void FUN_0c66a67c(undefined4 param_1,char *param_2)

{
  int iVar1;
  char cVar2;
  char *unaff_r5;
  int unaff_r7;
  
  cVar2 = *param_2;
  if (cVar2 != -0x4e) {
    iVar1 = *(int *)(unaff_r5 + 4);
    if (iVar1 != 0) {
      *(char *)(unaff_r7 + 0xb0) = cVar2;
      *(uint *)(unaff_r7 + 0xb4) = *(ushort *)(iVar1 + 4) + 8 + iVar1;
      *(undefined2 *)(unaff_r7 + 0xb8) = *(undefined2 *)(iVar1 + 2);
      FUN_0c662098(9,unaff_r7 + 0xb0);
      FUN_0c6608d8(*(undefined4 *)(unaff_r5 + 4));
      cVar2 = *unaff_r5;
      unaff_r5[4] = '\0';
      unaff_r5[5] = '\0';
      unaff_r5[6] = '\0';
      unaff_r5[7] = '\0';
    }
    if (cVar2 == -0x1b) {
      return;
    }
  }
  bRam20128505 = bRam20128505 & 0xef;
  return;
}


