/* temp_range_min @ 0xc3783b4 */

void temp_range_min(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int unaff_r7;
  
  func_0x0c4c89d4(unaff_r7 + 0x14);
  func_0x0c36f580(unaff_r7 + 8,unaff_r7 + 0x14);
  uVar1 = uRam0c378404;
  uVar2 = *puRam0c378400;
  *(int *)(unaff_r7 + 4) =
       (*(int *)(unaff_r7 + 0x28) + 0x76c) * 10000 + *(int *)(unaff_r7 + 0x24) * 100 + 100 +
       *(int *)(unaff_r7 + 0x20);
  func_0x0c36f790(uVar2,uVar1,unaff_r7 + 4);
  return;
}

