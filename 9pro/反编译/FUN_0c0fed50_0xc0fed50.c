// FUN_0c0fed50 @ 0xc0fed50  (thumb)

void FUN_0c0fed50(undefined4 param_1,int param_2,int param_3,undefined4 param_4,byte param_5)

{
  int iVar1;
  uint uVar2;
  uint extraout_r1;
  uint uVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  undefined1 auStack_20 [8];
  
  uVar5 = (uint)param_5;
  uVar6 = uVar5;
  iVar1 = FUN_0c0fe992();
  if (iVar1 == 0) {
    uVar3 = (uint)*(byte *)(param_2 + 8);
    uVar2 = uVar3 & 0xf;
    if (0x11 < uVar5) goto LAB_0c0fedb0;
    if (0xc < uVar5) {
      do {
        iVar1 = param_2;
        if ((uVar2 != 3) || (iVar1 = param_3, (*(byte *)(param_3 + 8) & 0xf) != 3)) {
          param_3 = iVar1;
          uVar4 = 0x2c64b31b;
          goto LAB_0c0fedc8;
        }
        if ((uVar3 == 3) || (iVar1 = FUN_0c0fed24(param_2,auStack_20,0,3,uVar6), iVar1 != 0)) {
          param_2 = param_3;
        }
        uVar3 = FUN_0c0f7f2c(param_1,param_2);
        FUN_0c0fa220(param_1,0x2c64b2f4);
        uVar2 = extraout_r1;
LAB_0c0fedb0:
      } while (uVar5 == 0x13);
    }
    if (uVar2 != 3) {
      param_3 = param_2;
    }
    uVar4 = 0x2c64b338;
LAB_0c0fedc8:
    nfc_tap_pay_success(param_1,param_3,uVar4);
  }
  return;
}


