// FUN_0c172a70 @ 0xc172a70  (thumb)

float FUN_0c172a70(int param_1)

{
  short sVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  undefined4 uVar5;
  int iVar6;
  
  sVar1 = *(short *)(param_1 + 0x4c);
  sVar2 = *(short *)(param_1 + 0x4e);
  sVar3 = *(short *)(param_1 + 0x50);
  sVar4 = *(short *)(param_1 + 0x52);
  uVar5 = FUN_0c17635c(*(undefined4 *)(param_1 + 0x38),0,*(undefined4 *)(param_1 + 0x34),0,0x400);
  iVar6 = FUN_0c175e98(uVar5,(int)sVar1,(int)sVar2,(int)sVar3,(int)sVar4);
  return *(float *)(param_1 + 0x28) +
         (*(float *)(param_1 + 0x30) - *(float *)(param_1 + 0x28)) * (float)(longlong)iVar6 *
         0.0009765625;
}


