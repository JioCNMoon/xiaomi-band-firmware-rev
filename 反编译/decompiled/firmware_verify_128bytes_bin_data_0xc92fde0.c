/* firmware_verify_128bytes_bin_data @ 0xc92fde0 */

void firmware_verify_128bytes_bin_data(void)

{
  int unaff_r4;
  int *unaff_r6;
  
  if ((int)((uint)*(byte *)(unaff_r4 + 0xd0) << 0x1f) < 0) {
    unaff_r4 = *(int *)(unaff_r4 + 0xd8);
  }
  *unaff_r6 = unaff_r4 + 0xd1;
  return;
}

