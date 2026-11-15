/* insert_file_into_stack @ 0xc5f2ab4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 insert_file_into_stack(void)

{
  undefined4 uVar1;
  int unaff_r7;
  
  func_0x0c130d74(3,_DAT_0c5f2ad4,_DAT_0c5f2ad0);
  uVar1 = uRam0c5f2acc;
  *puRam0c5f2ac8 = *(undefined4 *)(unaff_r7 + 4);
  func_0x0c5ed2f0(uVar1);
  return 1;
}

