// FUN_0c781be0 @ 0xc781be0  (thumb)

void FUN_0c781be0(uint param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  undefined1 *puVar5;
  undefined4 uVar6;
  int iVar7;
  int unaff_r7;
  int unaff_r8;
  int in_r12;
  undefined4 *puVar8;
  
  iVar1 = -(param_1 & 0xfffffff8);
  iVar7 = *(int *)(unaff_r7 + 0x24);
  *(undefined4 *)(unaff_r7 + 0xc) = unaff_r5;
  *(undefined4 *)(unaff_r7 + 0x58) = unaff_r4;
  *(undefined4 *)(unaff_r7 + 0x24) = param_2;
  puVar5 = &stack0x00000010 + iVar1;
  while( true ) {
    func_0x0c4c7f10(puVar5,*(undefined4 *)(param_4 + unaff_r8 * 4));
    *(int *)(&stack0x00000000 + iVar1) = unaff_r8;
    *(undefined1 **)(&stack0x00000004 + iVar1) = puVar5;
    unaff_r8 = unaff_r8 + 1;
    FUN_0c780ff4(1,0x2cc84450,0x2cc84378,199);
    puVar5 = puVar5 + 0xc;
    if (in_r12 == unaff_r8) break;
    param_4 = *(int *)(*(int *)(iVar7 + 0xc) + 4);
  }
  uVar3 = *(undefined4 *)(unaff_r7 + 0x24);
  uVar6 = *(undefined4 *)(unaff_r7 + 0xc);
  iVar7 = *(int *)(unaff_r7 + 0x58);
  *(undefined1 **)(&stack0x00000004 + iVar1) = &stack0x00000010 + iVar1;
  *(int *)(&stack0x00000008 + iVar1) = in_r12;
  uVar4 = *(undefined4 *)(unaff_r7 + 0x14);
  uVar2 = *(undefined4 *)(unaff_r7 + 0x18);
  *(undefined4 *)(&stack0x0000000c + iVar1) = 0;
  *(undefined4 *)(&stack0x00000000 + iVar1) = 0;
  uVar2 = FUN_0c78b1c4(uVar2,uVar3,uVar4);
  *(undefined4 *)(unaff_r7 + 0x24) = uVar2;
  puVar8 = *(undefined4 **)(unaff_r7 + 0x10);
  if (*(int *)(unaff_r7 + 0x24) == 0) {
    FUN_0c780fc8(3,0x2cc8447c,0x2cc84294,0x1ab);
    FUN_0c7a20a0(uVar6,*(undefined4 *)(iVar7 + 0x10),0x2cc844a4,0xffffffff);
    FUN_0c7a20a0(uVar6,*(undefined4 *)(iVar7 + 0x14));
    charger_chg_proc_algostop(uVar6,*(undefined4 *)(iVar7 + 0xc));
    charger_chg_proc_algostop(uVar6,*(undefined4 *)(iVar7 + 0x10));
    charger_chg_proc_algostop(uVar6,*(undefined4 *)(iVar7 + 0x14));
    aod_alarm_cb(*(undefined4 *)(unaff_r7 + 0x20));
    FUN_0c78b00c(*(undefined4 *)(unaff_r7 + 0x1c));
  }
  else {
    uVar2 = *(undefined4 *)(unaff_r7 + 0x20);
    iVar1 = FUN_0c78b2e4(uVar2,*(undefined4 *)(unaff_r7 + 0x24),*(undefined4 *)(unaff_r7 + 0x1c),0);
    puVar8[3] = iVar1;
    puVar8[2] = *(undefined4 *)(unaff_r7 + 0x2c);
    puVar8[1] = *(undefined4 *)(unaff_r7 + 0x28);
    *puVar8 = uVar2;
    FUN_0c780ff4(1,0x2cc844bc,0x2cc84294,0x1b3);
    if (iVar1 == 0) {
      FUN_0c7a20a0(uVar6,*(undefined4 *)(iVar7 + 0xc));
    }
    else {
      FUN_0c7a20a0(uVar6,*(undefined4 *)(iVar7 + 0x10),0x2cc84518,iVar1);
    }
    FUN_0c7a20a0(uVar6,*(undefined4 *)(iVar7 + 0x14));
    charger_chg_proc_algostop(uVar6,*(undefined4 *)(iVar7 + 0xc));
    charger_chg_proc_algostop(uVar6,*(undefined4 *)(iVar7 + 0x10));
    charger_chg_proc_algostop(uVar6,*(undefined4 *)(iVar7 + 0x14));
    aod_alarm_cb(*(undefined4 *)(unaff_r7 + 0x20));
    FUN_0c78b00c(*(undefined4 *)(unaff_r7 + 0x1c));
    if (*(int *)(unaff_r7 + 0x24) != 0) {
      FUN_0c78b104(*(int *)(unaff_r7 + 0x24));
      return;
    }
  }
  return;
}


