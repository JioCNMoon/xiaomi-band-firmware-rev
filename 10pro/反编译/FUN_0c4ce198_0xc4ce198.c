// FUN_0c4ce198 @ 0xc4ce198  (thumb)

uint FUN_0c4ce198(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  uint unaff_r4;
  uint unaff_r5;
  int *unaff_r6;
  uint unaff_r8;
  int unaff_r9;
  uint unaff_r10;
  int iStack00000000;
  
  do {
    iVar2 = 0;
    iVar3 = 0x2cd28368;
    do {
      piVar1 = (int *)(iVar3 + 8);
      iVar3 = iVar3 + 0x10;
      if (param_1 == *piVar1) {
        if ((unaff_r8 <= (unaff_r4 & 0xffff)) &&
           (*(byte *)(unaff_r9 + iVar2 * 0x10 + 0xc) == unaff_r10)) {
          unaff_r5 = unaff_r5 + 1 & 0xffff;
        }
        goto LAB_0c4ce1c0;
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 != 0xa3);
    iStack00000000 = param_1;
    FUN_0c130d20(3,0x2cbb5554,0x2cb7aa24);
LAB_0c4ce1c0:
    unaff_r4 = unaff_r4 + 1;
    if (unaff_r4 == 0xa2) {
      return unaff_r5;
    }
    param_1 = *(int *)(*unaff_r6 + unaff_r4 * 0x14 + 8);
  } while( true );
}


