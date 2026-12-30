// FUN_0c6b4504 @ 0xc6b4504  (thumb)

undefined4 FUN_0c6b4504(int param_1)

{
  undefined4 uVar1;
  uint uVar2;
  float fVar3;
  float fVar4;
  uint in_s15;
  
  if (param_1 == 0) {
    uVar1 = 1;
  }
  else {
    fVar4 = (float)(longlong)(int)in_s15;
    fVar3 = *(float *)(param_1 + 0x288);
    if (fVar4 != fVar3 && fVar4 < fVar3 == (NAN(fVar4) || NAN(fVar3))) {
      uVar2 = *(int *)(param_1 + 0x2b4) + 1;
      *(uint *)(param_1 + 0x2b4) = uVar2;
      if (10 < uVar2) {
        *(float *)(param_1 + 0x288) = (float)in_s15;
        FUN_0c67ddfc((float)in_s15);
        FUN_0c36f218(2,0x2ccd12f4,0x2ccd13c3);
      }
    }
    uVar1 = 0;
  }
  return uVar1;
}


