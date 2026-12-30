// FUN_0c00c3ac @ 0xc00c3ac  (thumb)

void FUN_0c00c3ac(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  float *pfVar3;
  float extraout_s0;
  float fVar4;
  undefined4 uVar5;
  
  iVar1 = FUN_0c00b82c();
  pfVar3 = (float *)(iVar1 + 0xd04);
  fVar4 = (extraout_s0 + *pfVar3) - 0.2;
  if ((int)((uint)(fVar4 < 0.0) << 0x1f) < 0) {
    *pfVar3 = 0.0;
  }
  else {
    *pfVar3 = fVar4;
    if (fVar4 < 1.5 == NAN(fVar4)) {
      uVar2 = func_0x0c029344(param_3,param_4,1000000000,0);
      func_0x0c029564(fVar4);
      uVar5 = extraout_r1;
      func_0x0c0295c4(4,0x2009ef00,0x2009fef1,(int)cRam2cd5489c,0x2009ef00);
      FUN_0c005964(iVar1);
      FUN_0c00c1cc(iVar1,extraout_r1_00,param_3,param_4,0,0,9,uVar5,uVar2);
    }
  }
  return;
}


