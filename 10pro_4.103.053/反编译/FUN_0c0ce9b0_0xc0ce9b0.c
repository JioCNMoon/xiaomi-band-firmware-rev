// FUN_0c0ce9b0 @ 0xc0ce9b0  (thumb)

void FUN_0c0ce9b0(int param_1)

{
  float *pfVar1;
  float fVar2;
  undefined8 uVar3;
  undefined4 extraout_s2;
  
  if (*(char *)(param_1 + 0xc) != '\0') {
    FUN_0c0c953c(param_1 + 0xd48);
    pfVar1 = (float *)(param_1 + 0xda8);
    uVar3 = FUN_0c0c9588();
    *pfVar1 = *pfVar1 + (float)uVar3;
    FUN_0c0c953c((int)((ulonglong)uVar3 >> 0x20),param_1 + 0xd68);
    pfVar1 = (float *)(param_1 + 0xdac);
    fVar2 = (float)FUN_0c0c9588();
    *pfVar1 = *pfVar1 + fVar2;
    FUN_0c0c953c(extraout_s2,param_1 + 0xd88);
    fVar2 = (float)FUN_0c0c9588();
    *(float *)(param_1 + 0xdb0) = *(float *)(param_1 + 0xdb0) + fVar2;
  }
  return;
}


