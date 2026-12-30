// FUN_0c0d9784 @ 0xc0d9784  (thumb)

void FUN_0c0d9784(float param_1,undefined4 *param_2)

{
  float fVar1;
  undefined4 uVar2;
  float *pfVar3;
  float *pfVar4;
  int iVar5;
  float fVar6;
  float afStack_44 [8];
  
  fVar6 = 1.0;
  afStack_44[1] = 2.6132;
  afStack_44[3] = 2.6132;
  afStack_44[0] = 1.0;
  afStack_44[4] = 1.0;
  iVar5 = 5;
  afStack_44[2] = 3.4143;
  pfVar4 = afStack_44;
  do {
    iVar5 = iVar5 + -1;
    *pfVar4 = *pfVar4 * fVar6;
    fVar1 = afStack_44[4];
    pfVar4 = pfVar4 + 1;
    fVar6 = fVar6 * param_1;
  } while (iVar5 != 0);
  param_2[5] = 0;
  param_2[1] = 0;
  iVar5 = FUN_0c0d81b0(1);
  param_2[3] = iVar5;
  if (iVar5 == 0) {
    uVar2 = 0x3e;
  }
  else {
    *param_2 = 4;
    iVar5 = FUN_0c0d81b0(5);
    param_2[2] = iVar5;
    if (iVar5 == 0) {
      uVar2 = 0x42;
    }
    else {
      iVar5 = FUN_0c0d81b0(4);
      param_2[4] = iVar5;
      if (iVar5 != 0) {
        *(float *)param_2[3] = fVar1;
        iVar5 = 0;
        pfVar4 = afStack_44;
        do {
          pfVar3 = (float *)(param_2[2] + iVar5);
          iVar5 = iVar5 + 4;
          *pfVar3 = *pfVar4;
          pfVar4 = pfVar4 + 1;
        } while (iVar5 != 0x14);
        *(undefined4 *)param_2[4] = 0;
        *(undefined4 *)(param_2[4] + 4) = 0;
        *(undefined4 *)(param_2[4] + 8) = 0;
        *(undefined4 *)(param_2[4] + 0xc) = 0;
        fVar6 = *(float *)param_2[2];
        iVar5 = 0;
        do {
          pfVar4 = (float *)(param_2[2] + iVar5);
          iVar5 = iVar5 + 4;
          *pfVar4 = *pfVar4 * (1.0 / fVar6);
        } while (iVar5 != 0x14);
        *(float *)param_2[3] = *(float *)param_2[3] * (1.0 / fVar6);
        return;
      }
      uVar2 = 0x44;
    }
  }
  connected(1,0xffffffff,uVar2);
  FUN_0c36f218(2,0x2ccd366e,0x2ccd3799,1);
  return;
}


