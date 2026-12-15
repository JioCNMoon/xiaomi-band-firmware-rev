// caller @ 0xc9a7047  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void caller(void)

{
  byte *pbVar1;
  undefined1 *puVar2;
  undefined1 uVar3;
  char *unaff_r5;
  undefined1 *unaff_r6;
  
  puVar2 = _DAT_0c9a7288;
  pbVar1 = _DAT_0c9a7288 + 0x61;
  *_DAT_0c9a7288 = 0x25;
  puVar2[0x61] = *pbVar1 & 0xef;
  *(undefined4 *)(puVar2 + 0x38) = *(undefined4 *)(unaff_r5 + 8);
  *(undefined4 *)(puVar2 + 0x34) = *(undefined4 *)(unaff_r5 + 4);
  uVar3 = 0;
  if (*unaff_r5 != '\0') {
    uVar3 = 3;
  }
  *unaff_r6 = uVar3;
  func_0x0c99e4b4(0x10);
  return;
}


