/* Inquiry_Result_with_RSSI @ 0xc38a0f0 */

undefined4 Inquiry_Result_with_RSSI(int param_1)

{
  int iVar1;
  undefined4 extraout_r1;
  int unaff_r4;
  undefined4 uVar2;
  
  func_0x0c5fd2e8(param_1 + 1,0x21);
  func_0x0c38f4d8();
  iVar1 = func_0x0c367470(unaff_r4 + 0x30,unaff_r4 + 0x768,0xa7);
  if (iVar1 != 0xa7) {
    uVar2 = *(undefined4 *)(unaff_r4 + 0x658);
    func_0x0c124610();
    func_0x0c130d74(3,uRam0c38a13c,uRam0c38a138,uVar2);
  }
  *(uint *)(unaff_r4 + 0xd8) =
       *(uint *)(unaff_r4 + 0xd8) & 0xff000000 | (uint)*(ushort *)(unaff_r4 + 0x778);
  func_0x0c366c28(unaff_r4 + 0x30);
  func_0x0c366d34(unaff_r4 + 8);
  func_0x0c110578(*(undefined4 *)(unaff_r4 + 0x34),extraout_r1,*(undefined2 *)(unaff_r4 + 0x96));
  return 1;
}

