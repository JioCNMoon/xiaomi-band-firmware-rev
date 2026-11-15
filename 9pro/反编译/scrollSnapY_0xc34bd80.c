// scrollSnapY @ 0xc34bd80  (thumb)

undefined4 scrollSnapY(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 extraout_r1_02;
  undefined4 *in_stack_00000004;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  iVar1 = func_0x0c15235c(param_1,param_2,*in_stack_00000004,in_stack_00000004[1],uRam200d56c8);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uStack_18 = 0;
    uStack_14 = 3;
    func_0x0c35e5e0(1,0x2c7060f4,0x2c7060e5,0x137);
    func_0x0c35baf8(param_1,extraout_r1,*(undefined4 *)(iVar1 + 0x30),*(undefined4 *)(iVar1 + 0x34))
    ;
    func_0x0c35baf8(param_1,extraout_r1_00,*(undefined4 *)(iVar1 + 0x28),
                    *(undefined4 *)(iVar1 + 0x2c));
    func_0x0c35baf8(param_1,extraout_r1_01,*(undefined4 *)(iVar1 + 0x40),
                    *(undefined4 *)(iVar1 + 0x44));
    func_0x0c35baf8(param_1,extraout_r1_02,*(undefined4 *)(iVar1 + 0x38),
                    *(undefined4 *)(iVar1 + 0x3c));
    func_0x0c35d148(*(undefined4 *)(iVar1 + 0x48));
    if (*(int *)(iVar1 + 0x48) != 0) {
      func_0x0c070790();
    }
    uVar2 = func_0x0c42632c(param_1,0,&uStack_18);
  }
  return uVar2;
}


