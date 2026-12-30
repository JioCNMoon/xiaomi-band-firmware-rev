// FUN_0c4847dc @ 0xc4847dc  (thumb)

int FUN_0c4847dc(undefined4 *param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_0c48468a(param_1,1,param_3,param_4,param_4);
  if (iVar1 == 0) {
    func_0x0c4349c0(param_1[2],0,param_1[1] << 2);
    *(uint *)param_1[2] = (param_2 ^ (int)param_2 >> 0x1f) - ((int)param_2 >> 0x1f);
    if ((int)param_2 < 0) {
      uVar2 = 0xffffffff;
    }
    else {
      uVar2 = 1;
    }
    *param_1 = uVar2;
  }
  return iVar1;
}


