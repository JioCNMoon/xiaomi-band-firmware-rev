// FUN_0c45241c @ 0xc45241c  (thumb)

int FUN_0c45241c(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  
  if ((1 < (int)param_1[0x69]) && (param_1[0x6c] == 0)) {
    if (param_1[0x6d] != 0) {
      FUN_0c477534(param_1[1],0x2c623528);
      return -0x4b;
    }
    if (param_1[0x69] != 2) {
      if (param_1[0x6e] == 0) {
        if (param_1[7] != 0) {
          FUN_0c4775d0(param_1[7],2);
        }
        FUN_0c477930(*param_1,param_1[7]);
        param_1[7] = 0;
        if (((param_1[0x6b] & 3) != 0) && (iVar1 = FUN_0c08d0b0(param_1), iVar1 != 0)) {
          *(uint *)(param_1[1] + 0x74) = *(uint *)(param_1[1] + 0x74) | 1;
          return iVar1;
        }
      }
      FUN_0c4775c6(param_1[5],param_1[4],1);
      param_1[0x6b] = param_1[0x6b] & 0xfffffffc;
      param_1[0x54] = 0;
      param_1[0x55] = 0;
      param_1[0xf] = 0;
      param_1[8] = param_1[10];
      param_1[9] = param_1[0xb];
      iVar1 = param_1[0x74];
      while (iVar1 != 0) {
        iVar2 = *(int *)(iVar1 + 0x1c);
        *(uint *)(iVar1 + 0x14) = *(uint *)(iVar1 + 0x14) & 0xffffff91;
        FUN_0c477824(param_1);
        iVar1 = iVar2;
      }
      param_1[0x72] = 0;
      param_1[0x73] = 0;
      param_1[0x75] = 0;
      param_1[0x76] = 0;
      param_1[0x74] = 0;
      param_1[0x7a] = 0;
      param_1[0x77] = 0;
      if (param_1[0x78] != 0) {
        FUN_0c08a8ca(param_1[0x78],param_1[0x79] << 2);
      }
      if (param_1[0x5a] != 0) {
        FUN_0c08a460();
        param_1[0x5a] = 0;
      }
    }
    ld_ibrt_siwtch_resume_tx_program(param_1,1);
    param_1[0x69] = 1;
  }
  return 0;
}


