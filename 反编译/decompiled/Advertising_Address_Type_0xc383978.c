/* Advertising_Address_Type @ 0xc383978 */

/* WARNING: Instruction at (ram,0x0c38397a) overlaps instruction at (ram,0x0c383978)
    */

undefined4 Advertising_Address_Type(void)

{
  int iVar1;
  undefined4 extraout_r1;
  int unaff_r4;
  int unaff_r5;
  undefined4 unaff_r7;
  undefined4 uVar2;
  undefined4 in_cr14;
  
  coprocessor_load(7,in_cr14,unaff_r7);
  func_0x0c5fd2e8(*(int *)(unaff_r4 + 0xc0) + 1,0x22);
  if (*(short *)(unaff_r4 + 0x7b5) == 0) {
    func_0x0c5fd2e8(*(int *)(unaff_r4 + 0xc0) + 1,0x24);
  }
  func_0x0c38f4d8();
  iVar1 = func_0x0c367470(unaff_r4 + 0x30,unaff_r4 + 0x75e,0x60);
  if (iVar1 != 0x60) {
    uVar2 = *(undefined4 *)(unaff_r4 + 0x658);
    func_0x0c124610();
    func_0x0c130d74(3,uRam0c3839c0,uRam0c3839bc,uVar2);
  }
  *(uint *)(unaff_r4 + 0xd8) =
       *(uint *)(unaff_r4 + 0xd8) & 0xff000000 | (uint)*(ushort *)(unaff_r5 + 0x4c);
  func_0x0c366c28(unaff_r4 + 0x30);
  func_0x0c366d34(unaff_r4 + 8);
  func_0x0c110578(*(undefined4 *)(unaff_r4 + 0x34),extraout_r1,*(undefined2 *)(unaff_r4 + 0x96));
  return 1;
}

