// watchface_resume_update_data @ 0xc38f138  (thumb)

void watchface_resume_update_data(int param_1,uint param_2)

{
  uint uVar1;
  float fVar2;
  uint uVar3;
  
  if (param_2 == 1) {
    param_2 = 2;
  }
  else if ((param_2 - 1 & param_2) != 0) {
    param_2 = func_0x0c07c8dc(param_2);
  }
  uVar1 = *(uint *)(param_1 + 4);
  if (uVar1 > param_2 || param_2 == uVar1) {
    if (uVar1 <= param_2) {
      return;
    }
    fVar2 = (float)*(uint *)(param_1 + 0xc) / *(float *)(param_1 + 0x10);
    if ((uVar1 < 3) || ((uVar1 - 1 & uVar1) != 0)) {
      fVar2 = (float)func_0x0c488238(fVar2);
      uVar3 = func_0x0c07c8dc((uint)(0.0 < fVar2) * (int)fVar2);
    }
    else {
      fVar2 = (float)func_0x0c488238(fVar2);
      uVar3 = (uint)(0.0 < fVar2) * (int)fVar2;
      if (1 < uVar3) {
        uVar3 = 1 << (0x20U - LZCOUNT(uVar3 - 1) & 0xff);
      }
    }
    if (param_2 < uVar3) {
      param_2 = uVar3;
    }
    if (uVar1 <= param_2) {
      return;
    }
  }
  FUN_0c38f03c(param_1,param_2);
  return;
}


