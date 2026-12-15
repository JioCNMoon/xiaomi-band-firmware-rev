// FUN_0cadceec @ 0xcadceec  (thumb)

undefined4 * FUN_0cadceec(undefined4 *param_1,int param_2,undefined4 param_3,int param_4)

{
  char cVar1;
  int iVar2;
  float *pfVar3;
  undefined1 uVar4;
  int iVar5;
  float fVar6;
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
  
  func_0x0cbbb510(&uStack_48,0,0x28);
  if (param_2 == 0) {
    FUN_0c561638(4,0x2ce19eca,0x2ce1a0d2,(int)cRam2ce47c6c,0x2ce19eca);
  }
  else {
    iVar5 = 0;
    iVar2 = 0;
    pfVar3 = (float *)(param_2 + 0x3ac);
    do {
      fVar6 = *pfVar3;
      if (pfVar3[200] < 4.0 == NAN(pfVar3[200])) {
        iVar2 = iVar2 + 1;
      }
      pfVar3 = pfVar3 + 1;
      if (fVar6 < -7.0 == NAN(fVar6)) {
        iVar5 = iVar5 + 1;
      }
    } while (pfVar3 != (float *)(param_2 + 0x53c));
    if (0x3b < iVar2) {
      iVar2 = iVar5;
      if (iVar5 < 0x50) {
        iVar2 = 0;
      }
      uVar4 = (undefined1)iVar2;
      if (0x4f < iVar5) {
        uVar4 = 1;
      }
      goto LAB_0cadcf66;
    }
  }
  uVar4 = 0;
LAB_0cadcf66:
  uStack_24 = CONCAT13(uVar4,(undefined3)uStack_24);
  iVar2 = FUN_0cadcdf0(param_2);
  uStack_24 = CONCAT31(uStack_24._1_3_,(char)iVar2);
  *(char *)(param_2 + 0x2bda) = (char)iVar2;
  *(undefined1 *)(param_2 + 0x2bc0) = uVar4;
  if (iVar2 != 0) {
    *(int *)(param_2 + 0x2bc4) = *(int *)(param_2 + 0x2bc4) + 100;
  }
  *(undefined1 *)(param_2 + 0x2bc1) = 0;
  cVar1 = *(char *)(param_4 + 2);
  if (cVar1 == '\x01') {
    FUN_0cadcec8(param_2,param_3,&uStack_48,param_4);
  }
  else if (cVar1 != '\x03') {
    FUN_0c561638(4,0x2ce19eca,0x2ce1a104,(int)cRam2ce47c6c,0x2ce19eca,cVar1);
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


