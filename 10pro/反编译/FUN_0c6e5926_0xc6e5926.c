// FUN_0c6e5926 @ 0xc6e5926  (thumb)

undefined4 * FUN_0c6e5926(undefined4 *param_1,int param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  float *pfVar2;
  undefined1 uVar3;
  int iVar4;
  float fVar5;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  func_0x0c4c8980(&uStack_48,0,0x28);
  if (param_2 == 0) {
    uVar3 = 0;
  }
  else {
    iVar4 = 0;
    iVar1 = 0;
    pfVar2 = (float *)(param_2 + 0x3ac);
    do {
      fVar5 = *pfVar2;
      if (pfVar2[200] < 4.0 == NAN(pfVar2[200])) {
        iVar1 = iVar1 + 1;
      }
      pfVar2 = pfVar2 + 1;
      if (fVar5 < -7.0 == NAN(fVar5)) {
        iVar4 = iVar4 + 1;
      }
    } while (pfVar2 != (float *)(param_2 + 0x53c));
    if (iVar1 < 0x3c) {
      uVar3 = 0;
    }
    else if (iVar4 < 0x50) {
      uVar3 = 0;
    }
    else {
      uVar3 = 1;
    }
  }
  uStack_24 = CONCAT13(uVar3,(undefined3)uStack_24);
  iVar1 = FUN_0c6e582c(param_2);
  uStack_24 = CONCAT31(uStack_24._1_3_,(char)iVar1);
  *(char *)(param_2 + 0x9708) = (char)iVar1;
  *(undefined1 *)(param_2 + 0x96f4) = uVar3;
  if (iVar1 != 0) {
    *(int *)(param_2 + 0x96f8) = *(int *)(param_2 + 0x96f8) + 100;
  }
  *(undefined1 *)(param_2 + 0x96f5) = 0;
  if (*(char *)(param_4 + 2) == '\x01') {
    FUN_0c6e5904(param_2,param_3,&uStack_48,param_4);
  }
  *param_1 = uStack_48;
  param_1[1] = uStack_44;
  param_1[2] = uStack_40;
  param_1[3] = uStack_3c;
  param_1[4] = uStack_38;
  param_1[5] = uStack_34;
  param_1[6] = uStack_30;
  param_1[7] = uStack_2c;
  param_1[8] = uStack_28;
  param_1[9] = uStack_24;
  return param_1;
}


