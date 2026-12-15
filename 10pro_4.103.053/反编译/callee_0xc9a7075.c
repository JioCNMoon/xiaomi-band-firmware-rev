// callee @ 0xc9a7075  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void callee(void)

{
  byte *pbVar1;
  undefined1 *puVar2;
  undefined1 *unaff_r5;
  undefined1 *unaff_r6;
  
  *unaff_r6 = *unaff_r5;
  func_0x0c99e4b4(0x22);
  puVar2 = _DAT_0c9a7288;
  pbVar1 = _DAT_0c9a7288 + 0x61;
  *_DAT_0c9a7288 = 0x25;
  puVar2[0x61] = *pbVar1 & 0xef;
  return;
}


