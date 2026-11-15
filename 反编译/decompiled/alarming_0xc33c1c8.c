/* alarming @ 0xc33c1c8 */

void alarming(int param_1)

{
  uint unaff_r4;
  uint uVar1;
  undefined4 uStack_c;
  undefined4 uStack_8;
  
  uVar1 = unaff_r4;
  if (7 < unaff_r4) {
    uVar1 = 8;
  }
  uStack_c = 0;
  uStack_8 = 0;
  func_0x0c33d41c(param_1,0x10,uVar1,&uStack_c);
  if (unaff_r4 != 0) {
    func_0x0c4c8e04(param_1 + 0x451,&uStack_c,uVar1);
  }
  return;
}

