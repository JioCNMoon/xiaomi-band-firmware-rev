// FUN_0c65b8fc @ 0xc65b8fc  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_0c65b8fc(void)

{
  short sVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  ushort uVar5;
  char *unaff_r5;
  ushort *unaff_r6;
  ushort *unaff_r7;
  char *unaff_r8;
  int unaff_r9;
  int unaff_r10;
  int unaff_r11;
  
  iVar2 = FUN_0c65c208();
  if (iVar2 == 0) {
    uVar3 = (uint)*unaff_r7;
    if (uVar3 + unaff_r7[1] == (uint)*(ushort *)(unaff_r5 + 2)) {
      if (unaff_r7[1] < 0x21) {
        unaff_r5[2] = '\0';
        unaff_r5[3] = '\0';
      }
      else {
        *(byte *)(unaff_r11 + uVar3) = *(byte *)(unaff_r11 + uVar3) | unaff_r5[10];
        iVar4 = (**(code **)(unaff_r9 + 8))
                          (uVar3 + unaff_r11,unaff_r7[1],*(undefined4 *)(unaff_r6 + 2),*unaff_r6);
        if ((iVar4 == 1) && (iVar4 = *(int *)(unaff_r7 + 2), 0 < iVar4)) {
          *(ushort *)(unaff_r5 + 2) = *(short *)(unaff_r5 + 2) - (unaff_r7[1] + *unaff_r7);
          sVar1 = CONCAT11(*(undefined1 *)(*(int *)(unaff_r6 + 2) + iVar4 + -2),
                           *(undefined1 *)(*(int *)(unaff_r6 + 2) + iVar4 + -1));
          *_FUN_0c65ba40 = sVar1;
          uVar5 = (ushort)iVar4;
          if (sVar1 == -0x7000) goto LAB_0c65b952;
          if (sVar1 == 0x6320) {
            iVar2 = 0xe4;
          }
          else {
            if (sVar1 == 0x6310) {
              uVar5 = uVar5 - 2;
              *unaff_r8 = '\a';
              goto LAB_0c65b952;
            }
            iVar2 = 3;
          }
          goto LAB_0c65b94c;
        }
        FUN_0c130d20(3,0x2cc17ba8,0x2cd4fe0c);
        *(ushort *)(unaff_r5 + 2) = *(short *)(unaff_r5 + 2) - (unaff_r7[1] + *unaff_r7);
      }
      goto LAB_0c65b93c;
    }
    if (*unaff_r5 == '\x05') goto LAB_0c65b962;
    if (*unaff_r8 == *unaff_r5) goto LAB_0c65b9e8;
LAB_0c65b922:
    uVar5 = unaff_r7[2];
    if (iVar2 != 0xe4) goto LAB_0c65b952;
  }
  else {
    if (*unaff_r5 == '\x05') {
LAB_0c65b962:
      if ((*(char *)(unaff_r10 + 5) == '`') ||
         ((*(char *)(unaff_r10 + 5) == '\x7f' && (*(char *)(unaff_r10 + 6) == '!')))) {
        iVar2 = 0xe5;
        uVar5 = unaff_r7[2];
        goto LAB_0c65b952;
      }
    }
    else if (*unaff_r8 == *unaff_r5) {
LAB_0c65b9e8:
      if ((*(char *)(unaff_r10 + 5) == '\x7f') && (*(char *)(unaff_r10 + 6) == '!')) {
        iVar2 = 0;
        uVar5 = unaff_r7[2];
        *unaff_r8 = '\x03';
        goto LAB_0c65b952;
      }
    }
    else if (iVar2 != 3) goto LAB_0c65b922;
LAB_0c65b93c:
    uVar5 = 2;
    iVar2 = 3;
    **(undefined1 **)(unaff_r6 + 2) = 0x69;
    *(undefined1 *)(*(int *)(unaff_r6 + 2) + 1) = 0x87;
  }
LAB_0c65b94c:
  *unaff_r8 = '\b';
LAB_0c65b952:
  *unaff_r6 = uVar5;
  uRam200e0920 = (char)iVar2;
  return iVar2;
}


