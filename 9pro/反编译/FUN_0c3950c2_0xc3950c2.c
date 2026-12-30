// FUN_0c3950c2 @ 0xc3950c2  (thumb)

void FUN_0c3950c2(void)

{
  int iVar1;
  int iVar2;
  int unaff_r4;
  int unaff_r7;
  char in_ZR;
  
  if (in_ZR == '\0') {
    textDecoration(unaff_r7 + 0x14,unaff_r4 + 0x10);
    for (iVar1 = thumbColor(*(undefined4 *)(unaff_r7 + 0x14));
        iVar2 = totalAngle(*(undefined4 *)(unaff_r7 + 0x14)), iVar1 != iVar2; iVar1 = iVar1 + 0x10)
    {
      FUN_0c394a30();
    }
  }
  FUN_0c469c70(unaff_r7 + 0x18);
  return;
}


