// FUN_0c08dad8 @ 0xc08dad8  (thumb)

int FUN_0c08dad8(undefined4 *param_1)

{
  int iVar1;
  code *pcVar2;
  
  iVar1 = FUN_0c08ab24(param_1[5],*param_1,param_1[3],param_1 + 6,param_1[0x52]);
  if (iVar1 == 0) {
    iVar1 = FUN_0c08d084(param_1,1);
    if (iVar1 == 0) {
      if (((1 < (int)param_1[0x6a]) || (iVar1 = FUN_0c08d0b0(param_1,1), iVar1 == 0)) &&
         (iVar1 = FUN_0c08d864(param_1), iVar1 == 0)) {
        if ((param_1[8] != 0 || param_1[9] != 0) && ((int)(param_1[0x52] << 0x17) < 0)) {
          FUN_0c477534(param_1[1],0x2c6236a7);
          param_1[0x52] = param_1[0x52] & 0xfffffeff;
        }
        param_1[0x69] = 1;
        pcVar2 = *(code **)(*(int *)(*(int *)param_1[2] + 4) + 0x1c);
        if ((pcVar2 != (code *)0x0) &&
           (iVar1 = (*pcVar2)((int *)param_1[2],pcVar2,param_1[8],param_1[9]), iVar1 != 0)) {
          FUN_0c083ac8(param_1[1],0x2c6236e4,param_1 + 0x67);
          ld_ibrt_siwtch_resume_tx_program(param_1,0);
          param_1[0x69] = 0;
        }
      }
    }
    else if (iVar1 == -0xe) {
      FUN_0c477534(param_1[1],0x2c62371b);
    }
  }
  else {
    FUN_0c083ac8(param_1[1],0x2c623673,param_1[3]);
  }
  return iVar1;
}


