// FUN_0c5547c4 @ 0xc5547c4  (thumb)

void FUN_0c5547c4(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  int iVar6;
  uint uVar7;
  undefined4 *apuStack_24 [2];
  undefined4 uStack_4;
  
  param_1 = (undefined4 *)*param_1;
  piVar5 = (int *)param_1[0x1e];
  iVar2 = piVar5[0x29];
  if ((uint)piVar5[0x2a] < (uint)piVar5[0x2b]) {
    iVar2 = norflash_calib_magic_word_valid_3();
    if (iVar2 != 0) {
      uVar4 = piVar5[0x2b];
      piVar5[0x29] = iVar2;
      piVar5[0x2a] = uVar4;
      uVar7 = (uint)*(ushort *)(param_1 + 5);
      if (uVar4 < uVar7) goto LAB_0c554858;
      goto LAB_0c5547f0;
    }
    FUN_0ca4ef40(3,0,0x2cc2ef4c,0x2cc2ee20,piVar5[0x2a],piVar5[0x2b]);
    iVar2 = piVar5[0x29];
  }
  if (iVar2 == 0) {
    uStack_4 = 0x2cc2ee20;
    iVar2 = FUN_0ca4efc4();
    if (iVar2 != 0) {
      apuStack_24[0] = &uStack_4;
      FUN_0c9fbb04(3,0,0x2cc2ef78,apuStack_24);
    }
    return;
  }
  uVar4 = piVar5[0x2a];
  uVar7 = (uint)*(ushort *)(param_1 + 5);
  if (uVar4 < uVar7) {
LAB_0c554858:
    FUN_0ca4ef40(3,0,0x2cc2ef94,0x2cc2ee20,uVar4,uVar7);
    return;
  }
LAB_0c5547f0:
  iVar3 = FUN_0ca28e80(*param_1,iVar2,uVar7 * (uVar4 / uVar7));
  uVar4 = (uint)*(ushort *)(param_1 + 5);
  iVar6 = iVar3 / (int)uVar4;
  if (iVar6 < 1) {
    FUN_0ca4ef40(3,0,0x2cc2efb4,0x2cc2ef2c,*(undefined4 *)param_1[1],uVar4,iVar3);
  }
  else {
    iVar3 = 0;
    while( true ) {
      iVar1 = iVar3 * uVar4;
      iVar3 = iVar3 + 1;
      FUN_0c554238(param_1,iVar1 + iVar2);
      if (iVar6 == iVar3) break;
      uVar4 = (uint)*(ushort *)(param_1 + 5);
    }
  }
  (**(code **)(*piVar5 + 0x70))(piVar5);
                    /* WARNING: Could not recover jumptable at 0x0c55483e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*piVar5 + 0x74))(piVar5);
  return;
}


