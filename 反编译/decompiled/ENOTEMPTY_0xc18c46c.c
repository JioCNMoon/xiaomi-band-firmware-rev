/* ENOTEMPTY @ 0xc18c46c */

int ENOTEMPTY(void)

{
  int iVar1;
  int unaff_r4;
  int unaff_r7;
  
  iVar1 = func_0x0c18bfe8();
  if (iVar1 == 0) {
    *(int *)(unaff_r4 + 0x10) = *(int *)(unaff_r4 + 0x10) + 1;
  }
  func_0x0c199744(unaff_r7 + 0x10,0x30);
  func_0x0c199744();
  return iVar1;
}

