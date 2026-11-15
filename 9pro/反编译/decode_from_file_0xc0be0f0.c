// decode_from_file @ 0xc0be0f0  (thumb)

void decode_from_file(void)

{
  int iVar1;
  uint in_r3;
  int *unaff_r4;
  int unaff_r5;
  
  do {
    if (((char)unaff_r4[0x9a] != '\0') && (*(char *)((int)unaff_r4 + 0x269) != '\0'))
    goto LAB_0c0be122;
    if ((((char)unaff_r4[0x8d] == '\0') || ((short)unaff_r4[0x4c] == 0)) &&
       (-1 < (int)((uint)*(byte *)(unaff_r4[0x21] + (in_r3 & 0xffff)) << 0x1b))) goto LAB_0c0be122;
    do {
      FUN_0c0bdfd8();
LAB_0c0be122:
      while( true ) {
        unaff_r4[0x4d] = unaff_r4[0x4d] + -1;
        iVar1 = unaff_r4[7];
        if (unaff_r4[0x4d] < 1) {
          unaff_r4[0x4d] = 1;
          unaff_r4[8] = unaff_r4[7];
          return;
        }
        unaff_r4[7] = iVar1 + -1;
        in_r3 = *(uint *)(unaff_r4[6] + (iVar1 + -1) * 4);
        if ((in_r3 & 0xffff) < (uint)*(ushort *)(unaff_r4 + 0x1d)) break;
        if (*(char *)((int)unaff_r4 + 0x235) != '\0') {
          unaff_r4[3] = 0x86;
          return;
        }
      }
    } while (((*(int *)(*(int *)(*unaff_r4 + 0x60) + 0x40) != 0x28) ||
             (*(char *)((int)unaff_r4 + 0x267) == '\0')) || (unaff_r5 != 0));
  } while( true );
}


