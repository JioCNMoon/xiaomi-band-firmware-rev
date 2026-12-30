// FUN_0c69cc2c @ 0xc69cc2c  (thumb)

void FUN_0c69cc2c(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  short sVar2;
  int iVar3;
  int unaff_r4;
  uint uVar4;
  int unaff_r6;
  float fVar5;
  
  FUN_0c36f218(2,param_2,0x2ccd071a);
  if (1 < *(ushort *)(unaff_r4 + 2)) {
    if (unaff_r6 != 0) {
      iVar1 = *(int *)(unaff_r4 + 4);
      iVar3 = *(int *)(iVar1 + 0x1c);
      sVar2 = *(short *)(iVar3 + 0x10) + *(short *)(iVar1 + 0x10);
      *(short *)(iVar3 + 0x10) = sVar2;
      uVar4 = *(int *)(iVar3 + 4) + *(int *)(iVar1 + 4);
      fVar5 = ((float)uVar4 * 100.0) / (float)(longlong)unaff_r6;
      *(ushort *)(iVar3 + 10) = (ushort)(0.0 < fVar5) * (short)(int)fVar5;
      *(uint *)(iVar3 + 4) = uVar4;
      *(short *)(iVar3 + 0xc) = sVar2 + (short)uVar4;
      *(float *)(iVar3 + 0x18) = *(float *)(iVar3 + 0x18) + *(float *)(iVar1 + 0x18);
      *(float *)(iVar3 + 0x14) = *(float *)(iVar3 + 0x14) + *(float *)(iVar1 + 0x14);
      if (uVar4 != 0) {
        *(char *)(iVar3 + 0x12) = (char)(0x3c / uVar4) * (char)sVar2;
      }
      *(int *)(unaff_r4 + 4) = iVar3;
      *(short *)(unaff_r4 + 2) = *(short *)(unaff_r4 + 2) + -1;
      aod_alarm_cb();
      return;
    }
    FUN_0c36f218(3);
  }
  return;
}


