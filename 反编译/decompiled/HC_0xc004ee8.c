/* HC @ 0xc004ee8 */

undefined4
HC(uint param_1,undefined4 param_2,undefined4 param_3,int param_4,undefined4 param_5,
  undefined4 param_6)

{
  undefined1 uVar1;
  int iVar2;
  int unaff_r5;
  int unaff_r6;
  uint unaff_r8;
  uint unaff_r9;
  bool bVar3;
  int in_stack_00000028;
  
  bVar3 = param_1 >> 0x10 == 0;
  while( true ) {
    iVar2 = param_4;
    if (bVar3) {
      *(byte *)(in_stack_00000028 + unaff_r6) = param_6._1_1_ & 0xf | (byte)param_6 << 4;
      param_6._1_1_ = param_6._1_1_ >> 4;
      iVar2 = 0;
      *(byte *)(unaff_r5 + unaff_r6) = param_6._1_1_ | (byte)param_6 & 0xf0;
      unaff_r6 = unaff_r6 + 1;
      param_6._0_1_ = (byte)param_6 >> 4;
    }
    unaff_r9 = unaff_r9 + 1;
    if (unaff_r8 <= unaff_r9) break;
    func_0x0c004290();
    uVar1 = func_0x0c004210();
    bVar3 = iVar2 == 1;
    param_4 = iVar2 + 1;
    *(undefined1 *)((int)&param_6 + iVar2) = uVar1;
  }
  return 0;
}

