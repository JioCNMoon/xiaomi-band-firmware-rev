// FUN_0c147994 @ 0xc147994  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c147a3e) */

undefined4 * FUN_0c147994(undefined4 *param_1,int param_2,undefined4 param_3,undefined4 *param_4)

{
  bool bVar1;
  undefined4 *puVar2;
  uint extraout_r1;
  int iVar3;
  int *piVar4;
  undefined4 unaff_r5;
  byte bVar5;
  undefined1 uStack_44;
  undefined1 uStack_43;
  undefined1 uStack_42;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_2c;
  undefined1 *puStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uVar6;
  
  if (param_2 == 0) {
    param_4 = (undefined4 *)0x200b24d4;
    iVar3 = *(int *)(iRam200b24d4 + 8);
  }
  else {
    iVar3 = *(int *)(param_2 + 8);
  }
  if (iVar3 != 0) {
    FUN_0c12a4b0(&uStack_20);
    bVar5 = 0;
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      uVar6 = getBasePriority();
      bVar5 = (byte)uVar6;
    }
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      setBasePriority(0x80);
    }
    for (piVar4 = *(int **)(iVar3 + 0x2b4); piVar4 != (int *)0x0; piVar4 = (int *)*piVar4) {
      FUN_0c12a418(&uStack_20,*(undefined1 *)(piVar4 + 1));
    }
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      setBasePriority((uint)bVar5);
    }
    *param_1 = uStack_20;
    param_1[1] = uStack_1c;
    return param_1;
  }
  uVar6 = 0xc1479f9;
  FUN_0c124180(0x2cb2c320,0x5d,0);
  *param_4 = unaff_r5;
  uStack_2c = 0xd4;
  if (extraout_r1 < 0x40) {
    uStack_3c = *(undefined4 *)(iRam200b24d4 + 0x2c);
    uStack_44 = (undefined1)extraout_r1;
    uStack_43 = 0;
    uStack_42 = 4;
    uStack_40 = 0;
    uStack_38 = 0;
    puStack_28 = (undefined1 *)&uStack_20;
    uStack_24 = uVar6;
    puVar2 = (undefined4 *)FUN_0c1487bc(0xb,&uStack_44);
  }
  else {
    puVar2 = (undefined4 *)0xffffffea;
  }
  return puVar2;
}


