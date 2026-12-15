// FUN_0c9fc2a8 @ 0xc9fc2a8  (thumb)

undefined4 FUN_0c9fc2a8(undefined4 *param_1,byte param_2,undefined4 *param_3,undefined4 *param_4)

{
  bool bVar1;
  uint uVar2;
  int unaff_r4;
  byte unaff_r5;
  uint uVar3;
  uint uVar4;
  undefined4 unaff_r6;
  int unaff_r7;
  uint uVar5;
  undefined4 *in_r12;
  
  *in_r12 = unaff_r6;
  param_3[0x21] = unaff_r6;
  *param_3 = 0x52494e47;
  *param_1 = 2;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority((uint)unaff_r5);
  }
  *param_4 = param_1;
  uVar3 = *(uint *)(unaff_r4 + 8);
  uVar2 = *(uint *)(iRam2012e0c4 + 0x84) & 0xffffff;
  if (uVar3 != 0xffffffff) {
    uVar4 = *(uint *)(iRam2012e0c4 + 8);
    if (uVar4 == 0x1000000) {
      if ((uVar3 - uVar2 & 0x800000) == 0) {
        uVar2 = uVar3;
      }
    }
    else {
      uVar5 = (uVar4 - uVar2) + uVar3;
      if (uVar5 - uVar4 * (uVar5 / uVar4) < uVar4 >> 1) {
        uVar2 = uVar3;
      }
    }
  }
  uVar3 = *(uint *)(iRam2012e0c4 + 8);
  uVar4 = (*(uint *)(iRam2012e0c4 + 0x44) & 0xffffff) - uVar2;
  if (uVar3 != 0x1000000) {
    uVar4 = (uVar4 + uVar3) - uVar3 * ((uVar4 + uVar3) / uVar3);
  }
  if (uVar3 == 0x1000000) {
    uVar4 = uVar4 & 0xffffff;
  }
  *(uint *)(unaff_r4 + 8) = uVar2;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority((uint)param_2);
  }
  FUN_0ca28594(unaff_r7 + 4,1,*(uint *)(unaff_r4 + 0xc) <= uVar4 | 4);
  return 0;
}


