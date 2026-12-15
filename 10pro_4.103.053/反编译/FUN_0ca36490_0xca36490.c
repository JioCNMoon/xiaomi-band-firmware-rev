// FUN_0ca36490 @ 0xca36490  (thumb)

void FUN_0ca36490(undefined4 param_1,undefined4 *param_2,int *param_3,int param_4)

{
  int iVar1;
  uint uVar2;
  undefined1 uVar3;
  bool bVar4;
  int iStack_30;
  uint uStack_2c;
  uint uStack_28;
  int iStack_24;
  
  if ((*param_3 == -1) || (param_4 == 0)) {
    uVar3 = 1;
  }
  else {
    FUN_0ca2f27c(param_3,0x10,&iStack_30);
    iVar1 = FUN_0ca2f2d8(param_3,0x10,param_3 + 4);
    if (iVar1 + 1U < 3) {
      uVar3 = *(undefined1 *)(iVar1 + 0x2ce275c5);
    }
    else {
      uVar3 = 0;
    }
  }
  iStack_30 = *param_3;
  uStack_2c = param_3[1];
  uStack_28 = param_3[2];
  iStack_24 = param_3[3];
  func_0x0cbbb510(param_2,0,0x48);
  if (iStack_30 != -1) {
    FUN_0ca2f460(param_1,&iStack_30);
    *param_2 = 1;
    param_2[1] = uStack_2c;
    param_2[5] = 0;
    param_2[6] = 0;
    param_2[7] = 0;
    param_2[2] = uStack_28;
    param_2[3] = iStack_24;
    param_2[8] = iStack_30;
    uVar2 = uRam200ee68c;
    if ((int)uStack_28 < 0) {
      param_2[10] = uStack_28 & 0xfffffff;
      param_2[9] = 1;
      param_2[0xc] = (uStack_28 << 2) >> 0x1f;
      bVar4 = uStack_2c >> 0x1c != 4;
      if (bVar4) {
        param_2[0xe] = iStack_24;
        param_2[0xf] = 0;
      }
      param_2[2] = 0;
      param_2[3] = 0;
      uVar2 = uRam200ee68c;
      param_2[1] = uStack_2c & 0xfffffff;
      if (!bVar4) {
        param_2[0x10] = iStack_24;
      }
      param_2[0xb] = (uStack_28 << 1) >> 0x1f;
      *(byte *)(param_2 + 0xd) = (byte)(uStack_2c >> 0x1c);
    }
    if ((-1 < (int)(uVar2 << 0x11)) ||
       (FUN_0ca4ef40(6,0,0x2ccfb410,param_3[1],param_3[2],param_3[3],*param_3),
       -1 < (int)(uRam200ee68c << 0x11))) {
      *(undefined1 *)(param_2 + 4) = uVar3;
      return;
    }
    FUN_0ca4ef40(6,0,0x2ccfb444,*(undefined1 *)(param_2 + 4),param_2[5],*param_2,param_2[1],
                 param_2[2],param_2[3],param_2[6],param_2[7],param_2[8]);
  }
  uVar2 = uRam200ee68c & 0x4000;
  *(undefined1 *)(param_2 + 4) = uVar3;
  if ((uVar2 != 0) &&
     (FUN_0ca4ef40(6,0,0x2ccfb410,param_3[1],param_3[2],param_3[3],*param_3),
     (int)(uRam200ee68c << 0x11) < 0)) {
    FUN_0ca4ef40(6,0,0x2ccfb444,*(undefined1 *)(param_2 + 4),param_2[5],*param_2,param_2[1],
                 param_2[2],param_2[3],param_2[6],param_2[7],param_2[8]);
    return;
  }
  return;
}


