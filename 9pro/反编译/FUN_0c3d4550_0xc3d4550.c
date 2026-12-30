// FUN_0c3d4550 @ 0xc3d4550  (thumb)

void FUN_0c3d4550(int param_1)

{
  short sVar1;
  undefined4 uVar2;
  float *pfVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  float fVar7;
  
  if (param_1 == 0) {
    uVar2 = 0x2c69a446;
  }
  else {
    pfVar3 = *(float **)(param_1 + 8);
    iVar5 = *(int *)(param_1 + 0xc);
    if ((iVar5 != 0) && (pfVar3 != (float *)0x0)) {
      sVar1 = *(short *)(iVar5 + 0x18);
      fVar7 = *pfVar3;
      uVar4 = (uint)*(ushort *)(pfVar3 + 1);
      if (sVar1 == 0x2818) {
        uVar6 = (uint)((fVar7 * 100.0) / ((float)(longlong)(int)uVar4 / 60.0));
        if (99 < (int)uVar6) {
          uVar6 = 100;
        }
        uVar4 = 0;
      }
      else if (sVar1 == 0x2828) {
        uVar6 = uVar4 / 0x3c;
        uVar4 = (uVar4 % 0x3c << 8) / 0x3c & 0xff;
      }
      else {
        if (sVar1 != 0x2808) {
          return;
        }
        uVar6 = (uint)fVar7;
        fVar7 = (fVar7 - (float)(longlong)(int)uVar6) * 256.0;
        uVar4 = (uint)(0.0 < fVar7) * (int)fVar7 & 0xff;
      }
      FUN_0c3d4528(iVar5,uVar6,uVar4);
      FUN_0c3d2d40();
      return;
    }
    uVar2 = 0x2c752183;
  }
  FUN_0c06b0e8(3,uVar2,0x2c69dc67,0x2c75455c);
  return;
}


