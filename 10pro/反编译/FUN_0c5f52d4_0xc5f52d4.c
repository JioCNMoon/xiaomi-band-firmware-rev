// FUN_0c5f52d4 @ 0xc5f52d4  (thumb)

undefined4 FUN_0c5f52d4(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  int unaff_r8;
  int in_r12;
  undefined4 in_cr0;
  undefined4 in_cr2;
  undefined4 in_cr15;
  undefined1 auStack_14 [8];
  
  uVar2 = coprocessor_movefromRt(0xc,1,5,in_cr0,in_cr15);
  coprocessor_storelong(0xc,in_cr2,unaff_r8 + 0x2fc);
  coprocessor_storelong(0xc,in_cr2,in_r12 + 0x2fc);
  coprocessor_load(0xc,in_cr2,unaff_r8 + 0x2fc);
  if (param_1 != 0) {
    auStack_14[0] = 0;
    iVar1 = FUN_0c31ba88(0x3006,auStack_14,1);
    if (iVar1 < 0) {
      FUN_0c12a810(0x2cbfee80,iVar1);
      FUN_0c5ed29c(0x2cbfeea8,iVar1);
    }
    else {
      FUN_0c12a810(0x2cbfeec8,iVar1);
      FUN_0c5ed29c(0x2cbfeef0,iVar1);
    }
    return 1;
  }
  FUN_0c5ed29c(0x2cbfee4c,param_2,uVar2);
  return 0;
}


