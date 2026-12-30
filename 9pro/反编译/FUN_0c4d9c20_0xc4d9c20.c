// FUN_0c4d9c20 @ 0xc4d9c20  (thumb)

undefined4 FUN_0c4d9c20(int param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  
  uVar4 = param_4;
  uVar1 = FUN_0c4ca1c8(0x2c7b9124);
  if (3 < uVar1) {
    draw_alipay_select_list(0x2c7b92dc,param_4);
  }
  if (0xc < param_2) {
    iVar2 = FUN_0c4ca1c8(0x2c7b9124);
    if (iVar2 == 0) {
      return 6;
    }
    draw_alipay_select_list(0x2c7b928c,0x2c7b95b4,param_2);
    return 6;
  }
  iVar2 = FUN_0c4da480(*(undefined2 *)(param_1 + param_2 * 0x30 + 0x40),
                       param_1 + 0x38 + param_2 * 0x30,param_3,param_4,uVar4);
  if (iVar2 == 0) {
    return 0;
  }
  iVar3 = FUN_0c4ca1c8(0x2c7b9124);
  if (iVar3 == 0) {
    return 0x12;
  }
  draw_alipay_select_list(0x2c7b92bc,0x2c7b95b4,iVar2);
  return 0x12;
}


