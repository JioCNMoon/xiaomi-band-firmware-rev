// FUN_0c1e8618 @ 0xc1e8618  (thumb)

int FUN_0c1e8618(undefined4 param_1,undefined4 *param_2,int param_3,uint param_4,byte param_5,
                undefined1 param_6)

{
  int iVar1;
  uint uVar2;
  undefined1 auStack_68 [4];
  undefined4 uStack_64;
  undefined2 uStack_60;
  undefined1 uStack_5e;
  undefined1 uStack_5d;
  byte bStack_5c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  uVar2 = (uint)param_5;
  uStack_30 = FUN_0c347c5c(param_2);
  uStack_2c = 0x2cd5610c;
  if (param_3 == 1) {
    uStack_2c = 0x2cd653dc;
  }
  if (param_4 < 3) {
    uStack_28 = *(undefined4 *)(param_4 * 4 + 0x2cd7a3f8);
  }
  else {
    uStack_28 = 0x2cc55624;
  }
  if (uVar2 < 3) {
    uStack_24 = *(undefined4 *)(uVar2 * 4 + 0x2cd7a3f8);
  }
  else {
    uStack_24 = 0x2cc55624;
  }
  uStack_34 = 0x2cd7a4c8;
  uStack_38 = 0x2ccd019c;
  FUN_0ca4ef40(4,0,0x2cbd0420,0x2cbcb8a4);
  FUN_0c1db83c(param_2,param_3,uVar2,param_6);
  func_0x0c596e18(auStack_68,0,0x48);
  auStack_68[0] = 6;
  uStack_60 = *(undefined2 *)(param_2 + 1);
  uStack_64 = *param_2;
  uStack_5e = (undefined1)param_3;
  uStack_5d = (undefined1)param_4;
  bStack_5c = param_5;
  if (iRam200cec7c == -1) {
    FUN_0ca4ef40(3,0,0x2cbcd558,0x2cbcb8a4,0x2cbc8e0c,0x2cd78888);
    iVar1 = -1;
  }
  else {
    uVar2 = (uint)uRam2ce06850;
    iVar1 = FUN_0c287554(iRam200cec7c,auStack_68,uVar2);
    iVar1 = uVar2 - iVar1;
    if (iVar1 != 0) {
      iVar1 = -1;
    }
  }
  return iVar1;
}


