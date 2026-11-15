//  @ 0xc0966e8  (thumb)

int FUN_0c0966e8(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  bool bVar7;
  
  uVar5 = *param_1;
  func_0x0c4349c0(param_1,0,0x1e0);
  *param_1 = uVar5;
  iVar1 = (*pcRam2009ff3c)(1,0x30);
  if (iVar1 == 0) {
    return -0xc;
  }
  param_1[5] = iVar1;
  iVar2 = FUN_0c094e58(iVar1 + 0x18);
  if (iVar2 != 0) goto LAB_0c0968c2;
  param_1[0x10] = param_1 + 0x10;
  param_1[0x11] = param_1 + 0x10;
  param_1[0x3c] = param_1 + 0x3c;
  param_1[0x3d] = param_1 + 0x3c;
  param_1[0x3e] = param_1 + 0x3e;
  param_1[0x3f] = param_1 + 0x3e;
  param_1[0x3a] = param_1 + 0x3a;
  param_1[0x3b] = param_1 + 0x3a;
  param_1[0x38] = param_1 + 0x38;
  param_1[0x39] = param_1 + 0x38;
  param_1[9] = param_1 + 9;
  param_1[10] = param_1 + 9;
  puVar6 = param_1 + 2;
  param_1[0x4c] = 0;
  param_1[0x4d] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0xb] = param_1 + 0xb;
  param_1[0xc] = param_1 + 0xb;
  param_1[1] = 0;
  param_1[4] = 0;
  param_1[0xf] = 0;
  param_1[0x35] = 0;
  param_1[2] = puVar6;
  param_1[3] = puVar6;
  FUN_0c094de8(param_1);
  param_1[0x4a] = 0xffffffff;
  param_1[0x4b] = 0xffffffff;
  param_1[0x52] = 0xffffffff;
  param_1[0x53] = 0xffffffff;
  param_1[8] = 0xffffffff;
  param_1[0x72] = 0xffffffff;
  param_1[0x73] = 0;
  param_1[0x74] = 0;
  param_1[0x4e] = 0;
  param_1[0x4f] = 0;
  param_1[6] = 0;
  param_1[0x75] = 0;
  *(undefined1 *)(param_1 + 0x76) = 0;
  iVar2 = FUN_0c095bd4();
  FUN_0c092e30(iVar2 + 0x24c,&UNK_0c115d59);
  if (param_1[0x52] == -1) {
    iVar2 = func_0x0c09bbc4(param_1 + 0x52,0x40);
    if (iVar2 == 0) {
      FUN_0c0928c4(param_1 + 0x54,&UNK_0c1165d5,param_1[0x52]);
      FUN_0c092a44(param_1,param_1 + 0x54,1);
      goto LAB_0c0967e4;
    }
  }
  else {
LAB_0c0967e4:
    *(undefined1 *)(param_1 + 0x60) = 0x10;
    param_1[0x69] = 8;
    param_1[99] = (int *)param_1[3];
    param_1[0x5f] = param_1;
    param_1[0x62] = puVar6;
    *(int *)param_1[3] = (int)(param_1 + 0x62);
    param_1[3] = param_1 + 0x62;
    param_1[0x70] = 0;
    param_1[0x71] = 0;
    param_1[0x68] = 0;
    param_1[0x6b] = 0;
    uVar4 = param_1[0x69];
    if ((int)(uVar4 << 0x1c) < 0) {
      uVar3 = uVar4 & 0xfffffff7;
      param_1[0x69] = uVar3;
      if (-1 < (int)(uVar4 << 0x1f)) {
        bVar7 = (int)(uVar4 << 0x1d) < 0;
        if (bVar7) {
          uVar3 = param_1[0x5f];
          uVar4 = *(int *)(uVar3 + 4) - 1;
        }
        if (bVar7) {
          *(uint *)(uVar3 + 4) = uVar4;
        }
      }
    }
    param_1[0x69] = param_1[0x69] | 0x10;
    param_1[0x36] = param_1 + 0x36;
    param_1[0x37] = param_1 + 0x36;
    param_1[0x32] = 0;
    param_1[0x33] = 0;
    *(undefined1 *)(param_1 + 0x34) = 0;
    iVar2 = func_0x0c0649d2(param_1 + 0x2e);
    if (iVar2 == 0) {
      iVar2 = func_0x0c03ab40(param_1 + 0x28,0);
      if (iVar2 != 0) {
        func_0x0c069db8(param_1 + 0x2e);
        goto LAB_0c0968a6;
      }
      iVar2 = FUN_0c094e58(param_1 + 0x12);
      if (iVar2 == 0) {
        iVar2 = func_0x0c09bc3c(param_1,param_1 + 0x18,&UNK_0c114f8d);
        if (iVar2 == 0) {
          uVar4 = param_1[0x23];
          if ((int)(uVar4 << 0x1c) < 0) {
            param_1[0x23] = uVar4 & 0xfffffff7;
            iVar1 = uVar4 << 0x1f;
            if (-1 < iVar1) {
              iVar2 = uVar4 << 0x1d;
              bVar7 = iVar2 < 0;
              if (bVar7) {
                iVar1 = param_1[0x19];
                iVar2 = *(int *)(iVar1 + 4) + -1;
              }
              if (bVar7) {
                *(int *)(iVar1 + 4) = iVar2;
              }
            }
          }
          param_1[0x23] = param_1[0x23] | 0x10;
          return 0;
        }
        FUN_0c094f0c(param_1 + 0x12);
      }
      FUN_0c094f28(param_1 + 0x28);
    }
    else {
LAB_0c0968a6:
      iVar2 = -iVar2;
    }
    FUN_0c096698(param_1);
  }
  FUN_0c091e2c(param_1[0x73]);
  param_1[0x73] = 0;
  FUN_0c094f0c(iVar1 + 0x18);
LAB_0c0968c2:
  FUN_0c091e2c(iVar1);
  param_1[5] = 0;
  FUN_0c091e2c(param_1[0xd]);
  param_1[0xe] = 0;
  return iVar2;
}


