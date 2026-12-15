// FUN_0c230c20 @ 0xc230c20  (thumb)

int FUN_0c230c20(undefined4 param_1,byte *param_2,int param_3)

{
  byte bVar1;
  int iVar2;
  int *unaff_r5;
  uint unaff_r6;
  int unaff_r7;
  byte *unaff_r8;
  uint *unaff_r9;
  int unaff_r10;
  byte *unaff_r11;
  
  do {
    unaff_r8 = unaff_r8 + 1;
    bVar1 = *unaff_r8;
    if (bVar1 < 0x80) {
      *param_2 = bVar1;
      param_2 = param_2 + 1;
    }
    else {
      param_2[1] = bVar1 & 0x3f | 0x80;
      *param_2 = (byte)((int)(uint)bVar1 >> 6) | 0xc0;
      param_2 = param_2 + 2;
    }
  } while (unaff_r11 != unaff_r8);
  *param_2 = 0;
  *(uint *)(unaff_r10 + 4) =
       *(uint *)(unaff_r10 + 4) & 0x80000000 | (int)param_2 - param_3 & 0x7fffffffU;
  if ((0xfffffff4 < unaff_r6) && (iVar2 = *unaff_r5, *unaff_r5 = iVar2 + -1, iVar2 + -1 < 1)) {
    FUN_0c2149a4(*(undefined4 *)(*(int *)(unaff_r7 + 0xc) + 0x10));
  }
  if (unaff_r9 != (uint *)0x0) {
    *unaff_r9 = *(uint *)(unaff_r10 + 4) & 0x7fffffff;
    return param_3;
  }
  return param_3;
}


