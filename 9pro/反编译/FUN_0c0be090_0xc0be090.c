// FUN_0c0be090 @ 0xc0be090  (thumb)

void FUN_0c0be090(undefined4 param_1,undefined4 *param_2)

{
  int iVar1;
  uint uVar2;
  int *unaff_r4;
  int unaff_r5;
  undefined4 uVar3;
  
  uVar3 = *param_2;
  FUN_0c0bda5e(uVar3,(int)*(short *)((int)unaff_r4 + 0x12e));
  FUN_0c0bda5e(uVar3,(int)(short)unaff_r4[0x4c]);
  do {
    iVar1 = unaff_r4[7];
    if (unaff_r4[0x4d] < 1) {
      unaff_r4[0x4d] = 1;
      unaff_r4[8] = unaff_r4[7];
      return;
    }
    unaff_r4[7] = iVar1 + -1;
    uVar2 = *(uint *)(unaff_r4[6] + (iVar1 + -1) * 4);
    if ((uVar2 & 0xffff) < (uint)*(ushort *)(unaff_r4 + 0x1d)) {
      if ((((*(int *)(*(int *)(*unaff_r4 + 0x60) + 0x40) != 0x28) ||
           (*(char *)((int)unaff_r4 + 0x267) == '\0')) || (unaff_r5 != 0)) ||
         ((((char)unaff_r4[0x9a] == '\0' || (*(char *)((int)unaff_r4 + 0x269) == '\0')) &&
          ((((char)unaff_r4[0x8d] != '\0' && ((short)unaff_r4[0x4c] != 0)) ||
           ((int)((uint)*(byte *)(unaff_r4[0x21] + (uVar2 & 0xffff)) << 0x1b) < 0)))))) {
        FUN_0c0bdfd8();
      }
    }
    else if (*(char *)((int)unaff_r4 + 0x235) != '\0') {
      unaff_r4[3] = 0x86;
      return;
    }
    unaff_r4[0x4d] = unaff_r4[0x4d] + -1;
  } while( true );
}


