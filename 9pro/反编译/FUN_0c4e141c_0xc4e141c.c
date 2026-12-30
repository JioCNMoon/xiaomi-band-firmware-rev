// FUN_0c4e141c @ 0xc4e141c  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_0c4e141c(int param_1,undefined4 param_2,uint param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  int unaff_r4;
  undefined4 *puVar3;
  undefined4 in_lr;
  undefined4 in_stack_00000010;
  undefined4 in_stack_00000014;
  undefined4 in_stack_00000018;
  undefined4 uStack_c;
  undefined4 uStack_4;
  
  puVar3 = &uStack_c;
  uStack_c = param_4;
  uStack_4 = in_lr;
  if (unaff_r4 == 0) {
    if (param_1 != 0) goto LAB_0c4e14a2;
    puVar3 = &uStack_4;
    iVar1 = func_0x0c434c78(in_stack_00000018,0x2c7bbc50);
    if (iVar1 != 0) {
      iVar1 = func_0x0c434c78(in_stack_00000018,0x2c7bbd10);
      if (iVar1 != 0) {
        uStack_4 = 0x1a8;
        FUN_0c4e4dc0(0x2c7bbdc0,0x2c7bb4a8,0x2c7bb49d,0x2c7bc3f8);
        return 0x13;
      }
      uStack_4 = 0x1a3;
      FUN_0c4e4dc0(0x2c7bbd18,0x2c7bb4a8,0x2c7bb49d,0x2c7bc3f8);
      iVar1 = FUN_0c4f8daa(7,in_stack_00000014,in_stack_00000010._2_2_);
      if (iVar1 == 0) {
        uStack_4 = 0x1a5;
        FUN_0c4e4dc0(0x2c7bbd90,0x2c7bb4a8,0x2c7bb49d,0x2c7bc3f8);
        return 0;
      }
      uStack_4 = 0x1a4;
      FUN_0c4e4dc0(_FUN_0c4e1578,_FUN_0c4e1574,0x2c7bb49d,0x2c7bc3f8);
      return iVar1;
    }
    uStack_4 = 0x19e;
    FUN_0c4e4dc0(0x2c7bbc5c,0x2c7bb4a8,0x2c7bb49d,0x2c7bc3f8);
    param_3 = (uint)in_stack_00000010._2_2_;
    param_1 = 3;
    param_2 = in_stack_00000014;
  }
  uVar2 = FUN_0c4f8daa(param_1,param_2,param_3);
  puVar3[0x91] = uVar2;
  if (puVar3[0x91] != 0) {
    puVar3[1] = 0x2c7bbc88;
    *puVar3 = 0x19f;
    FUN_0c4e4dc0(_FUN_0c4e1578,_FUN_0c4e1574,0x2c7bb49d,0x2c7bc3f8);
    return puVar3[0x91];
  }
LAB_0c4e14a2:
  *puVar3 = 0x1a0;
  FUN_0c4e4dc0(0x2c7bbcd8,0x2c7bb4a8,0x2c7bb49d,0x2c7bc3f8);
  return 0;
}


