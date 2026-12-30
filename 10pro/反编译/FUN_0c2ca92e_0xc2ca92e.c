// FUN_0c2ca92e @ 0xc2ca92e  (thumb)

void FUN_0c2ca92e(undefined4 param_1,int param_2,undefined4 param_3,int param_4)

{
  ushort uVar1;
  undefined4 uVar2;
  int unaff_r4;
  int unaff_r6;
  undefined4 *unaff_r8;
  
  param_4 = param_4 + -1;
  if (param_2 == 0) {
    uVar1 = *(ushort *)(unaff_r8 + 2);
joined_r0x0c2ca980:
    if ((int)(uint)uVar1 <= param_4) goto LAB_0c2ca8cc;
  }
  else {
    if (param_2 != 2) goto LAB_0c2ca8cc;
    if (((int)(uint)*(ushort *)((int)unaff_r8 + 2) <= param_4) &&
       ((int)(uint)*(ushort *)(unaff_r8 + 1) <= param_4)) {
      uVar1 = *(ushort *)((int)unaff_r8 + 6);
      goto joined_r0x0c2ca980;
    }
  }
  FUN_0c2be274();
LAB_0c2ca8cc:
  uVar2 = unaff_r8[1];
  *(undefined4 *)(unaff_r4 + 0xa0) = *unaff_r8;
  *(undefined4 *)(unaff_r4 + 0xa4) = uVar2;
  *(undefined2 *)(unaff_r4 + 0xa8) = *(undefined2 *)(unaff_r8 + 2);
  if (unaff_r6 == 0) {
    *(undefined2 *)(unaff_r4 + 0x16) = 1;
  }
  else {
    *(short *)(unaff_r4 + 0x16) = (short)unaff_r6;
  }
  *(uint *)(unaff_r4 + 8) = *(uint *)(unaff_r4 + 8) | 0x10;
  *(uint *)(unaff_r4 + 0xf4) = *(uint *)(unaff_r4 + 0xf4) | 0x2000;
  return;
}


