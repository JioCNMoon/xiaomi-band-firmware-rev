// FUN_0cb137d8 @ 0xcb137d8  (thumb)

void FUN_0cb137d8(char *param_1,undefined4 param_2,uint param_3,int param_4)

{
  char cVar1;
  float fVar2;
  uint uVar3;
  int iVar4;
  
  cVar1 = *param_1;
  if (cVar1 == '\x02') {
    iVar4 = *(int *)(param_1 + 0x7c);
  }
  else if (cVar1 == '\x03') {
    iVar4 = *(int *)(param_1 + 0x114);
  }
  else {
    iVar4 = *(int *)(param_1 + 200);
  }
  fVar2 = (float)FUN_0ca9dc2c(param_3 - *(uint *)(param_1 + 8),
                              (param_4 - *(int *)(param_1 + 0xc)) -
                              (uint)(param_3 < *(uint *)(param_1 + 8)),param_3,cVar1,param_4);
  fVar2 = fVar2 / 1000.0;
  if (fVar2 == 0.2 || fVar2 < 0.2 != NAN(fVar2)) {
    uVar3 = *(uint *)(param_1 + 0x30);
    *(uint *)(param_1 + 0x38) = uVar3;
  }
  else {
    *(uint *)(param_1 + 8) = param_3;
    *(int *)(param_1 + 0xc) = param_4;
    FUN_0cacc60c(iVar4);
    if (*(int *)(iVar4 + 4) < 4) {
      param_1[0x38] = '\0';
      param_1[0x39] = '\0';
      param_1[0x3a] = '\0';
      param_1[0x3b] = '\0';
      param_1[0x30] = '\0';
      param_1[0x31] = '\0';
      param_1[0x32] = '\0';
      param_1[0x33] = '\0';
      return;
    }
    fVar2 = (float)FUN_0caccb8c(iVar4);
    uVar3 = (uint)(0.0 < 60.0 / fVar2) * (int)(60.0 / fVar2);
    *(uint *)(param_1 + 0x38) = uVar3;
    if (*(uint *)(param_1 + 0x30) != 0) {
      fVar2 = (float)uVar3 * 0.5 + (float)*(uint *)(param_1 + 0x30) * 0.5;
      uVar3 = (uint)(0.0 < fVar2) * (int)fVar2;
      *(uint *)(param_1 + 0x38) = uVar3;
    }
  }
  *(uint *)(param_1 + 0x30) = uVar3;
  return;
}


