// FUN_0c4c6574 @ 0xc4c6574  (thumb)

void FUN_0c4c6574(int *param_1,int *param_2)

{
  int iVar1;
  float fVar2;
  
  iVar1 = *param_1;
  if (iRam2006e3f8 != 0) {
    fVar2 = (float)FixedToFP(iRam2006e3f8 + iVar1,0x20,0x20,1,1,0);
    iVar1 = (uint)(0.0 < fVar2) * (int)fVar2;
  }
  *param_2 = iVar1;
  iRam2006e3f8 = iVar1;
  return;
}


