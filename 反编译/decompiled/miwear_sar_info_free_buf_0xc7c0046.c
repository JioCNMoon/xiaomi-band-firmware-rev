/* miwear_sar_info_free_buf @ 0xc7c0046 */

void miwear_sar_info_free_buf(undefined4 param_1,undefined4 param_2,undefined2 *param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 *unaff_r4;
  undefined4 *unaff_r7;
  int unaff_r8;
  
  func_0x0ca801f8();
  *param_3 = (short)unaff_r4;
  iVar1 = -(unaff_r8 + 8U & 0xfffffff8);
  uVar2 = func_0x0c4c89d4(&stack0x00000010 + iVar1);
  func_0x0c4c8e04(uVar2,unaff_r7[4]);
  func_0x0c7a1004();
  uVar2 = unaff_r7[1];
  uVar3 = unaff_r4[4];
  *(undefined4 *)(&stack0x00000008 + iVar1) = *unaff_r7;
  *(undefined4 *)(&stack0x0000000c + iVar1) = uVar2;
  *(undefined4 *)(&stack0x00000000 + iVar1) = uVar3;
  func_0x0c7a1108();
  func_0x0c7a20f4(unaff_r4[3],*unaff_r4,unaff_r7 + 2);
  func_0x0c7a1124();
  if (unaff_r4[4] != 0) {
    func_0x0c13904c();
  }
  if (unaff_r7[4] != 0) {
    func_0x0c13904c();
  }
  func_0x0c7a20f4(unaff_r4[3],unaff_r4[2]);
  func_0x0c7a21b8(unaff_r4[3],*unaff_r4);
  func_0x0c7a21b8(unaff_r4[3],unaff_r4[1]);
  func_0x0c7a21b8(unaff_r4[3],unaff_r4[2]);
  func_0x0c7a2948(unaff_r4[3]);
  func_0x0c13904c();
  return;
}

