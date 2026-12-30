// FUN_0c34575c @ 0xc34575c  (thumb)

void FUN_0c34575c(int param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  bool bVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  undefined1 uStack_52;
  byte bStack_51;
  ushort uStack_50;
  ushort uStack_4e;
  ushort uStack_4c;
  ushort uStack_48;
  ushort uStack_46;
  ushort uStack_44;
  uint uStack_40;
  int iStack_3c;
  float fStack_38;
  float fStack_34;
  float fStack_30;
  
  if (param_1 == 0) {
    FUN_0c124180(0x2cb6c210,0x4f0,0);
  }
  else {
    FUN_0c142194(&uStack_40);
    uVar1 = uStack_40 * 0x3e01;
    iVar4 = iStack_3c +
            ((((iStack_3c << 5 | uStack_40 >> 0x1b) - iStack_3c) -
             (uint)(uStack_40 * 0x20 < uStack_40)) * 0x200 | uStack_40 * 0x1f >> 0x17) +
            (uint)CARRY4(uStack_40 * 0x3e00,uStack_40);
    uVar2 = (int)fStack_38 / 1000;
    uVar5 = uStack_40 * 0xf8040;
    bVar6 = CARRY4(uStack_40 * 999999,uStack_40);
    uVar3 = uStack_40 * 1000000;
    uStack_40 = uVar3 + uVar2;
    iStack_3c = iStack_3c +
                (((iVar4 * 0x40 | uVar1 >> 0x1a) - iVar4) - (uint)(uVar5 < uVar1)) + (uint)bVar6 +
                ((int)uVar2 >> 0x1f) + (uint)CARRY4(uVar3,uVar2);
    FUN_0c14a59c(0,param_1 + 0x38,&UNK_0c40575d,param_1,*(uint *)(param_1 + 0x2c) / 100,0);
    bStack_51 = 0;
    iVar4 = FUN_0c34563c(param_1,0x10,&uStack_52,1);
    if (iVar4 < 0) {
      FUN_0c130d20(3,0x2cb6c264);
      return;
    }
    iVar4 = FUN_0c34563c(param_1,0x11,&uStack_48,8);
    if (iVar4 < 0) {
      FUN_0c130d20(3,0x2cb6c280);
      return;
    }
    iVar4 = FUN_0c34563c(param_1,0x18,&bStack_51,1);
    if (-1 < iVar4) {
      if (-1 < (int)((uint)bStack_51 << 0x1c)) {
        uStack_4e = (ushort)((uStack_46 & 0xff) << 8) | uStack_46 >> 8;
        uStack_50 = (ushort)((uStack_48 & 0xff) << 8) | uStack_48 >> 8;
        uStack_4c = (ushort)((uStack_44 & 0xff) << 8) | uStack_44 >> 8;
        FUN_0c0e9b04(&uStack_50,&uStack_50,uRam200cc448);
        fVar9 = (float)(longlong)(int)(short)uStack_4e * 0.15;
        fVar7 = (float)(longlong)(int)(short)uStack_50 * 0.15;
        fVar8 = (float)(longlong)(int)(short)uStack_4c * 0.15;
        fStack_34 = fVar9 * 0.939209 + fVar7 * 0.011902 + fVar8 * 0.008728;
        fStack_38 = fVar9 * 0.011902 + fVar7 * 1.032532 + fVar8 * 0.012146;
        fStack_30 = fVar9 * 0.008728 + fVar7 * 0.012146 + fVar8 * 1.031616;
        (**(code **)(param_1 + 0x10))(*(undefined4 *)(param_1 + 0x1c),&uStack_40,0x20);
        return;
      }
      FUN_0c130d20(3,0x2cb6c2b8,8);
      return;
    }
  }
  FUN_0c130d20(3,0x2cb6c29c);
  return;
}


