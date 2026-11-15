/* AC105 @ 0xc005ca8 */

undefined4 AC105(void)

{
  int iVar1;
  int unaff_r4;
  char in_ZR;
  
  iVar1 = iRam0c005ce8;
  if (in_ZR != '\0') {
    func_0x0c029398(*(undefined4 *)(*(int *)(unaff_r4 + 0xe68) + 0x290),
                    *(undefined4 *)(*(int *)(unaff_r4 + 0xe68) + 0x294),uRam0c005cf4,uRam0c005cf8);
    func_0x0c029618(4,uRam0c005cec,uRam0c005cf0,(int)*(char *)(iVar1 + 4));
  }
  return 0;
}

