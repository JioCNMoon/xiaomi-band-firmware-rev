// FUN_0c00f4a4 @ 0xc00f4a4  (thumb)

undefined4 FUN_0c00f4a4(int *param_1,int param_2,int param_3,int param_4,int param_5)

{
  int iVar1;
  int iVar2;
  uint uStack_24;
  
  if (((((param_2 == 48000) || (param_2 == 24000)) || (param_2 == 16000)) ||
      ((param_2 == 12000 || (param_2 == 8000)))) &&
     ((param_3 - 1U < 2 && ((param_4 - 0x800U < 2 || (param_4 == 0x803)))))) {
    iVar1 = sha256WithRSAEncryption(&uStack_24);
    if (iVar1 == 0) {
      uStack_24 = uStack_24 + 3 & 0xfffffffc;
      iVar1 = uorb_listener(param_3);
      iVar1 = uStack_24 + 0x8a0 + iVar1;
    }
    else {
      iVar1 = 0;
    }
    func_0x0c034bd4(param_1,0,iVar1);
    iVar1 = sha256WithRSAEncryption(&uStack_24);
    if (iVar1 == 0) {
      param_1[0x2d] = 0;
      uStack_24 = uStack_24 + 3 & 0xfffffffc;
      *param_1 = uStack_24 + 0x8a0;
      param_1[0x1c] = param_3;
      param_1[0x31] = param_3;
      param_1[0x24] = param_2;
      param_1[1] = 0x8a0;
      iVar2 = uStack_24 + 0x8a0 + (int)param_1;
      iVar1 = FUN_0c0286a0(param_1 + 0x228,0,param_1 + 2);
      if (iVar1 == 0) {
        param_1[5] = 16000;
        param_1[6] = 8000;
        param_1[7] = 16000;
        param_1[8] = 0x14;
        param_1[9] = 25000;
        param_1[0xb] = 9;
        param_1[0xe] = 0;
        param_1[0xf] = 0;
        param_1[10] = 0;
        param_1[0xc] = 0;
        param_1[0x13] = 0;
        param_1[4] = param_1[0x24];
        param_1[2] = param_3;
        param_1[3] = param_3;
        iVar1 = uorb_unit_test(iVar2,param_2,param_3,param_1[0x2d]);
        if (iVar1 == 0) {
          miwear_algo_service(iVar2,0x2720,0);
          miwear_algo_service(iVar2,0xfaa,param_1[0xb]);
          param_1[0x23] = -1;
          param_1[0x2a] = 0x18;
          param_1[0x27] = 5000;
          *(undefined2 *)(param_1 + 0x32) = 0x4000;
          *(undefined2 *)(param_1 + 0x34) = 0x7fff;
          param_1[0x28] = param_3 * param_2 + 3000;
          param_1[0x25] = 1;
          param_1[0x26] = 1;
          param_1[0x1d] = param_1[0x24] / 0xfa;
          param_1[0x1f] = -1000;
          param_1[0x20] = -1000;
          param_1[0x29] = -1000;
          param_1[0x1e] = -1000;
          param_1[0x22] = -1000;
          param_1[0x1b] = param_4;
          param_1[0x21] = 0x451;
          param_1[0x2b] = param_1[0x24] / 100;
          iVar1 = FUN_0c02c55c(0x3c);
          param_1[0x40] = 1;
          param_1[0x3d] = 0x451;
          param_1[0x33] = iVar1 << 8;
          param_1[0x39] = 0x3e9;
          if (param_5 == 0) {
            return 0xffffffff;
          }
          iVar1 = func_0x0c034bfc(param_5);
          param_1[0x2f] = iVar1;
          param_1[0x30] = iVar1;
          func_0x0c034bd4(iVar1,0,param_5);
          return 0;
        }
      }
      return 0xfffffffd;
    }
  }
  return 0xffffffff;
}


