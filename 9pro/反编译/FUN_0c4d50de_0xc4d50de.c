// FUN_0c4d50de @ 0xc4d50de  (thumb)

void FUN_0c4d50de(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  char in_NG;
  bool in_ZR;
  char in_OV;
  
  if (in_ZR || in_NG != in_OV) {
    iVar4 = param_1 + param_2 * 0x78;
    func_0x0c4349c0(iVar4,0,0x78,param_4,param_4);
    *(int *)(iVar4 + 0x74) = param_1;
    if (param_2 == 0) {
      *(undefined1 *)(param_1 + 0x50) = 1;
    }
    else if (param_2 == 1) {
      *(undefined1 *)(param_1 + 200) = 2;
    }
    iVar5 = param_1 + param_2 * 0x78;
    if (*(int *)(iVar5 + 0x34) != 0) {
      FUN_0c0e9368();
      *(undefined4 *)(iVar5 + 0x34) = 0;
    }
    iVar3 = param_1 + param_2 * 0x78;
    uVar6 = *(undefined4 *)(iVar3 + 0x74);
    uVar1 = *(undefined1 *)(iVar3 + 0x50);
    func_0x0c4349c0(iVar4,0,0x78);
    iVar5 = param_2 * 0x78 + 0x68 + param_1;
    *(undefined4 *)(iVar3 + 0x74) = uVar6;
    *(undefined1 *)(iVar3 + 0x50) = uVar1;
    *(undefined4 *)(iVar4 + 4) = 0xffffffff;
    *(undefined4 *)(param_1 + param_2 * 0x78) = 0xffffffff;
    *(int *)(iVar4 + 0x68) = iVar5;
    *(int *)(iVar4 + 0x6c) = iVar5;
    uVar2 = FUN_0c4ca1c8(0x2c7b62b0);
    if (3 < uVar2) {
      uVar6 = 0x2c7b62fc;
draw_alipay_select_list:
      FUN_0c06aeb8(6,uVar6);
      return;
    }
  }
  else {
    iVar4 = FUN_0c4ca1c8(0x2c7b62b0);
    if (iVar4 != 0) {
      uVar6 = 0x2c7b6330;
      goto draw_alipay_select_list;
    }
  }
  return;
}


