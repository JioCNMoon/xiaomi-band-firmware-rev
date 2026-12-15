// FUN_0c7a2e88 @ 0xc7a2e88  (thumb)

undefined1 FUN_0c7a2e88(int *param_1)

{
  char cVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  int *unaff_r4;
  int *piVar5;
  bool bVar6;
  
  if (param_1 == (int *)0x0) {
    FUN_0ca4ef40(3,0,0x2cc986a0,0x2cc966e4,0x2cde2ca0);
  }
  else {
    piVar5 = param_1 + 2;
    iVar4 = *param_1;
    bVar6 = iVar4 * 0x12 != 0;
    if (bVar6) {
      unaff_r4 = piVar5;
    }
    iVar3 = iVar4 << 3;
    if (bVar6) {
      do {
        while (*unaff_r4 == 0x25) {
          iVar4 = FUN_0c7981ec();
          if (iVar4 == 0) {
            FUN_0ca4ef40(3,0,0x2cc98700,0x2cc966e4,0x2cde2cdc);
            cVar1 = *(char *)((int)unaff_r4 + 5);
            if (*(char *)((int)unaff_r4 + 5) != '\0') goto LAB_0c7a2efc;
          }
          else {
            cVar2 = *(char *)(iVar4 + 0x16);
            cVar1 = *(char *)((int)unaff_r4 + 5);
            if (*(char *)((int)unaff_r4 + 5) != '\0') {
LAB_0c7a2efc:
              cVar2 = cVar1;
            }
            if (cVar2 == '\x01') {
              return 1;
            }
          }
          iVar4 = *param_1;
          unaff_r4 = (int *)((int)unaff_r4 + 0x12);
          iVar3 = iVar4 * 8;
          if (unaff_r4 == (int *)((int)piVar5 + iVar4 * 0x12)) {
            return 0;
          }
        }
        unaff_r4 = (int *)((int)unaff_r4 + 0x12);
      } while (unaff_r4 != (int *)((int)piVar5 + (iVar3 + iVar4) * 2));
    }
  }
  return 0;
}


