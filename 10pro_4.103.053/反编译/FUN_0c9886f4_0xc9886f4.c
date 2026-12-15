// FUN_0c9886f4 @ 0xc9886f4  (thumb)

int FUN_0c9886f4(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  int iStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  int iStack_1c;
  
  if (param_1 != (undefined4 *)0x0) {
    iVar1 = ps_record_2(1,0xc0);
    if (iVar1 == 0) {
      FUN_0ca4ef40(3,0,0x2ccf08fc);
    }
    else {
      FUN_0caa8730(&uStack_38,param_1 + 1,*param_1);
      uStack_28 = uStack_38;
      uStack_24 = uStack_34;
      uStack_20 = uStack_30;
      iStack_1c = iStack_2c;
      iVar2 = FUN_0caa9494(&uStack_28,0x2ce107b4,iVar1);
      if (iVar2 != 0) {
        return iVar1;
      }
      iVar2 = iStack_1c;
      if (iStack_1c == 0) {
        iVar2 = 0x2cbccee8;
      }
      FUN_0ca4ef40(3,0,0x2ccf0918,iVar2);
      FUN_0ca57f88(iVar1);
    }
  }
  return 0;
}


