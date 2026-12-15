// FUN_0c35371c @ 0xc35371c  (thumb)

void FUN_0c35371c(byte param_1)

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
  
  FUN_0ca61a5c(2,&uStack_28);
  uStack_2c = 0;
  iStack_38 = uStack_28 * 1000 + uStack_20 / 1000000;
  iStack_34 = ((iStack_24 +
               ((((iStack_24 << 5 | uStack_28 >> 0x1b) - iStack_24) -
                (uint)(uStack_28 * 0x20 < uStack_28)) * 4 | uStack_28 * 0x1f >> 0x1e) +
               (uint)CARRY4(uStack_28 * 0x7c,uStack_28)) * 8 | uStack_28 * 0x7d >> 0x1d) +
              (uint)CARRY4(uStack_28 * 1000,uStack_20 / 1000000);
  uStack_30 = (uint)param_1;
  if (iRam20101e18 < 1) {
    iVar2 = FUN_0c367338(3);
    if (iVar2 != 0) {
      FUN_0ca4ef40(3,0,0x2cbfbad8,0x2cd9ffd0,iRam20101e18);
      return;
    }
  }
  else {
    uVar3 = (uint)uRam2cd80e44;
    uVar1 = FUN_0c287554(iRam20101e18,&iStack_38,uVar3);
    if ((uVar1 != uVar3) && (iVar2 = FUN_0c367338(3), iVar2 != 0)) {
      FUN_0ca4ef40(3,0,0x2cbfba98,0xffffffff);
    }
  }
  return;
}


