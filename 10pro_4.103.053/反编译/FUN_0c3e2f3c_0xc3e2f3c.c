// FUN_0c3e2f3c @ 0xc3e2f3c  (thumb)

undefined4 FUN_0c3e2f3c(int param_1,int param_2,undefined4 param_3)

{
  undefined4 uStack_118;
  undefined4 uStack_114;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  undefined4 uStack_108;
  undefined1 uStack_104;
  undefined1 auStack_103 [235];
  
  if (param_2 != 0) {
    uStack_118 = uRam2cc1b6d0;
    uStack_114 = uRam2cc1b6d4;
    uStack_110 = uRam2cc1b6d8;
    uStack_10c = uRam2cc1b6dc;
    uStack_108 = uRam2cc1b6e0;
    uStack_104 = uRam2cc1b6e4;
    func_0x0c596e18(auStack_103,0,0xeb);
    FUN_0ca4ee80(&uStack_118,0x2cbef188);
    FUN_0ca4ee80(&uStack_118,param_3);
    FUN_0c4b25f8(param_1,param_2,&uStack_118);
    FUN_0c4b3210(param_1 + 0x10);
    return 0;
  }
  return 0;
}


