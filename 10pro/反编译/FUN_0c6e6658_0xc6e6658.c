// FUN_0c6e6658 @ 0xc6e6658  (thumb)

void FUN_0c6e6658(undefined4 param_1,undefined4 param_2,int param_3,int *param_4)

{
  float *pfVar1;
  int iVar2;
  float *pfVar3;
  int unaff_r4;
  int unaff_r5;
  undefined4 unaff_r6;
  int *unaff_r7;
  int unaff_r8;
  int *unaff_r10;
  float fVar4;
  float fVar5;
  
  do {
    param_4 = param_4 + 1;
    param_3 = param_3 + *param_4;
  } while (param_4 != unaff_r7);
  if (param_3 < 1) {
    *(undefined4 *)(unaff_r4 + 0x124) = unaff_r6;
  }
  bthci_receive(unaff_r5 + 0x95ec,unaff_r5 + 0x95f0,0x24);
  fVar4 = (float)FUN_0c695c2c(*(undefined4 *)(unaff_r4 + 0x454),200);
  fVar5 = (float)FUN_0c695c2c(*(undefined4 *)(unaff_r4 + 0x45c),200);
  *(uint *)(unaff_r8 + 0x610) =
       (uint)(fVar4 == fVar5 || fVar4 < fVar5 != (NAN(fVar4) || NAN(fVar5)));
  iVar2 = 0;
  do {
    unaff_r7 = unaff_r7 + 1;
    iVar2 = iVar2 + *unaff_r7;
  } while (unaff_r7 != unaff_r10);
  fVar4 = 0.0;
  pfVar3 = *(float **)(unaff_r4 + 0x448);
  if (iVar2 < 1) {
    *(undefined4 *)(unaff_r4 + 0x124) = unaff_r6;
  }
  pfVar1 = pfVar3 + 200;
  do {
    fVar5 = *pfVar3;
    pfVar3 = pfVar3 + 1;
    fVar4 = fVar4 + fVar5;
  } while (pfVar1 != pfVar3);
  fVar4 = (float)FUN_0c36f174(fVar4);
  if (fVar4 != 3000.0 && fVar4 < 3000.0 == NAN(fVar4)) {
    *(undefined4 *)(unaff_r4 + 0x120) = unaff_r6;
  }
  if (fVar4 != 3000.0 && fVar4 < 3000.0 == NAN(fVar4)) {
    *(undefined4 *)(unaff_r4 + 0x124) = unaff_r6;
  }
  FUN_0c695b4c();
  return;
}


