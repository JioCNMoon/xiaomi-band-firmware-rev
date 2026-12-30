// FUN_0c3d503c @ 0xc3d503c  (thumb)

void FUN_0c3d503c(int param_1)

{
  ushort uVar1;
  uint uVar2;
  uint uVar3;
  
  uVar1 = *(ushort *)(param_1 + 0x18);
  if (uVar1 == 0x2410) {
    uVar3 = (uint)uRam200d6bfe;
    uVar2 = (uint)uRam200d6c04;
  }
  else if (uVar1 < 0x2411) {
    if (uVar1 == 0x2110) {
      uVar2 = (uint)uRam200d6c02;
      uVar3 = uRam200d6bf0;
    }
    else {
      if (uVar1 != 0x2310) goto LAB_0c3d505e;
      uVar2 = (uint)uRam200d6c00;
      uVar3 = (uint)(0.0 < fRam200d6bf8) * (int)fRam200d6bf8;
    }
  }
  else {
    if (uVar1 != 0x2910) {
LAB_0c3d505e:
      FUN_0c06b0e8(3,0x2c752198,0x2c69dc67,0x2c75464b,uVar1);
      return;
    }
    uVar3 = (uint)uRam200d6bfc;
    uVar2 = (uint)uRam200d6c06;
  }
  if (uVar2 != 0) {
    uVar2 = (int)(uVar3 * 100) / (int)uVar2;
    if (99 < uVar2) {
      uVar2 = 100;
    }
    FUN_0c3d4528(param_1,uVar2,0);
    FUN_0c3d2d40();
  }
  return;
}


