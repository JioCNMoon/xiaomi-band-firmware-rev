// FUN_0c4fbe9e @ 0xc4fbe9e  (thumb)

int FUN_0c4fbe9e(undefined4 param_1,undefined4 param_2,int param_3,int *param_4,int param_5,
                uint param_6)

{
  undefined4 uVar1;
  uint uVar2;
  undefined4 unaff_r4;
  int iVar3;
  undefined4 unaff_r5;
  undefined4 unaff_r6;
  
  FUN_0c4fbb00(param_1,param_2,param_5,param_6,param_1);
  *param_4 = 0;
  uVar1 = func_0x0c5013dc(0,0x10,param_5 + 0x10,param_6,param_6,unaff_r4,unaff_r5,unaff_r6);
  if ((param_3 != 0) || (param_3 = FUN_0c4fc928(param_6), param_3 != 0)) {
    uVar2 = func_0x0c434888(uVar1);
    uVar2 = (uVar2 & 1) + ((int)uVar2 >> 1);
    if (uVar2 < param_6) {
      iVar3 = param_6 - uVar2;
      *param_4 = *param_4 + iVar3;
      func_0x0c4349c0(param_3,0);
    }
    else {
      iVar3 = 0;
    }
    gen_base64_uEcc_sign(uVar1,param_3 + iVar3,param_4);
    FUN_0c4fc934(uVar1);
  }
  return param_3;
}


