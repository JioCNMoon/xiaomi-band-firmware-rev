// FUN_0c69cc1c @ 0xc69cc1c  (thumb)

void FUN_0c69cc1c(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  short sVar2;
  int iVar3;
  uint uVar4;
  float fVar5;
  
  iVar1 = param_2;
  FUN_0c36f218(2,0x2ccd0686,0x2ccd071a,(int)cRam2cd5489a,0x2ccd0686,param_2,param_3);
  if (1 < *(ushort *)(param_1 + 2)) {
    if (param_2 != 0) {
      iVar1 = *(int *)(param_1 + 4);
      iVar3 = *(int *)(iVar1 + 0x1c);
      sVar2 = *(short *)(iVar3 + 0x10) + *(short *)(iVar1 + 0x10);
      *(short *)(iVar3 + 0x10) = sVar2;
      uVar4 = *(int *)(iVar3 + 4) + *(int *)(iVar1 + 4);
      fVar5 = ((float)uVar4 * 100.0) / (float)(longlong)param_2;
      *(ushort *)(iVar3 + 10) = (ushort)(0.0 < fVar5) * (short)(int)fVar5;
      *(uint *)(iVar3 + 4) = uVar4;
      *(short *)(iVar3 + 0xc) = sVar2 + (short)uVar4;
      *(float *)(iVar3 + 0x18) = *(float *)(iVar3 + 0x18) + *(float *)(iVar1 + 0x18);
      *(float *)(iVar3 + 0x14) = *(float *)(iVar3 + 0x14) + *(float *)(iVar1 + 0x14);
      if (uVar4 != 0) {
        *(char *)(iVar3 + 0x12) = (char)(0x3c / uVar4) * (char)sVar2;
      }
      *(int *)(param_1 + 4) = iVar3;
      *(short *)(param_1 + 2) = *(short *)(param_1 + 2) + -1;
      aod_alarm_cb();
      return;
    }
    FUN_0c36f218(3,0x2ccd0686,0x2ccd0732,(int)cRam2cd5489b,0x2ccd0686,iVar1,param_3);
  }
  return;
}


