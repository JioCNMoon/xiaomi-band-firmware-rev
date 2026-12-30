// FUN_0c3f030c @ 0xc3f030c  (thumb)

void FUN_0c3f030c(undefined4 param_1,undefined4 param_2,int param_3,int param_4,byte *param_5,
                 float *param_6)

{
  bool bVar1;
  float fVar2;
  float fVar3;
  
  fVar2 = (float)FUN_0c3ef46c(*(undefined4 *)
                               (param_3 + (uint)*(byte *)(param_4 + 0x2c75d752) * 4 + 0xcc));
  fVar3 = (float)FUN_0c3ef694(param_2,param_3,param_4);
  fVar3 = fVar3 + fVar2;
  if (*param_5 == 0) {
    if (!NAN(fVar3)) {
      *param_5 = 2;
      *param_6 = fVar3;
    }
  }
  else if (*param_5 - 1 < 2) {
    fVar2 = *param_6;
    if (!NAN(fVar3)) {
      bVar1 = fVar3 < fVar2 == (NAN(fVar3) || NAN(fVar2));
      fVar2 = (float)((uint)(fVar3 != fVar2 && bVar1) * (int)fVar2 +
                     (uint)(fVar3 == fVar2 || !bVar1) * (int)fVar3);
    }
    *param_6 = fVar2;
  }
  return;
}


