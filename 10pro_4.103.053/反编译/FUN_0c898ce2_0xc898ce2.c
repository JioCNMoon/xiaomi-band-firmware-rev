// FUN_0c898ce2 @ 0xc898ce2  (thumb)

void FUN_0c898ce2(void)

{
  byte bVar1;
  uint uVar2;
  undefined4 uVar3;
  int unaff_r5;
  int unaff_r7;
  
  bVar1 = *(byte *)(unaff_r5 + 0xac);
  uVar2 = func_0x0c596100();
  *(uint *)(unaff_r7 + 0x18) = uVar2;
  if ((uint)bVar1 != (uVar2 & 0xff)) {
    uVar3 = func_0x0c596100();
    *(undefined4 *)(unaff_r7 + 0x18) = uVar3;
    *(char *)(unaff_r5 + 0xac) = (char)uVar3;
    if (*(char *)(unaff_r5 + 0x94) == '\0') {
      *(int *)(*(int *)(unaff_r5 + 8) + 0x24) = -*(int *)(*(int *)(unaff_r5 + 8) + 0x24);
    }
  }
  return;
}


