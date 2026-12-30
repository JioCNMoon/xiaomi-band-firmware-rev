// FUN_0c4cd728 @ 0xc4cd728  (thumb)

int FUN_0c4cd728(int param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  undefined2 uVar1;
  undefined2 uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  
  uVar1 = *(undefined2 *)(param_1 + 0xe);
  uVar3 = FUN_0c4ca1c8(0x2c7b12e0);
  if (4 < uVar3) {
    draw_alipay_select_list(0x2c7b2828,0x2c7b2ae0,uVar1,param_2,param_4);
  }
  uVar2 = uRam200ee4a0;
  if (0xc < param_2) {
    uVar2 = uRam200ee4a2;
  }
  if (*(short *)((param_2 + 4) * 2 + 0x200ee49c) == -1) {
    iVar4 = FUN_0c4ca1c8(0x2c7b12e0,uVar2);
    if (iVar4 == 0) {
      iVar4 = 0xe;
    }
    else {
      draw_alipay_select_list(0x2c7b2878,0x2c7b2ae0,0xffff);
      iVar4 = 0xe;
    }
  }
  else {
    iVar4 = FUN_0c0e9204(uVar1);
    if ((iVar4 != 0) && (iVar5 = FUN_0c4ca1c8(0x2c7b12e0), iVar5 != 0)) {
      draw_alipay_select_list(0x2c7b28a4,iVar4);
    }
  }
  return iVar4;
}


