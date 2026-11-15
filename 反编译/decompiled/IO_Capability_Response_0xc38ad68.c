/* IO_Capability_Response @ 0xc38ad68 */

undefined4 IO_Capability_Response(int param_1)

{
  int iVar1;
  undefined4 extraout_r1;
  int unaff_r4;
  int unaff_r5;
  undefined4 uVar2;
  
  func_0x0c5fd2e8(param_1 + 1);
  if (*(short *)(unaff_r4 + 0x7d4) == 0) {
    func_0x0c5fd2e8(*(int *)(unaff_r4 + 0xc0) + 1,0x29);
  }
  func_0x0c38f4d8();
  func_0x0c130d74(3,uRam0c38adb0,uRam0c38ada0,*(undefined2 *)(unaff_r4 + 0x7d6));
  iVar1 = func_0x0c367470(unaff_r4 + 0x30,unaff_r4 + 0x765,0x7a);
  if (iVar1 != 0x7a) {
    uVar2 = *(undefined4 *)(unaff_r4 + 0x658);
    func_0x0c124610();
    func_0x0c130d74(3,uRam0c38adb4,uRam0c38ada0,uVar2);
  }
  *(uint *)(unaff_r4 + 0xd8) =
       *(uint *)(unaff_r4 + 0xd8) & 0xff000000 | (uint)*(ushort *)(unaff_r5 + 0x4c);
  func_0x0c366c28(unaff_r4 + 0x30);
  func_0x0c366d34(unaff_r4 + 8);
  func_0x0c110578(*(undefined4 *)(unaff_r4 + 0x34),extraout_r1,*(undefined2 *)(unaff_r4 + 0x96));
  return 1;
}

