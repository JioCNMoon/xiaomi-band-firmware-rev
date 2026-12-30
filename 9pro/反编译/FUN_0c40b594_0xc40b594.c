// FUN_0c40b594 @ 0xc40b594  (thumb)

void FUN_0c40b594(undefined4 param_1,float *param_2,int param_3)

{
  float *pfVar1;
  float fVar3;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  float *pfVar2;
  
  uStack_18 = 0x1f;
  uStack_14 = 0x20;
  uStack_20 = *(undefined4 *)(param_3 + 0x7c0);
  uStack_1c = *(undefined4 *)(param_3 + 0x7c4);
  FUN_0c40b31c(param_3,param_3 + 0x7c8,param_1,param_2,&uStack_20);
  FUN_0c40b470(param_2,param_3 + 0x848,param_3 + 0x8c8,0x20);
  fVar3 = *(float *)(param_3 + 0x948);
  pfVar1 = param_2;
  do {
    pfVar2 = pfVar1 + 1;
    if ((int)((uint)(*pfVar1 < 0.0) << 0x1f) < 0) {
      *pfVar1 = *pfVar1 * fVar3;
    }
    pfVar1 = pfVar2;
  } while (pfVar2 != param_2 + 0x20);
  return;
}


