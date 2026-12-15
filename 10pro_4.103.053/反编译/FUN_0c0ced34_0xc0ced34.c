// FUN_0c0ced34 @ 0xc0ced34  (thumb)

void FUN_0c0ced34(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  float *pfVar3;
  float extraout_s0;
  float fVar4;
  undefined4 uVar5;
  
  iVar1 = FUN_0c0ce184();
  pfVar3 = (float *)(iVar1 + 0xd44);
  fVar4 = (extraout_s0 + *pfVar3) - 0.2;
  if ((int)((uint)(fVar4 < 0.0) << 0x1f) < 0) {
    *pfVar3 = 0.0;
  }
  else {
    *pfVar3 = fVar4;
    if (fVar4 < 1.5 == NAN(fVar4)) {
      uVar2 = func_0x0c0eec04(param_3,param_4,1000000000,0);
      func_0x0c0eeb94(fVar4);
      uVar5 = extraout_r1;
      func_0x0c0eeacc(4,0x200a4ac2,0x200a5f44,(int)cRam2ce47c6c,0x200a4ac2);
      FUN_0c0c6e44(iVar1);
      FUN_0c0ceb3c(iVar1,extraout_r1_00,param_3,param_4,0,0,9,uVar5,uVar2);
    }
  }
  return;
}


