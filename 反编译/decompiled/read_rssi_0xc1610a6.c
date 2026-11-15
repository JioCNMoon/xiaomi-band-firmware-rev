/* read_rssi @ 0xc1610a6 */

/* WARNING: Removing unreachable block (ram,0x0c1610cc) */

void read_rssi(int param_1)

{
  undefined1 unaff_r4;
  
  software_bkpt(0xc9);
  *(undefined1 *)(param_1 + 0x18) = unaff_r4;
  software_bkpt(0xf2);
  return;
}

