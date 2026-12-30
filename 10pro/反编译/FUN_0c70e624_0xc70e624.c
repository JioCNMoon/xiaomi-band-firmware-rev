// FUN_0c70e624 @ 0xc70e624  (thumb)

undefined4 FUN_0c70e624(void)

{
  ushort uVar1;
  int iVar2;
  int unaff_r4;
  int unaff_r5;
  int unaff_r6;
  code *unaff_r8;
  ushort *unaff_r9;
  undefined4 unaff_r10;
  char in_CY;
  
  if (in_CY == '\0') {
    iVar2 = *(int *)(unaff_r5 + 0xc);
    if (iVar2 == 0) {
      iVar2 = 0x2cc206b0;
    }
    *(int *)(unaff_r5 + 0xc) = iVar2;
  }
  else {
    *(int *)(unaff_r5 + 8) = *(int *)(unaff_r5 + 8) - unaff_r6;
    if (unaff_r6 != 0) {
      uVar1 = *unaff_r9;
      do {
        if (*(ushort *)(*(int *)(unaff_r4 + 4) + 9) <= uVar1) {
LAB_0c70e670:
          iVar2 = *(int *)(unaff_r5 + 0xc);
          if (iVar2 == 0) {
            iVar2 = 0x2cc206ec;
          }
          *(int *)(unaff_r5 + 0xc) = iVar2;
          return 0;
        }
        iVar2 = (*unaff_r8)();
        if (iVar2 == 0) {
          unaff_r10 = 0;
          if (unaff_r6 != 0) goto LAB_0c70e670;
          break;
        }
        uVar1 = *unaff_r9 + 1;
        *unaff_r9 = uVar1;
      } while (unaff_r6 != 0);
    }
    iVar2 = FUN_0c70e0a4();
    if (iVar2 != 0) {
      return unaff_r10;
    }
  }
  return 0;
}


