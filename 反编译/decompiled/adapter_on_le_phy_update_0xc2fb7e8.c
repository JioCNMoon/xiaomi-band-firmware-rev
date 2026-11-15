/* adapter_on_le_phy_update @ 0xc2fb7e8 */

undefined4 adapter_on_le_phy_update(void)

{
  int unaff_r7;
  undefined4 in_cr11;
  
  coprocessor_store(9,in_cr11,unaff_r7 + 0x60);
  return 1;
}

