// FUN_0c06d22c @ 0xc06d22c  (thumb)

uint FUN_0c06d22c(int *param_1,int param_2,uint param_3,undefined4 param_4)

{
  uint uVar1;
  uint uVar2;
  
  uVar1 = param_1[2];
  uVar2 = param_1[3] + uVar1;
  if (param_3 <= param_1[3] + uVar1) {
    uVar2 = param_3;
  }
  if (uVar1 < uVar2) {
    if (uVar1 != 0) {
      func_0x0c4349f0(*param_1,param_2,uVar1,uVar1,param_4);
      uVar1 = 0;
      param_1[2] = 0;
      *param_1 = 0;
    }
    func_0x0c4349f0(param_1[1],param_1[2] + param_2,uVar2 - param_1[2],uVar1,param_4);
    param_1[3] = (param_1[3] + param_1[2]) - uVar2;
    param_1[1] = param_1[1] + (uVar2 - param_1[2]);
  }
  else {
    func_0x0c4349f0(*param_1,param_2,uVar2,uVar1,param_4);
    param_1[2] = param_1[2] - uVar2;
    *param_1 = *param_1 + uVar2;
  }
  return uVar2;
}


