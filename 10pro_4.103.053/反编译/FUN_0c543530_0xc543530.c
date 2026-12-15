// FUN_0c543530 @ 0xc543530  (thumb)

int FUN_0c543530(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined8 uStack_a8;
  undefined4 uStack_a0;
  undefined1 auStack_98 [132];
  
  if ((param_1 != 0) && (param_2 != 0)) {
    func_0x0c596e18(param_2,0,0x80);
    uVar2 = *(undefined4 *)(param_1 + 0x164);
    uStack_a8 = 0xffffffffffffffff;
    uStack_a0 = 2;
    iVar1 = FUN_0c54314c(uVar2,&uStack_a8);
    if (iVar1 < 0) {
      FUN_0ca4ef40(3,0,0x2cc2b230,0x2cdbb60c,0x145,uVar2);
      return iVar1;
    }
    if (uStack_a8._4_4_ != -1 || (int)uStack_a8 != -1) {
      func_0x0c595e30(param_2,auStack_98,0x80);
      return 0;
    }
  }
  return -0x16;
}


