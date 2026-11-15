/* Pat_Syn @ 0xc54a594 */

void Pat_Syn(void)

{
  undefined4 uVar1;
  int iVar2;
  int unaff_r7;
  char in_ZR;
  
  if (in_ZR == '\0') {
    return;
  }
  func_0x0c130d74(6,uRam0c54a5d8,uRam0c54a5d4,uRam0c54a5d0);
  func_0x0c5495bc(0);
  func_0x0c4c89d4(unaff_r7 + 4,0,0x2c);
  iVar2 = iRam0c54a5e4;
  uVar1 = uRam0c54a5e0;
  *(undefined4 *)(unaff_r7 + 8) = uRam0c54a5dc;
  *(undefined4 *)(unaff_r7 + 0x10) = uVar1;
  (**(code **)(iVar2 + 4))(unaff_r7 + 4);
  return;
}

