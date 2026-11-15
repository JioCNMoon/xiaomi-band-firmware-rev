/* ENOSPC @ 0xc18c20a */

int ENOSPC(void)

{
  int iVar1;
  int unaff_r4;
  int unaff_r7;
  int unaff_r8;
  
  func_0x0c4c8e04(unaff_r7 + unaff_r8);
  iVar1 = func_0x0c18bdf8();
  if ((iVar1 == 0) && (iVar1 = func_0x0c18bfe8(), iVar1 == 0)) {
    *(undefined4 *)(unaff_r4 + 0x10) = 1;
  }
  func_0x0c199744();
  return iVar1;
}

