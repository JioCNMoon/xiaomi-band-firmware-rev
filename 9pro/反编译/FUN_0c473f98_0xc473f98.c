// FUN_0c473f98 @ 0xc473f98  (thumb)

void FUN_0c473f98(int param_1,undefined4 param_2,int param_3,undefined4 param_4,int param_5)

{
  int iVar1;
  int iVar2;
  
  if (param_1 != 0) {
    iVar1 = FUN_0c486984(param_3,param_4,0x3c,0);
    iVar2 = FUN_0c486984(param_3,param_4,0xe10,0);
    if (iVar2 == 0) {
      check_support_language(param_1,0x2c698dc6,iVar1 % 0x3c,param_3 % 0x3c,param_5 / 10);
    }
    else {
      check_support_language(param_1,0x2c698dc1,iVar2,iVar1 % 0x3c,param_3 % 0x3c,param_5 / 10);
    }
  }
  return;
}


