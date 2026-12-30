// FUN_0c3d4f44 @ 0xc3d4f44  (thumb)

void FUN_0c3d4f44(int param_1,int param_2)

{
  ushort uVar1;
  uint uVar2;
  float fVar3;
  uint uVar4;
  
  uVar1 = *(ushort *)(param_1 + 0x18);
  if (uVar1 == 0x2308) {
    fVar3 = *(float *)(param_2 + 0x10);
    if (fVar3 == 99999.0 || fVar3 < 99999.0 != NAN(fVar3)) {
      uVar2 = (uint)(0.0 < fVar3) * (int)fVar3;
      goto LAB_0c3d4fb6;
    }
    uVar4 = 0;
    uVar2 = 99999;
LAB_0c3d4fb8:
    FUN_0c3d4528(param_1,uVar2,uVar4);
    FUN_0c3d2d40();
  }
  else {
    if (uVar1 < 0x2309) {
      if (uVar1 == 0x2108) {
        uVar2 = *(uint *)(param_2 + 8);
        uVar4 = 99999;
LAB_0c3d4f94:
        if (uVar4 <= uVar2) {
          uVar2 = uVar4;
        }
LAB_0c3d4fb6:
        uVar4 = 0;
        goto LAB_0c3d4fb8;
      }
      if (uVar1 == 0x2118) {
        uVar4 = (uint)(0.0 < *(float *)(param_2 + 0xc)) * (int)*(float *)(param_2 + 0xc);
        if (99999 < uVar4) {
          uVar4 = 100000;
        }
        uVar2 = uVar4 / 1000;
        uVar4 = ((uVar4 % 1000) * 0x100) / 1000 & 0xff;
        goto LAB_0c3d4fb8;
      }
    }
    else {
      if (uVar1 == 0x2408) {
        uVar2 = (uint)*(ushort *)(param_2 + 0x16);
        if (0x17 < *(ushort *)(param_2 + 0x16)) {
          uVar2 = 0x18;
        }
        goto LAB_0c3d4fb6;
      }
      if (uVar1 == 0x2908) {
        uVar4 = 999;
        uVar2 = (uint)*(ushort *)(param_2 + 0x14);
        goto LAB_0c3d4f94;
      }
    }
    FUN_0c06b0e8(6,0x2c75220a,0x2c69dc67,0x2c753d93,uVar1);
  }
  return;
}


