/* Synchronous_Connection_Changed @ 0xc38a4f4 */

void Synchronous_Connection_Changed(void)

{
  int unaff_r4;
  int unaff_r5;
  
  func_0x0c130d74();
  func_0x0c130d74(6,uRam0c38a540,uRam0c38a538,*(undefined4 *)(unaff_r5 + 0x34));
  func_0x0c130d74(6,uRam0c38a544,uRam0c38a538,*(byte *)(unaff_r4 + 0x764) >> 6);
  *(int *)(unaff_r4 + 0x752) = *(int *)(unaff_r4 + 0x752) + 1;
  return;
}

