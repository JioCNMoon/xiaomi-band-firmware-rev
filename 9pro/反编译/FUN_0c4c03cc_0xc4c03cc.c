//  @ 0xc4c03cc  (thumb)

undefined4 FUN_0c4c03cc(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  float *pfVar4;
  undefined8 uVar5;
  int iStack_228;
  int iStack_224;
  undefined1 auStack_220 [256];
  undefined1 auStack_120 [260];
  
  uVar5 = FUN_0c4bf174();
  iVar1 = FUN_0c4bfdd8(*param_1);
  if (iVar1 != 0) {
    iStack_228 = 0;
    iStack_224 = 0;
    func_0x0c4bf2c4(1,&iStack_228,&iStack_224);
    if (iStack_224 == 0) {
      iStack_224 = 0x10;
    }
    if (*param_1 == 6) {
      if (iStack_228 == 0) {
        iStack_228 = 6;
      }
      FUN_0c4bdbd0(param_1 + 0x12,iStack_224,iStack_228,auStack_120,0xc);
    }
    else {
      iVar3 = func_0x0c4bf26c(0x20);
      if (iVar3 == 0) {
        if (iStack_228 == 0) {
          iStack_228 = 3;
        }
      }
      else {
        iStack_228 = 6;
      }
      net_idle_timeout(param_1 + 1,iStack_224,iStack_228,auStack_120);
    }
    func_0x0c068300(auStack_220,0x2c7af26a,iStack_228,auStack_120);
    uVar2 = func_0x0c486984((int)uVar5,(int)((ulonglong)uVar5 >> 0x20),1000000,0);
    FUN_0c4bf18c(0x2c7af275,iRam200ee1e0,*param_1,iVar1,auStack_220,uVar2);
    iRam200ee1e0 = iRam200ee1e0 + 1;
  }
  iVar1 = func_0x0c4bf280(4);
  uVar2 = uRam200edcc4;
  if (iVar1 == 0) {
    iVar1 = *param_1;
    if (iVar1 == 7) {
      iRam200aeec8 = (int)(float)param_1[1];
      return 0;
    }
    if (iVar1 == 8) {
      iRam200aeecc = (int)(float)param_1[1];
      return 0;
    }
    if (iVar1 != 0) {
      return 0;
    }
    if (-1 < iRam200aeee0 << 0x1f) {
      return 0xffffffff;
    }
    pfVar4 = (float *)(param_1 + 1);
    FUN_0c4bfd70(pfVar4);
    FUN_0c4bfd70(param_1 + 5,uVar2);
    fRam200aee1c = *pfVar4;
    iRam200aee20 = param_1[2];
    iRam200aee24 = param_1[3];
    if ((float)param_1[4] == 1.0) {
      fRam200aee28 = (float)param_1[1] + (float)param_1[5];
      fRam200aee2c = (float)param_1[2] + (float)param_1[6];
      fRam200aee30 = (float)param_1[3] + (float)param_1[7];
    }
    else {
      fRam200aee28 = *pfVar4;
      fRam200aee2c = (float)param_1[2];
      fRam200aee30 = (float)param_1[3];
    }
    if ((float)param_1[8] == 1.0) {
      iRam200aee34 = param_1[9];
      return 0;
    }
  }
  return 0;
}


