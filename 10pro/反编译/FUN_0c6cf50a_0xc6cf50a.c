// FUN_0c6cf50a @ 0xc6cf50a  (thumb)

undefined4 FUN_0c6cf50a(int param_1,undefined4 param_2,float param_3,float *param_4)

{
  float *pfVar1;
  undefined4 *puVar2;
  float *pfVar3;
  undefined4 *puVar4;
  float *pfVar6;
  int unaff_r5;
  int unaff_r7;
  float *in_r12;
  char in_ZR;
  float in_s15;
  float fVar8;
  undefined4 *puVar5;
  float *pfVar7;
  
  while (in_r12[-1] = SQRT(in_s15), pfVar1 = in_r12, in_ZR == '\0') {
    while( true ) {
      in_s15 = *pfVar1;
      in_r12 = pfVar1 + 1;
      if (in_s15 < 0.0 == NAN(in_s15)) break;
      *pfVar1 = param_3;
      pfVar1 = in_r12;
      if (in_r12 == param_4) goto LAB_0c6cf52a;
    }
    in_ZR = in_r12 == param_4;
  }
LAB_0c6cf52a:
  puVar2 = (undefined4 *)(unaff_r5 + 0x748);
  puVar4 = (undefined4 *)(param_1 + 0x14);
  do {
    puVar5 = puVar4 + 1;
    *puVar2 = *puVar4;
    puVar2 = puVar2 + 1;
    puVar4 = puVar5;
  } while ((undefined4 *)(param_1 + 0x90) != puVar5);
  pfVar1 = (float *)FUN_0c6cd73c(unaff_r7 + 0x800,0x100);
  if (pfVar1 == (float *)0x0) {
    FUN_0c6cf160(unaff_r5 + 0xc);
    return 1;
  }
  pfVar3 = pfVar1;
  do {
    while( true ) {
      fVar8 = *pfVar3;
      pfVar6 = pfVar3 + 1;
      if (fVar8 < 0.0 == NAN(fVar8)) break;
      *pfVar3 = 0.0;
      pfVar3 = pfVar6;
      if (pfVar1 + 0x80 == pfVar6) goto LAB_0c6cf57e;
    }
    *pfVar3 = SQRT(fVar8);
    pfVar3 = pfVar6;
  } while (pfVar1 + 0x80 != pfVar6);
LAB_0c6cf57e:
  pfVar3 = (float *)(unaff_r5 + 0x7c4);
  pfVar6 = pfVar1 + 5;
  do {
    pfVar7 = pfVar6 + 1;
    *pfVar3 = *pfVar6;
    pfVar3 = pfVar3 + 1;
    pfVar6 = pfVar7;
  } while (pfVar1 + 0x24 != pfVar7);
  FUN_0c6cf160(unaff_r5 + 0xc);
  return 0;
}


