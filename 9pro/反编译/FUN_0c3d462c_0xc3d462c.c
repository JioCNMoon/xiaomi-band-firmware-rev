// FUN_0c3d462c @ 0xc3d462c  (thumb)

void FUN_0c3d462c(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  float fVar3;
  
  if (param_1 == 0) {
    uVar1 = 0x2c69a446;
  }
  else {
    if ((*(int *)(param_1 + 0xc) != 0) && (*(float **)(param_1 + 8) != (float *)0x0)) {
      fVar3 = **(float **)(param_1 + 8);
      iVar2 = (int)fVar3;
      fVar3 = (fVar3 - (float)(longlong)iVar2) * 256.0;
      FUN_0c3d4528(*(int *)(param_1 + 0xc),iVar2,(uint)(0.0 < fVar3) * (int)fVar3 & 0xff);
      FUN_0c3d2d40();
      return;
    }
    uVar1 = 0x2c752183;
  }
  FUN_0c06b0e8(3,uVar1,0x2c69dc67,0x2c754227);
  return;
}


