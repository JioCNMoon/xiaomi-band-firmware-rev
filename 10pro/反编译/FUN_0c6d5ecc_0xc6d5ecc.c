// FUN_0c6d5ecc @ 0xc6d5ecc  (thumb)

void FUN_0c6d5ecc(int param_1)

{
  float *pfVar1;
  float *pfVar2;
  int iVar3;
  int iVar4;
  float fVar5;
  float fVar6;
  
  pfVar1 = (float *)0x2cd84838;
  pfVar2 = (float *)0x2cd84818;
  iVar3 = param_1 + 0x6c;
  do {
    fVar6 = *pfVar2;
    pfVar2 = pfVar2 + 1;
    fVar5 = *pfVar1;
    pfVar1 = pfVar1 + 1;
    *(float *)(iVar3 + -100) = fVar6 + fVar5 * *(float *)(iVar3 + -100);
    *(float *)(iVar3 + -0x60) = fVar6 + fVar5 * *(float *)(iVar3 + -0x60);
    *(float *)(iVar3 + -0x5c) = fVar6 + fVar5 * *(float *)(iVar3 + -0x5c);
    *(float *)(iVar3 + -0x54) = fVar6 + fVar5 * *(float *)(iVar3 + -0x54);
    *(float *)(iVar3 + -0x50) = fVar6 + fVar5 * *(float *)(iVar3 + -0x50);
    *(float *)(iVar3 + -0x4c) = fVar6 + fVar5 * *(float *)(iVar3 + -0x4c);
    *(float *)(iVar3 + -0x48) = fVar6 + fVar5 * *(float *)(iVar3 + -0x48);
    *(float *)(iVar3 + -0x44) = fVar6 + fVar5 * *(float *)(iVar3 + -0x44);
    *(float *)(iVar3 + -0x40) = fVar6 + fVar5 * *(float *)(iVar3 + -0x40);
    *(float *)(iVar3 + -0x3c) = fVar6 + fVar5 * *(float *)(iVar3 + -0x3c);
    *(float *)(iVar3 + -0x38) = fVar6 + fVar5 * *(float *)(iVar3 + -0x38);
    *(float *)(iVar3 + -0x34) = fVar6 + fVar5 * *(float *)(iVar3 + -0x34);
    *(float *)(iVar3 + -0x6c) = fVar6 + *(float *)(iVar3 + -0x6c) * fVar5;
    *(float *)(iVar3 + -0x68) = fVar6 + fVar5 * *(float *)(iVar3 + -0x68);
    *(float *)(iVar3 + -0x58) = fVar6 + fVar5 * *(float *)(iVar3 + -0x58);
    iVar4 = iVar3 + 0x6c;
    *(float *)(iVar3 + -0x30) = fVar6 + fVar5 * *(float *)(iVar3 + -0x30);
    *(float *)(iVar3 + -0x2c) = fVar6 + fVar5 * *(float *)(iVar3 + -0x2c);
    *(float *)(iVar3 + -0x28) = fVar6 + fVar5 * *(float *)(iVar3 + -0x28);
    *(float *)(iVar3 + -0x24) = fVar6 + fVar5 * *(float *)(iVar3 + -0x24);
    *(float *)(iVar3 + -0x20) = fVar6 + fVar5 * *(float *)(iVar3 + -0x20);
    *(float *)(iVar3 + -0x1c) = fVar6 + fVar5 * *(float *)(iVar3 + -0x1c);
    *(float *)(iVar3 + -0x18) = fVar6 + fVar5 * *(float *)(iVar3 + -0x18);
    *(float *)(iVar3 + -0x14) = fVar6 + fVar5 * *(float *)(iVar3 + -0x14);
    *(float *)(iVar3 + -0x10) = fVar6 + fVar5 * *(float *)(iVar3 + -0x10);
    *(float *)(iVar3 + -0xc) = fVar6 + *(float *)(iVar3 + -0xc) * fVar5;
    *(float *)(iVar3 + -8) = fVar6 + *(float *)(iVar3 + -8) * fVar5;
    *(float *)(iVar3 + -4) = fVar6 + *(float *)(iVar3 + -4) * fVar5;
    iVar3 = iVar4;
  } while (iVar4 != param_1 + 0x3cc);
  return;
}


