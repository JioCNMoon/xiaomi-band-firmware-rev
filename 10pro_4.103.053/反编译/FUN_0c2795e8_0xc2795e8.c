// FUN_0c2795e8 @ 0xc2795e8  (thumb)

int FUN_0c2795e8(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined8 uVar6;
  
  uVar5 = *param_1;
  func_0x0c596e18(param_1,0,0x218);
  *param_1 = uVar5;
  iVar1 = FUN_0c27ae38(1,0x120);
  if (iVar1 == 0) {
    iVar2 = -0xc;
  }
  else {
    param_1[5] = iVar1;
    iVar2 = FUN_0c279918(iVar1 + 0x68);
    if (iVar2 == 0) {
      func_0x0c596e18(iVar1 + 8,0,0x50);
      param_1[0x11] = param_1 + 0x11;
      param_1[0x12] = param_1 + 0x11;
      param_1[0x42] = param_1 + 0x42;
      param_1[0x43] = param_1 + 0x42;
      param_1[0x44] = param_1 + 0x44;
      param_1[0x45] = param_1 + 0x44;
      param_1[0x40] = param_1 + 0x40;
      param_1[0x41] = param_1 + 0x40;
      param_1[0x3e] = param_1 + 0x3e;
      param_1[0x3f] = param_1 + 0x3e;
      param_1[2] = param_1 + 2;
      param_1[3] = param_1 + 2;
      param_1[10] = param_1 + 10;
      param_1[0xb] = param_1 + 10;
      param_1[0x52] = 0;
      param_1[0x53] = 0;
      param_1[0xe] = 0;
      param_1[0xf] = 0;
      param_1[0xc] = param_1 + 0xc;
      param_1[0xd] = param_1 + 0xc;
      param_1[1] = 0;
      param_1[4] = 0;
      param_1[0x10] = 0;
      param_1[0x3b] = 0;
      uVar6 = FUN_0c279c84(1);
      uVar6 = FUN_0ca9dd58((int)uVar6,(int)((ulonglong)uVar6 >> 0x20),1000000,0);
      *(undefined8 *)(param_1 + 0x56) = uVar6;
      *(undefined8 *)(param_1 + 0x50) = 0xffffffffffffffff;
      *(undefined8 *)(param_1 + 0x58) = 0xffffffffffffffff;
      param_1[0x54] = 0;
      param_1[0x55] = 0;
      param_1[6] = 0;
      param_1[7] = 0;
      param_1[9] = 0xffffffff;
      param_1[0x79] = 0xffffffff;
      iVar2 = FUN_0c27a208(param_1);
      if (iVar2 == 0) {
        FUN_0c27cc54();
        iVar2 = FUN_0c280ec0(param_1);
        if (iVar2 == 0) {
          param_1[0x3c] = param_1 + 0x3c;
          param_1[0x3d] = param_1 + 0x3c;
          iVar2 = FUN_0c279a2c(param_1 + 0x2b);
          if (iVar2 == 0) {
            iVar2 = FUN_0c279918(param_1 + 0x13);
            if (iVar2 == 0) {
              iVar2 = FUN_0c27e970(param_1,param_1 + 0x1a,&UNK_0c27e67d);
              if (iVar2 == 0) {
                uVar4 = param_1[0x26];
                uVar3 = uVar4;
                if ((int)(uVar4 << 0x1c) < 0) {
                  uVar3 = uVar4 & 0xfffffff7;
                  param_1[0x26] = uVar3;
                  if ((-1 < (int)(uVar4 << 0x1f)) && ((int)(uVar4 << 0x1d) < 0)) {
                    *(int *)(param_1[0x1b] + 4) = *(int *)(param_1[0x1b] + 4) + -1;
                    uVar3 = param_1[0x26];
                  }
                }
                param_1[0x26] = uVar3 | 0x10;
                return 0;
              }
              FUN_0c2799d8(param_1 + 0x13);
            }
            FUN_0c279a3c(param_1 + 0x2b);
          }
          FUN_0c27cc70(param_1);
        }
        FUN_0c27a240(param_1);
      }
      FUN_0c2799d8(iVar1 + 0x68);
    }
    FUN_0c27ae14(iVar1);
    param_1[5] = 0;
    FUN_0c27ae14(param_1[0xe]);
    param_1[0xf] = 0;
  }
  return iVar2;
}


