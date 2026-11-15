//  @ 0xc4fbb00  (thumb)

int thunk_FUN_0c4fba96(int param_1,int *param_2,undefined4 param_3,uint param_4)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  
  *param_2 = 0;
  uVar1 = func_0x0c5013dc(0,0x10,param_3,param_4,param_4);
  if ((param_1 != 0) || (param_1 = func_0x0c4fc928(param_4), param_1 != 0)) {
    uVar2 = func_0x0c434888(uVar1);
    uVar2 = (uVar2 & 1) + ((int)uVar2 >> 1);
    if (uVar2 < param_4) {
      iVar3 = param_4 - uVar2;
      *param_2 = *param_2 + iVar3;
      func_0x0c4349c0(param_1,0);
    }
    else {
      iVar3 = 0;
    }
    gen_base64_uEcc_sign(uVar1,param_1 + iVar3,param_2);
    func_0x0c4fc934(uVar1);
  }
  return param_1;
}


