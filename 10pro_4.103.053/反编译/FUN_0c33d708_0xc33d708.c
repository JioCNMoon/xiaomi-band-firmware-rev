// FUN_0c33d708 @ 0xc33d708  (thumb)

int * FUN_0c33d708(int *param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  char cVar4;
  float fVar5;
  int *piVar6;
  bool bVar7;
  
  iVar1 = iRam2cd9f534;
  fVar5 = *(float *)(param_2 + 0x28);
  if (fVar5 == NAN) {
    cVar4 = '\x01';
    iVar3 = 0;
    goto LAB_0c33d742;
  }
  if (fVar5 == NAN) {
    iVar3 = iRam2cd9f530;
    cVar4 = (char)iRam2cd9f534;
  }
  else {
    if (fVar5 == NAN) {
      cVar4 = '\x02';
      iVar3 = 0;
      goto LAB_0c33d742;
    }
    iVar3 = iRam2cd9f538;
    cVar4 = cRam2cd9f53c;
    if (!NAN(fVar5)) {
      bVar7 = ((uint)fVar5 & 0x40000000) == 0;
      uVar2 = (uint)fVar5 & 0xbfffffff;
      if (bVar7) {
        fVar5 = 1.4013e-45;
      }
      cVar4 = SUB41(fVar5,0);
      if (!bVar7) {
        cVar4 = '\x02';
      }
      iVar3 = uVar2 + 0x20000000;
      goto LAB_0c33d742;
    }
  }
  if ((cVar4 == '\x03') || (cVar4 == '\0')) {
    fVar5 = *(float *)(param_2 + 0x1c);
    if (fVar5 != 0.0 && fVar5 < 0.0 == NAN(fVar5)) {
      iVar1 = FUN_0c33bd30(*(undefined4 *)(param_2 + 0x214));
      piVar6 = (int *)0x2cd9f540;
      if (iVar1 != 0) {
        piVar6 = (int *)0x2cd9f530;
      }
      iVar1 = piVar6[1];
      *param_1 = *piVar6;
      param_1[1] = iVar1;
      return param_1;
    }
    *param_1 = iRam2cd9f530;
    param_1[1] = iVar1;
    return param_1;
  }
LAB_0c33d742:
  *param_1 = iVar3;
  *(char *)(param_1 + 1) = cVar4;
  return param_1;
}


