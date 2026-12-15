// FUN_0c40dd20 @ 0xc40dd20  (thumb)

undefined4 FUN_0c40dd20(undefined4 param_1,uint param_2,undefined4 param_3,uint param_4,int param_5)

{
  int iVar1;
  int iVar2;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  iVar2 = *(int *)(param_5 + 0x14);
  iVar1 = FUN_0ca9d940(param_1,param_2 & 0x7fffffff,0xffffffff,0x7fefffff);
  if ((iVar1 == 0) &&
     (iVar1 = FUN_0ca9d92c(param_1,param_2 & 0x7fffffff,0xffffffff,0x7fefffff), iVar1 == 0)) {
    iVar1 = FUN_0ca9d940(param_3,param_4 & 0x7fffffff,0xffffffff,0x7fefffff);
    if ((iVar1 == 0) &&
       (iVar1 = FUN_0ca9d92c(param_3,param_4 & 0x7fffffff,0xffffffff,0x7fefffff), iVar1 == 0)) {
      uStack_30 = FUN_0ca9d9fc(param_1,param_2);
      uStack_2c = FUN_0ca9d9fc(param_3,param_4);
      func_0x0c597038(*(undefined4 *)(iVar2 + 0x18),&uStack_30);
      return 0;
    }
  }
  FUN_0c45f594(1,0x2cc1c120,0x2cc1c108);
  return 1;
}


