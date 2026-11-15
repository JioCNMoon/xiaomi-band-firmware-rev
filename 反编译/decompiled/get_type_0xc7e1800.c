/* get_type @ 0xc7e1800 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int * get_type(void)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  uint in_r3;
  int unaff_r6;
  
  func_0x0c1241d4(_DAT_0c7e1830);
  uVar3 = (uint)(unaff_r6 >> 0xe) >> 0x12;
  *(uint *)(*(byte *)(~in_r3 + 0x1c) + 0xc) = (uint)*(byte *)(uVar3 + 0x1d);
  piVar2 = (int *)(uint)*(byte *)(uVar3 + 0x1e);
  func_0x0c7ef420();
  iVar1 = iRam0c7e1850;
  piVar2[0x10] = 0;
  *piVar2 = iVar1;
  piVar2[2] = iVar1 + 0x58;
  return piVar2;
}

