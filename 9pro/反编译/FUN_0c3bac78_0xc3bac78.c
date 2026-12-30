// FUN_0c3bac78 @ 0xc3bac78  (thumb)

void FUN_0c3bac78(undefined4 param_1,undefined4 param_2,short param_3)

{
  short sVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  short *unaff_r5;
  int unaff_r6;
  int unaff_r7;
  int unaff_r8;
  
  iVar2 = (int)param_3;
  iVar4 = -(int)*(short *)(unaff_r7 + 0x3a);
  if (iVar2 + *(short *)(unaff_r7 + 0x3a) < 0 != SBORROW4(iVar2,iVar4)) {
    iVar2 = iVar4;
  }
  iVar3 = *(short *)(unaff_r7 + 0x3c) - unaff_r8;
  iVar4 = (int)(short)iVar2;
  if ((short)iVar2 < iVar3) {
    iVar4 = iVar3;
  }
  sVar1 = (short)iVar4;
  iVar4 = *(short *)(unaff_r7 + 0x3e) - unaff_r6;
  if (sVar1 < iVar4) {
    sVar1 = (short)iVar4;
  }
  *unaff_r5 = sVar1;
  return;
}


