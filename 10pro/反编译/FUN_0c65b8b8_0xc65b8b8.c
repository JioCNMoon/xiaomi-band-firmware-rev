// FUN_0c65b8b8 @ 0xc65b8b8  (thumb)

undefined1 FUN_0c65b8b8(undefined4 param_1,int param_2)

{
  byte bVar1;
  int iVar2;
  undefined1 uVar3;
  int unaff_r4;
  undefined1 *unaff_r5;
  int unaff_r7;
  
  bVar1 = *(byte *)(*(int *)(unaff_r7 + 0xc) + 0x1e);
  iVar2 = *(int *)(unaff_r7 + 0xc) + (uint)bVar1 * 2;
  *(undefined1 *)(iVar2 + 10) = *unaff_r5;
  *(undefined1 *)(iVar2 + 0xb) = 1;
  *(byte *)(*(int *)(unaff_r7 + 0xc) + 0x1e) = bVar1 + 1;
  bVar1 = *(byte *)(*(int *)(unaff_r7 + 0xc) + 10);
  *(undefined1 *)(unaff_r4 + 6) = 0xa2;
  *(byte *)(unaff_r4 + 5) = bVar1 | 0x80;
  *(undefined1 *)(unaff_r4 + 8) = 0;
  if (param_2 == 0) {
    *(undefined1 *)(unaff_r4 + 5) = 0x40;
    *(undefined1 *)(unaff_r4 + 6) = 3;
    *(undefined1 *)(unaff_r4 + 7) = 0x80;
    *(undefined1 *)(unaff_r4 + 8) = 0xa2;
    uVar3 = 0;
    *(undefined1 *)(unaff_r4 + 9) = 0x80;
    *(undefined1 *)(unaff_r4 + 10) = 0;
    *(char *)(unaff_r4 + 0xb) = (char)*(undefined4 *)(unaff_r7 + 0x18);
    FUN_0c660ca8(unaff_r4 + 0xc,unaff_r5,*(undefined4 *)(unaff_r7 + 0x18));
    **(undefined1 **)(unaff_r7 + 4) = 6;
    *(short *)(*(int *)(unaff_r7 + 0xc) + 2) = (short)*(undefined4 *)(unaff_r7 + 0x18) + 7;
    **(undefined2 **)(unaff_r7 + 8) = 0;
  }
  else {
    uVar3 = 3;
    **(undefined1 **)(unaff_r7 + 4) = 8;
  }
  FUN_0c660c98();
  uRam200e0920 = uVar3;
  return uVar3;
}


