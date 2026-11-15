/* softball @ 0xc34ee40 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 softball(undefined1 param_1,int param_2)

{
  byte *pbVar1;
  int iVar2;
  uint uVar3;
  undefined1 unaff_r4;
  int unaff_r7;
  
  *(undefined1 *)(param_2 + 5) = param_1;
  *(undefined1 *)(unaff_r7 + 4) = 0x10;
  *(undefined1 *)(unaff_r7 + 4) = unaff_r4;
  pbVar1 = _DAT_0c34ee88;
  uRam00000015 = unaff_r4;
  func_0x0c34eb70(0xc3);
  func_0x0c34eb18(500);
  iVar2 = iRam0c34ee8c;
  uVar3 = (uint)*pbVar1;
  if (*(char *)(iRam0c34ee8c + uVar3) != '\x01') {
    return 0;
  }
  func_0x0c34ebb8(0x88,*(undefined2 *)(iRam0c34ee90 + uVar3 * 2));
  *(undefined1 *)(iVar2 + (uint)*pbVar1) = 0;
  return 0;
}

