// FUN_0c35eaf0 @ 0xc35eaf0  (thumb)

undefined4 FUN_0c35eaf0(undefined4 param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uStack_118;
  undefined2 uStack_114;
  undefined1 uStack_112;
  undefined1 auStack_111 [224];
  undefined4 uStack_31;
  undefined4 uStack_2d;
  undefined4 uStack_29;
  undefined4 uStack_25;
  undefined1 uStack_21;
  undefined4 uStack_18;
  undefined1 uStack_14;
  
  if (param_2 == 0) {
    return 7;
  }
  if (param_3 != (undefined4 *)0x0) {
    iVar1 = FUN_0cb8bd1c(param_2,&uStack_118);
    if (iVar1 == 0) {
      *param_3 = uStack_118;
      *(undefined2 *)(param_3 + 1) = uStack_114;
      *(undefined1 *)((int)param_3 + 6) = uStack_112;
      FUN_0ca4ecfc((int)param_3 + 7,auStack_111,0x40);
      param_3[0x23] = uStack_31;
      param_3[0x24] = uStack_2d;
      param_3[0x25] = uStack_29;
      param_3[0x26] = uStack_25;
      *(undefined1 *)((int)param_3 + 0x89) = uStack_21;
      param_3[0x27] = uStack_18;
      *(undefined1 *)((int)param_3 + 0x8a) = uStack_14;
      return 0;
    }
    iVar2 = FUN_0c367338(3);
    if (iVar2 != 0) {
      FUN_0ca4ef40(3,0,0x2cbfe830,0x2cda085c,iVar1);
    }
    return 1;
  }
  return 7;
}


