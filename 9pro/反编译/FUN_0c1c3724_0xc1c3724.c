// FUN_0c1c3724 @ 0xc1c3724  (thumb)

void FUN_0c1c3724(undefined4 *param_1,undefined4 param_2,undefined4 param_3,int param_4,
                 short param_5)

{
  short sVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar4 = (int)param_5;
  iVar3 = 0x167;
  if (iVar4 < 0x168) {
    iVar3 = iVar4;
  }
  if (iVar3 < param_4) {
    sVar1 = ((short)iVar3 + 0x168) - (short)param_4;
  }
  else {
    iVar2 = iVar3 - param_4;
    if (iVar2 < 0) {
      iVar2 = -iVar2;
    }
    sVar1 = (short)iVar2;
  }
  *(short *)(param_1 + 0x1a) = sVar1;
  *param_1 = &UNK_0c243b7f;
  *(undefined1 *)(param_1 + 1) = 1;
  *(short *)(param_1 + 3) = (short)param_4;
  *(short *)(param_1 + 2) = (short)param_2;
  *(short *)((int)param_1 + 10) = (short)param_3;
  *(short *)((int)param_1 + 0xe) = (short)iVar3;
  FUN_0c1c36d0(param_1 + 4);
  FUN_0c1c36d0(param_1 + 0xf,param_2,param_3,iVar3,iVar4 < 0xb4);
  return;
}


