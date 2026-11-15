/* succeed @ 0xc460718 */

undefined1 succeed(void)

{
  software_bkpt(0x4c);
  software_bkpt(0x88);
  return *puRam0c460734;
}

