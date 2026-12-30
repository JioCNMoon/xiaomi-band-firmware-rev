// FUN_0c512bf0 @ 0xc512bf0  (thumb)

void FUN_0c512bf0(float param_1,int param_2)

{
  int iVar1;
  
  iVar1 = func_0x0c4c8468(param_2,0x2cd2cba8);
  if (iVar1 != 0) {
    if (param_1 == 0.0 || param_1 < 0.0 != NAN(param_1)) {
      func_0x0c4c82e0(*(undefined4 *)(param_2 + 0x38),0x88ff,0x20000);
      func_0x0c4c7e68(*(undefined4 *)(param_2 + 0x38),0);
      func_0x0c4c7e68(*(undefined4 *)(param_2 + 0x34),0);
      param_1 = -param_1;
    }
    else {
      func_0x0c4c82e0(*(undefined4 *)(param_2 + 0x38),0xffffff,0x20000);
      func_0x0c4c7e68(*(undefined4 *)(param_2 + 0x38),2);
      func_0x0c4c7e68(*(undefined4 *)(param_2 + 0x34),2);
    }
    param_1 = param_1 / 1000.0;
    if (param_1 < 1.0 == NAN(param_1)) {
      iVar1 = 0x5a;
    }
    else {
      iVar1 = (int)(short)(int)(param_1 * 90.0);
    }
    func_0x0c4c7ef0(*(undefined4 *)(param_2 + 0x38),iVar1);
    func_0x0c4c7ef0(*(undefined4 *)(param_2 + 0x34),iVar1);
  }
  return;
}


