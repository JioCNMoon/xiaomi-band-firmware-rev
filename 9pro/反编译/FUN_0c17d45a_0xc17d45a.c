//  @ 0xc17d45a  (thumb)

void FUN_0c17d45a(undefined4 param_1,int *param_2,int *param_3,undefined4 param_4)

{
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 uVar1;
  undefined4 extraout_r1_01;
  int iVar2;
  
  func_0x0c14ac2e(param_3 + 6);
  if (*param_2 == 0) {
    func_0x0c14c1a0(param_1,extraout_r1,param_3[8],param_3[9],param_4);
    uVar1 = extraout_r1_01;
  }
  else {
    func_0x0c44cc2c(param_3);
    uVar1 = extraout_r1_00;
  }
  func_0x0c14c1a0(param_1,uVar1,param_3[10],param_3[0xb],param_4);
  iVar2 = *param_3;
  *param_3 = iVar2 + -1;
  if (iVar2 + -1 == 0) {
    func_0x0c14ac2e(param_3 + 4);
    func_0x0c14ad54(param_1,param_3);
  }
  else {
    param_3[1] = 1;
    param_3[8] = 0;
    param_3[9] = 3;
    param_3[10] = 0;
    param_3[0xb] = 3;
  }
  param_2[3] = param_2[3] + -1;
  return;
}


