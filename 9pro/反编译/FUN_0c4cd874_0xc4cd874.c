// FUN_0c4cd874 @ 0xc4cd874  (thumb)

int FUN_0c4cd874(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  short sVar1;
  undefined2 uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  
  uVar2 = *(undefined2 *)(param_1 + 0xe);
  uVar3 = FUN_0c4ca1c8(0x2c7b12e0);
  if (4 < uVar3) {
    draw_alipay_select_list(0x2c7b2828,0x2c7b2ac8,uVar2,param_2,param_4);
  }
  sVar1 = *(short *)(param_1 + param_2 * 2 + 0x14);
  if (sVar1 == -1) {
    iVar4 = FUN_0c4ca1c8(0x2c7b12e0,*(undefined2 *)(param_1 + 0x12));
    if (iVar4 == 0) {
      iVar4 = 0xe;
    }
    else {
      draw_alipay_select_list(0x2c7b2878,0x2c7b2ac8,0xffff);
      iVar4 = 0xe;
    }
  }
  else {
    iVar4 = FUN_0c0e586c(uVar2,*(undefined2 *)(param_1 + 0x12),sVar1,param_3,param_4);
    if ((iVar4 != 0) && (iVar5 = FUN_0c4ca1c8(0x2c7b12e0), iVar5 != 0)) {
      draw_alipay_select_list(0x2c7b28d0,iVar4);
    }
  }
  return iVar4;
}


