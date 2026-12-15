// FUN_0ca5c068 @ 0xca5c068  (thumb)

int FUN_0ca5c068(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  
  uVar3 = param_1 - 1;
  if (uVar3 < 0x20) {
    FUN_0ca5b9a8();
    if (-1 < (int)((uRam20134168 >> (uVar3 & 0xff)) << 0x1f)) {
      do {
        uVar4 = uVar3;
        uVar3 = uVar4 + 1;
        if (uVar3 == 0x20) {
          FUN_0ca5b9bc();
          return -0x13;
        }
      } while (-1 < (int)((uRam20134168 >> (uVar3 & 0xff)) << 0x1f));
      param_1 = uVar4 + 2;
    }
    FUN_0ca5b9bc();
    return param_1;
  }
  FUN_0ca3dfe4(0x2ccfe17c,0x8b,0);
  *(undefined4 *)(param_1 + 7) = param_4;
  iVar1 = func_0x0cbbb310(0x13,0x2cbcec48);
  if ((iVar1 == 0) || (iVar1 = func_0x0cbbb310(0x13,0x2ccfe1d0), iVar1 == 0)) {
    *(undefined4 *)(param_1 + 7) = 0x4124;
  }
  else {
    iVar1 = func_0x0cbbb310(0x17,0x2ccef414);
    if (iVar1 != 0) {
      if (*(int *)(param_1 + 7) != 0) goto LAB_0ca5c3cc;
      iVar1 = FUN_0ca4e89c(0x13);
      if (iVar1 == 0) {
        FUN_0ca4ef40(0xa03,0,0x2ccfe1d8,0x2ce281e0);
        return -0xc;
      }
      FUN_0ca40f68();
      iVar2 = FUN_0ca5bf74();
      FUN_0ca57f88(iVar1);
      if (iVar2 == 0) {
        FUN_0ca4ef40(0xa03,0,0x2ccf9090,0x2ce281e0,0x13);
        return -2;
      }
    }
    *(undefined4 *)(param_1 + 7) = 0x8124;
  }
LAB_0ca5c3cc:
  *(undefined8 *)(param_1 + 0x1f) = 0;
  *(undefined8 *)(param_1 + 0x5f) = 0;
  *(undefined2 *)(param_1 + 0x57) = 0;
  return 0;
}


