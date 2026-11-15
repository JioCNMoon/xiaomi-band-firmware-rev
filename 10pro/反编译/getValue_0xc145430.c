// getValue @ 0xc145430  (FUN_0c3a2658)

int getValue(undefined4 *param_1)

{
  bool bVar1;
  int iVar2;
  byte extraout_r1;
  byte bVar3;
  byte extraout_r1_00;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 *unaff_r5;
  
  if (param_1 == (undefined4 *)0x0) {
    puVar5 = param_1;
    func_0x0c124180(0x2cb2bddc,0x120);
    bVar3 = extraout_r1_00;
LAB_0c1454a2:
    puVar5[0x25] = *param_1;
  }
  else {
    unaff_r5 = param_1 + 2;
    iVar2 = func_0x0c126a30(unaff_r5);
    if (iVar2 != 0) {
      iVar2 = func_0x0c126ba0(unaff_r5);
      return -iVar2;
    }
    bVar3 = 0;
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      uVar4 = getBasePriority();
      bVar3 = (byte)uVar4;
    }
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      setBasePriority(0x80);
    }
    puVar6 = (undefined4 *)puRam200b24d4[0x25];
    if (puVar6 == (undefined4 *)0x0) {
LAB_0c145474:
      puVar5 = (undefined4 *)0x0;
      func_0x0c124180(0x2cb2bddc,0x69);
      bVar3 = extraout_r1;
    }
    else {
      puVar5 = puRam200b24d4;
      if (param_1 == puVar6) goto LAB_0c1454a2;
      do {
        puVar5 = puVar6;
        puVar6 = (undefined4 *)*puVar5;
        if (puVar6 == (undefined4 *)0x0) goto LAB_0c145474;
      } while (param_1 != puVar6);
    }
    *puVar5 = *param_1;
  }
  *param_1 = 0;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority((uint)bVar3);
  }
  iVar2 = func_0x0c126ba0(unaff_r5,(uint)bVar3);
  return -iVar2;
}


