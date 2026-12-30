// FUN_0c2f3008 @ 0xc2f3008  (thumb)

void FUN_0c2f3008(byte param_1)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int iStack_38;
  int iStack_34;
  uint uStack_30;
  undefined4 uStack_2c;
  uint uStack_28;
  int iStack_24;
  uint uStack_20;
  
  FUN_0c141fe0(1,&uStack_28);
  uStack_2c = 0;
  iStack_38 = uStack_28 * 1000 + uStack_20 / 1000000;
  iStack_34 = ((iStack_24 +
               ((((iStack_24 << 5 | uStack_28 >> 0x1b) - iStack_24) -
                (uint)(uStack_28 * 0x20 < uStack_28)) * 4 | uStack_28 * 0x1f >> 0x1e) +
               (uint)CARRY4(uStack_28 * 0x7c,uStack_28)) * 8 | uStack_28 * 0x7d >> 0x1d) +
              (uint)CARRY4(uStack_28 * 1000,uStack_20 / 1000000);
  uStack_30 = (uint)param_1;
  if (iRam20103c88 < 1) {
    iVar2 = FUN_0c3042a4(3);
    if (iVar2 != 0) {
      FUN_0c130d20(3,0x2cb537a4,0x2ccfecc4,iRam20103c88);
      return;
    }
  }
  else {
    uVar3 = (uint)uRam2ccdb8bc;
    uVar1 = FUN_0c2297a0(iRam20103c88,&iStack_38,uVar3);
    if ((uVar1 != uVar3) && (iVar2 = FUN_0c3042a4(3), iVar2 != 0)) {
      FUN_0c130d20(3,0x2cb53768,0xffffffff);
    }
  }
  return;
}


