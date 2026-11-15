/* vendor @ 0xc3b5aac */

undefined4 vendor(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int unaff_r4;
  int iStack00000000;
  int iStack00000004;
  
  iStack00000000 = param_3;
  iStack00000004 = param_4;
  func_0x0c3b54d8();
  if (*(int *)(unaff_r4 + 0x44) != 0) {
    func_0x0c130d74(6,uRam0c3b5910,uRam0c3b58fc);
    func_0x0c3b2410(*(undefined4 *)(unaff_r4 + 4),*(undefined4 *)(unaff_r4 + 0x44));
    uVar1 = uRam0c3b5904;
    *(undefined4 *)(unaff_r4 + 0x44) = 0;
    func_0x0c3b2628(*(undefined4 *)(unaff_r4 + 4),uVar1,4);
  }
  iStack00000004 = *(int *)(unaff_r4 + 0x48);
  if (iStack00000004 == 0) {
    iStack00000000 = *(int *)(unaff_r4 + 0x2c) * 60000;
    uVar1 = func_0x0c3b23f0(*(undefined4 *)(unaff_r4 + 4));
    *(undefined4 *)(unaff_r4 + 0x48) = uVar1;
  }
  return 0;
}

