// FUN_0c46db90 @ 0xc46db90  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c46db90(void)

{
  undefined4 *puVar1;
  uint in_r3;
  undefined4 *puVar2;
  undefined4 *unaff_r4;
  int unaff_r5;
  int unaff_r6;
  ushort unaff_r8;
  int unaff_r10;
  char in_ZR;
  
  while( true ) {
    if (in_ZR != '\0') {
      *unaff_r4 = *(undefined4 *)(unaff_r5 + 8);
      unaff_r4[1] = (undefined4 *)(unaff_r5 + 8);
      *(undefined4 **)(*(int *)(unaff_r5 + 8) + 4) = unaff_r4;
      *(undefined4 **)(unaff_r5 + 8) = unaff_r4;
      return;
    }
    unaff_r5 = *(int *)(unaff_r5 + 4);
    if (unaff_r5 == unaff_r6) break;
    in_ZR = *(ushort *)(unaff_r5 + 0x18) == in_r3;
  }
  puVar1 = (undefined4 *)FUN_0c071170(0x28);
  if (puVar1 == (undefined4 *)0x0) {
    FUN_0c06b0e8(3,0x2c799ad3,_FUN_0c46dbf0,0x2c79b37a);
    FUN_0c070790();
    return;
  }
  puVar1[4] = puVar1 + 4;
  puVar1[5] = puVar1 + 4;
  puVar1[8] = 0x80000000;
  puVar2 = puVar1 + 2;
  puVar1[2] = puVar2;
  puVar1[3] = puVar2;
  *(ushort *)(puVar1 + 6) = unaff_r8 & 0xfff8;
  *(undefined1 *)(puVar1 + 9) = 0;
  *puVar1 = *(undefined4 *)(unaff_r10 + 0x20);
  puVar1[1] = unaff_r5;
  *(undefined4 **)(*(int *)(unaff_r10 + 0x20) + 4) = puVar1;
  *(undefined4 **)(unaff_r10 + 0x20) = puVar1;
  *unaff_r4 = puVar1[2];
  unaff_r4[1] = puVar2;
  *(undefined4 **)(puVar1[2] + 4) = unaff_r4;
  puVar1[2] = unaff_r4;
  return;
}


