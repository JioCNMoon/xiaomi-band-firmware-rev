// FUN_0c934674 @ 0xc934674  (thumb)

uint FUN_0c934674(uint param_1)

{
  ushort uVar1;
  uint uVar2;
  int iVar3;
  int extraout_r1;
  int iVar4;
  int iVar5;
  
  iVar5 = iRam2011afa8;
  if (param_1 != 0) {
    return param_1;
  }
  iVar4 = 0x2011afa8;
  if (iRam2011afa8 != 0) {
    FUN_0ca4ef40(6,0,0x2cce0a28,*(undefined1 *)(*(int *)(*(int *)(iRam2011afa8 + 0x10) + 4) + 0x58))
    ;
                    /* WARNING: Could not recover jumptable at 0x0c93071a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar2 = (**(code **)(*(int *)(*(int *)(iVar5 + 0x10) + 8) + 0x10))
                      (*(undefined4 *)(*(int *)(iVar5 + 0x10) + 4),0xe1000);
    return uVar2;
  }
  FUN_0ca3dfe4(0x2cce04d8,0x5c0);
  if (iVar5 != 0) {
    iVar5 = 1000;
    do {
      iVar3 = (*pcRam2011b014)(0x2011affc);
      if (extraout_r1 <= iVar3) break;
      FUN_0ca545cc(1000);
      iVar5 = iVar5 + -1;
    } while (iVar5 != 0);
  }
  uVar2 = uRam2011affc;
  if (uRam2011affc != 0) {
    uVar1 = (*pcRam2011b020)(0x2011affc,iVar4 << 0x13,extraout_r1);
    uVar2 = (uint)uVar1;
  }
  return uVar2;
}


