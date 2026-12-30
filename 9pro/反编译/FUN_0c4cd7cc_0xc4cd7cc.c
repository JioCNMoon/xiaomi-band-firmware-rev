// FUN_0c4cd7cc @ 0xc4cd7cc  (thumb)

int FUN_0c4cd7cc(int param_1,uint param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5,
                undefined4 param_6)

{
  undefined2 uVar1;
  short sVar2;
  undefined2 uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  
  uVar1 = *(undefined2 *)(param_1 + 0xe);
  uVar4 = FUN_0c4ca1c8(0x2c7b12e0);
  if (4 < uVar4) {
    draw_alipay_select_list(0x2c7b2828,0x2c7b2ae0,uVar1,param_2,param_4);
  }
  sVar2 = *(short *)((param_2 + 4) * 2 + 0x200ee49c);
  uVar3 = uRam200ee4a0;
  if (0xc < param_2) {
    uVar3 = uRam200ee4a2;
  }
  if (sVar2 == -1) {
    iVar5 = FUN_0c4ca1c8(0x2c7b12e0,uVar3);
    if (iVar5 == 0) {
      iVar5 = 0xe;
    }
    else {
      draw_alipay_select_list(0x2c7b2878,0x2c7b2ae0,0xffff);
      iVar5 = 0xe;
    }
  }
  else {
    iVar5 = FUN_0c0e9204(uVar1,uVar3,sVar2,0,param_3,param_4,param_5,param_6);
    if ((iVar5 != 0) && (iVar6 = FUN_0c4ca1c8(0x2c7b12e0), iVar6 != 0)) {
      draw_alipay_select_list(0x2c7b28a4,iVar5);
    }
  }
  return iVar5;
}


