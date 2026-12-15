// FUN_0c2ae08a @ 0xc2ae08a  (thumb)

undefined4 FUN_0c2ae08a(undefined1 *param_1,int param_2,undefined4 param_3,uint param_4)

{
  undefined1 uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined1 auStack_a0 [56];
  undefined1 uStack_68;
  undefined1 uStack_67;
  undefined1 uStack_66;
  undefined1 uStack_65;
  undefined1 uStack_64;
  undefined1 uStack_63;
  undefined1 uStack_62;
  undefined1 uStack_61;
  
  uStack_b0 = 0x67452301;
  uStack_ac = 0xefcdab89;
  uStack_a8 = 0x98badcfe;
  uStack_a4 = 0x10325476;
  uStack_b8 = param_4;
  uStack_b4 = param_4;
  uVar2 = FUN_0c2ca58c(param_3);
  uVar4 = uVar2 + uStack_b8 & 0x1fffffff;
  if (uVar4 < uStack_b8) {
    uStack_b4 = uStack_b4 + 1;
  }
  uStack_b4 = uStack_b4 + (uVar2 >> 0x1d);
  uVar6 = uStack_b8 & 0x3f;
  uStack_b8 = uVar4;
  if (uVar6 != 0) {
    uVar4 = 0x40 - uVar6;
    if (uVar2 < uVar4) {
      func_0x0c595e30(auStack_a0 + uVar6,param_2,uVar2);
      goto LAB_0c2ae0ec;
    }
    func_0x0c595e30(auStack_a0 + uVar6,param_2,uVar4);
    uVar2 = uVar2 + (uVar6 - 0x40);
    FUN_0c2adac0(&uStack_b8,auStack_a0,0x40);
    param_2 = param_2 + uVar4;
  }
  if (0x3f < uVar2) {
    param_2 = FUN_0c2adac0(&uStack_b8,param_2,uVar2 & 0xffffffc0);
    uVar2 = uVar2 & 0x3f;
  }
  func_0x0c595e30(auStack_a0,param_2,uVar2);
LAB_0c2ae0ec:
  uVar2 = uStack_b8 & 0x3f;
  auStack_a0[uVar2] = 0x80;
  iVar3 = uVar2 + 0x19;
  if (0x3f - uVar2 < 8) {
    func_0x0c596e18(auStack_a0 + uVar2 + 1,0);
    FUN_0c2adac0(&uStack_b8,auStack_a0,0x40);
    iVar5 = 0x38;
    iVar3 = 0x18;
  }
  else {
    iVar5 = 0x38 - (uVar2 + 1);
  }
  func_0x0c596e18((int)&uStack_b8 + iVar3,0,iVar5);
  uStack_b8 = uStack_b8 << 3;
  uStack_68 = FUN_0c2ca55c(uStack_b8 & 0xf8);
  uStack_67 = FUN_0c2ca55c(uStack_b8._1_1_);
  uStack_66 = FUN_0c2ca55c(uStack_b8._2_1_);
  uStack_65 = FUN_0c2ca55c(uStack_b8._3_1_);
  uStack_64 = FUN_0c2ca55c(uStack_b4 & 0xff);
  uStack_63 = FUN_0c2ca55c(uStack_b4._1_1_);
  uStack_62 = FUN_0c2ca55c(uStack_b4._2_1_);
  uStack_61 = FUN_0c2ca55c(uStack_b4._3_1_);
  FUN_0c2adac0(&uStack_b8,auStack_a0,0x40);
  uVar1 = FUN_0c2ca55c(uStack_b0 & 0xff);
  *param_1 = uVar1;
  uVar1 = FUN_0c2ca55c(uStack_b0._1_1_);
  param_1[1] = uVar1;
  uVar1 = FUN_0c2ca55c(uStack_b0._2_1_);
  param_1[2] = uVar1;
  uVar1 = FUN_0c2ca55c(uStack_b0._3_1_);
  param_1[3] = uVar1;
  uVar1 = FUN_0c2ca55c(uStack_ac & 0xff);
  param_1[4] = uVar1;
  uVar1 = FUN_0c2ca55c(uStack_ac._1_1_);
  param_1[5] = uVar1;
  uVar1 = FUN_0c2ca55c(uStack_ac._2_1_);
  param_1[6] = uVar1;
  uVar1 = FUN_0c2ca55c(uStack_ac._3_1_);
  param_1[7] = uVar1;
  uVar1 = FUN_0c2ca55c(uStack_a8 & 0xff);
  param_1[8] = uVar1;
  uVar1 = FUN_0c2ca55c(uStack_a8._1_1_);
  param_1[9] = uVar1;
  uVar1 = FUN_0c2ca55c(uStack_a8._2_1_);
  param_1[10] = uVar1;
  uVar1 = FUN_0c2ca55c(uStack_a8._3_1_);
  param_1[0xb] = uVar1;
  uVar1 = FUN_0c2ca55c(uStack_a4 & 0xff);
  param_1[0xc] = uVar1;
  uVar1 = FUN_0c2ca55c(uStack_a4._1_1_);
  param_1[0xd] = uVar1;
  uVar1 = FUN_0c2ca55c(uStack_a4._2_1_);
  param_1[0xe] = uVar1;
  uVar1 = FUN_0c2ca55c(uStack_a4._3_1_);
  param_1[0xf] = uVar1;
  return 0;
}


