// FUN_0c0da728 @ 0xc0da728  (thumb)

void FUN_0c0da728(int param_1,int param_2)

{
  undefined4 uVar1;
  float fVar2;
  float fVar3;
  
  if (param_1 == 0) {
    uVar1 = 0x2bd;
  }
  else {
    if (param_2 != 0) {
      *(undefined4 *)(param_2 + 4) = *(undefined4 *)(param_1 + 4);
      *(undefined4 *)(param_2 + 0xc) = *(undefined4 *)(param_1 + 0xc);
      if ((int)((uint)(*(float *)(param_2 + 0x10) < *(float *)(param_1 + 0x10)) << 0x1f) < 0) {
        *(float *)(param_2 + 0x10) = *(float *)(param_1 + 0x10);
      }
      fVar2 = *(float *)(param_2 + 0x14);
      fVar3 = *(float *)(param_1 + 0x14);
      if (fVar2 != fVar3 && fVar2 < fVar3 == (NAN(fVar2) || NAN(fVar3))) {
        *(float *)(param_2 + 0x14) = fVar3;
      }
      return;
    }
    uVar1 = 0x2be;
  }
  FUN_0c36f218(2,0x2ccd366e,0x2ccd3799,1,0xffffffff,uVar1,uVar1);
  return;
}


