/* right @ 0xc4a5e4c */

undefined4 right(void)

{
  int *in_r3;
  int iVar1;
  undefined4 *unaff_r4;
  
  iVar1 = *in_r3;
  if (iVar1 == 0) {
    func_0x0c130d74(6,uRam0c4a5e9c,uRam0c4a5e98,uRam0c4a5e94);
  }
  else {
    *(byte *)(iVar1 + 0x18) = *(byte *)(iVar1 + 0x18) & 0xfc | 2;
  }
  *(byte *)(unaff_r4 + 5) = *(byte *)(unaff_r4 + 5) | 0x10;
  func_0x0c4c8a84(*unaff_r4);
  func_0x0c4a55b0(*unaff_r4);
  *(byte *)(unaff_r4 + 5) = *(byte *)(unaff_r4 + 5) & 0xef;
  return 1;
}

