// FUN_0c644f44 @ 0xc644f44  (thumb)

/* WARNING: Control flow encountered bad instruction data */

undefined4 FUN_0c644f44(byte *param_1)

{
  byte bVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  int *piVar5;
  undefined4 extraout_r1;
  int iVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  uint uVar9;
  undefined4 uVar10;
  int iVar11;
  undefined1 auStack_50 [12];
  int iStack_44;
  undefined4 *puStack_3c;
  undefined1 *puStack_38;
  undefined4 uStack_34;
  uint uStack_30;
  undefined *puStack_2c;
  undefined1 auStack_28 [4];
  
  bVar1 = *param_1;
  uVar10 = *(undefined4 *)(param_1 + 4);
  iVar11 = *(int *)(param_1 + 8);
  FUN_0c129b1c(0x200df010);
  iVar6 = iRam200df00c;
  while( true ) {
    if (iVar6 == 0x200df008) {
      FUN_0c144f08(0x200df010);
      FUN_0c6427f4(0x2cb2df40,*(undefined4 *)(param_1 + 4),*(undefined2 *)(param_1 + 8));
      uStack_30 = (uint)*param_1;
      FUN_0c130d20(3,0x2cc1231c,0x2cc10980,0x2cd49dc8);
      if (*(code **)(param_1 + 0x10) != (code *)0x0) {
        (**(code **)(param_1 + 0x10))(*(undefined4 *)(param_1 + 0xc),0xffffffff);
      }
      return 0xffffffff;
    }
    if (((*(byte *)(iVar6 + 8) == bVar1) && (iVar11 == *(int *)(iVar6 + 0x14))) &&
       (iVar2 = FUN_0c130b48(*(undefined4 *)(iVar6 + 0x10),uVar10,iVar11), iVar2 == 0)) break;
    iVar6 = *(int *)(iVar6 + 4);
  }
  FUN_0c144f08(0x200df010);
  if (*(int *)(iVar6 + 0x18) == 0) {
    *(undefined4 *)(iVar6 + 0x24) = 0;
    *(undefined4 *)(iVar6 + 0xc) = 0x3f3f3f3f;
    if (*(code **)(param_1 + 0x10) != (code *)0x0) {
      (**(code **)(param_1 + 0x10))(*(undefined4 *)(param_1 + 0xc));
      return 0;
    }
    return 0;
  }
  puVar3 = (undefined4 *)report_screen_on_count_power_event(0x14);
  if (puVar3 == (undefined4 *)0x0) {
    FUN_0c124180(0x2cc12258,0x24e,0);
  }
  else {
    uVar7 = *(undefined4 *)(param_1 + 8);
    uVar10 = *(undefined4 *)(param_1 + 4);
    uVar8 = *(undefined4 *)(param_1 + 0xc);
    *puVar3 = *(undefined4 *)param_1;
    puVar3[1] = uVar10;
    puVar3[2] = uVar7;
    puVar3[3] = uVar8;
    puVar3[4] = *(undefined4 *)(param_1 + 0x10);
    uVar10 = *(undefined4 *)(param_1 + 8);
    iVar11 = report_screen_on_count_power_event(uVar10);
    puVar3[1] = iVar11;
    if (iVar11 != 0) {
      func_0x0c4c8db0(iVar11,*(undefined4 *)(param_1 + 4),uVar10);
      puRam20126230 = puVar3;
      uVar10 = FUN_0c641480();
      puStack_2c = &UNK_0c704a05;
      uStack_30 = iVar2;
      FUN_0c222e48(uVar10,0x20126230,*(undefined4 *)(iVar6 + 0x18),1);
      return 0;
    }
  }
  uVar10 = 0xc64506d;
  FUN_0c124180(0x2cc12258,0x252);
  puVar3[8] = (uint)param_1 & 0xd000d00;
  software_interrupt(0x40);
  piVar4 = (int *)((uint)puVar3 >> 0x17);
  iStack_44 = iVar6;
  puStack_3c = puVar3;
  puStack_38 = auStack_28;
  uStack_34 = uVar10;
  if (*piVar4 == 0x3f3f3f3f) {
    FUN_0c129b1c(0x200df010,extraout_r1,0x58);
    iVar6 = iRam200df00c;
    while( true ) {
      if (iVar6 == 0x200df008) {
        FUN_0c144f08(0x200df010);
        return 0xffffffff;
      }
      if (*(int *)(iVar6 + 0xc) == 0x3f3f3f3f) break;
      iVar6 = *(int *)(iVar6 + 4);
    }
    FUN_0c144f08(0x200df010);
    uVar9 = *(int *)(iVar6 + 0x20) - *(int *)(iVar6 + 0x24);
    if ((uint)piVar4[2] <= uVar9) {
      uVar9 = piVar4[2];
    }
    func_0x0c4c8db0(piVar4[1],*(int *)(iVar6 + 0x1c) + *(int *)(iVar6 + 0x24),uVar9);
    *(uint *)(iVar6 + 0x24) = *(int *)(iVar6 + 0x24) + uVar9;
    if ((code *)piVar4[3] != (code *)0x0) {
      (*(code *)piVar4[3])(*piVar4,uVar9);
    }
    return 0;
  }
  piVar5 = (int *)report_screen_on_count_power_event(0x10);
  if (piVar5 == (int *)0x0) {
    FUN_0c124180(0x2cc12258,0x282,0);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  iVar6 = piVar4[1];
  iVar11 = piVar4[2];
  iVar2 = piVar4[3];
  *piVar5 = *piVar4;
  piVar5[1] = iVar6;
  piVar5[2] = iVar11;
  piVar5[3] = iVar2;
  FUN_0c21e1a4(auStack_50);
  piRam20126108 = piVar5;
  uVar10 = FUN_0c641480();
  FUN_0c222f0c(uVar10,0x20126108,*piVar5,auStack_50,1);
  return 0;
}


