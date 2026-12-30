// FUN_0c3ef3a0 @ 0xc3ef3a0  (thumb)

float * FUN_0c3ef3a0(float *param_1,uint *param_2)

{
  float fVar1;
  undefined1 uVar2;
  float *pfVar3;
  uint uVar4;
  bool bVar5;
  uint uStack_18;
  float fStack_14;
  
  uStack_18 = *param_2;
  if (uStack_18 == 0x7f8f0f0f) {
    *param_1 = 0.0;
    uVar2 = 1;
  }
  else {
    if (uStack_18 == 0x7faaaaaa) {
      pfVar3 = (float *)0x2c744024;
LAB_0c3ef3c8:
      fVar1 = pfVar3[1];
      *param_1 = *pfVar3;
      param_1[1] = fVar1;
      return param_1;
    }
    if (uStack_18 == 0x7f80f0f0) {
      *param_1 = 0.0;
      uVar2 = 2;
    }
    else {
      func_0x0c4349f0(&fStack_14,&uStack_18);
      if (NAN(fStack_14)) {
        pfVar3 = (float *)0x2c74402c;
        goto LAB_0c3ef3c8;
      }
      uStack_18 = (*param_2 & 0xbfffffff) + 0x20000000;
      func_0x0c4349f0(&fStack_14,&uStack_18);
      *param_1 = fStack_14;
      uVar4 = *param_2;
      bVar5 = (uVar4 & 0x40000000) != 0;
      if (bVar5) {
        uVar4 = 2;
      }
      uVar2 = (undefined1)uVar4;
      if (!bVar5) {
        uVar2 = 1;
      }
    }
  }
  *(undefined1 *)(param_1 + 1) = uVar2;
  return param_1;
}


