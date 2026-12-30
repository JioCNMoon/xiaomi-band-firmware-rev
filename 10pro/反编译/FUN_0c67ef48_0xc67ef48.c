// FUN_0c67ef48 @ 0xc67ef48  (thumb)

int FUN_0c67ef48(undefined4 param_1,undefined4 param_2,undefined1 *param_3,code *param_4)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 unaff_r4;
  undefined4 uVar7;
  undefined4 unaff_r5;
  undefined4 unaff_r6;
  code *pcVar8;
  undefined4 unaff_r7;
  undefined4 unaff_r8;
  undefined4 unaff_r9;
  undefined4 unaff_r10;
  undefined4 in_lr;
  undefined8 uVar9;
  undefined8 uVar10;
  
  uVar10 = CONCAT44(param_2,param_1);
  uVar9 = CONCAT44(unaff_r6,unaff_r5);
  while( true ) {
    iVar4 = (int)uVar10;
    *(undefined4 *)((int)register0x00000054 + -4) = unaff_r4;
    uVar7 = *(undefined4 *)(param_4 + 0x3c);
    *(int *)(iVar4 + 0xc) = (int)((ulonglong)uVar10 >> 0x20);
    *(undefined1 **)(iVar4 + 0x18) = param_3;
    *(undefined4 *)(param_4 + 0x40) = uVar7;
    uVar7 = *(undefined4 *)((int)register0x00000054 + -4);
    *(undefined4 *)((int)register0x00000054 + -4) = in_lr;
    *(undefined4 *)((int)register0x00000054 + -8) = unaff_r10;
    *(undefined4 *)((int)register0x00000054 + -0xc) = unaff_r9;
    *(undefined4 *)((int)register0x00000054 + -0x10) = unaff_r8;
    *(undefined4 *)((int)register0x00000054 + -0x14) = unaff_r7;
    *(undefined8 *)((int)register0x00000054 + -0x1c) = uVar9;
    *(undefined4 *)((int)register0x00000054 + -0x20) = uVar7;
    pcVar8 = *(code **)(iVar4 + 0xc);
    unaff_r8 = *(undefined4 *)(iVar4 + 0x18);
    puVar1 = (undefined4 *)((int)register0x00000054 + -0x3f0);
    uVar7 = *(undefined4 *)(param_4 + 8);
    uVar5 = *(undefined4 *)(param_4 + 0xc);
    uVar6 = *(undefined4 *)(param_4 + 0x10);
    *(undefined4 *)((int)register0x00000054 + -0x3ec) = *(undefined4 *)(param_4 + 4);
    *(undefined4 *)((int)register0x00000054 + -1000) = uVar7;
    *(undefined4 *)((int)register0x00000054 + -0x3e4) = uVar5;
    *(undefined4 *)((int)register0x00000054 + -0x3e0) = uVar6;
    uVar7 = *(undefined4 *)(param_4 + 0x18);
    uVar5 = *(undefined4 *)(param_4 + 0x1c);
    uVar6 = *(undefined4 *)(param_4 + 0x20);
    *(undefined4 *)((int)register0x00000054 + -0x3dc) = *(undefined4 *)(param_4 + 0x14);
    *(undefined4 *)((int)register0x00000054 + -0x3d8) = uVar7;
    *(undefined4 *)((int)register0x00000054 + -0x3d4) = uVar5;
    *(undefined4 *)((int)register0x00000054 + -0x3d0) = uVar6;
    uVar7 = *(undefined4 *)(param_4 + 0x28);
    uVar5 = *(undefined4 *)(param_4 + 0x2c);
    uVar6 = *(undefined4 *)(param_4 + 0x30);
    *(undefined4 *)((int)register0x00000054 + -0x3cc) = *(undefined4 *)(param_4 + 0x24);
    *(undefined4 *)((int)register0x00000054 + -0x3c8) = uVar7;
    *(undefined4 *)((int)register0x00000054 + -0x3c4) = uVar5;
    *(undefined4 *)((int)register0x00000054 + -0x3c0) = uVar6;
    uVar7 = *(undefined4 *)(param_4 + 0x38);
    uVar5 = *(undefined4 *)(param_4 + 0x3c);
    uVar6 = *(undefined4 *)(param_4 + 0x40);
    *(undefined4 *)((int)register0x00000054 + -0x3bc) = *(undefined4 *)(param_4 + 0x34);
    *(undefined4 *)((int)register0x00000054 + -0x3b8) = uVar7;
    *(undefined4 *)((int)register0x00000054 + -0x3b4) = uVar5;
    *(undefined4 *)((int)register0x00000054 + -0x3b0) = uVar6;
    *puVar1 = 0;
    do {
      unaff_r10 = 9;
      iVar3 = FUN_0c67ecbc(iVar4,*(undefined4 *)((int)register0x00000054 + -0x3b0));
      if (iVar3 != 0) {
        *(undefined4 *)((int)register0x00000054 + -0x3a8) =
             *(undefined4 *)((int)register0x00000054 + -0x3b8);
        *(undefined4 **)((int)register0x00000054 + -0x400) = puVar1;
        *(undefined4 *)((int)register0x00000054 + -0x3fc) = unaff_r8;
        iVar4 = (*pcVar8)(1,0x19,iVar4,iVar4);
        if (iVar4 != 0) {
          return 9;
        }
        return iVar3;
      }
      *(undefined4 *)(iVar4 + 0x14) = *(undefined4 *)((int)register0x00000054 + -0x3b0);
      func_0x0c4c8db0((undefined1 *)((int)register0x00000054 + -0x208),puVar1,0x1e8);
      iVar3 = (**(code **)(iVar4 + 0x10))(9,iVar4,(undefined1 *)((int)register0x00000054 + -0x208));
      *(undefined4 *)((int)register0x00000054 + -0x3f4) =
           *(undefined4 *)((int)register0x00000054 + -0x1d0);
      *(undefined4 *)((int)register0x00000054 + -0x3a8) =
           *(undefined4 *)((int)register0x00000054 + -0x3f4);
      *(undefined4 **)((int)register0x00000054 + -0x400) = puVar1;
      *(undefined4 *)((int)register0x00000054 + -0x3fc) = unaff_r8;
      iVar2 = (*pcVar8)(1,9,iVar4,iVar4);
      if (iVar2 != 0) {
        return 9;
      }
      func_0x0c4c8db0(puVar1,(undefined1 *)((int)register0x00000054 + -0x208),0x1e8);
    } while (iVar3 == 8);
    if (iVar3 != 7) {
      return 9;
    }
    FUN_0c67edb8(0,*(undefined4 *)((int)register0x00000054 + -0x3b0));
    uVar7 = 0xc67eee1;
    uVar9 = FUN_0c67f674((undefined1 *)((int)register0x00000054 + -0x3ec));
    iVar2 = (int)((ulonglong)uVar9 >> 0x20);
    iVar3 = (int)uVar9;
    *(undefined4 *)((int)register0x00000054 + -0x404) = uVar7;
    *(code **)((int)register0x00000054 + -0x408) = pcVar8;
    *(int *)((int)register0x00000054 + -0x40c) = iVar4;
    *(undefined4 **)((int)register0x00000054 + -0x410) = puVar1;
    *(undefined4 *)((int)register0x00000054 + -0x414) = 0;
    *(undefined4 *)(iVar2 + 0x40) = *(undefined4 *)(iVar2 + 0x3c);
    unaff_r7 = 0xffffffff;
    uVar7 = *(undefined4 *)(iVar2 + 8);
    uVar5 = *(undefined4 *)(iVar2 + 0xc);
    uVar6 = *(undefined4 *)(iVar2 + 0x10);
    *(undefined4 *)((int)register0x00000054 + -0x5fc) = *(undefined4 *)(iVar2 + 4);
    *(undefined4 *)((int)register0x00000054 + -0x5f8) = uVar7;
    *(undefined4 *)((int)register0x00000054 + -0x5f4) = uVar5;
    *(undefined4 *)((int)register0x00000054 + -0x5f0) = uVar6;
    uVar7 = *(undefined4 *)(iVar2 + 0x18);
    uVar5 = *(undefined4 *)(iVar2 + 0x1c);
    uVar6 = *(undefined4 *)(iVar2 + 0x20);
    *(undefined4 *)((int)register0x00000054 + -0x5ec) = *(undefined4 *)(iVar2 + 0x14);
    *(undefined4 *)((int)register0x00000054 + -0x5e8) = uVar7;
    *(undefined4 *)((int)register0x00000054 + -0x5e4) = uVar5;
    *(undefined4 *)((int)register0x00000054 + -0x5e0) = uVar6;
    uVar7 = *(undefined4 *)(iVar2 + 0x28);
    uVar5 = *(undefined4 *)(iVar2 + 0x2c);
    uVar6 = *(undefined4 *)(iVar2 + 0x30);
    *(undefined4 *)((int)register0x00000054 + -0x5dc) = *(undefined4 *)(iVar2 + 0x24);
    *(undefined4 *)((int)register0x00000054 + -0x5d8) = uVar7;
    *(undefined4 *)((int)register0x00000054 + -0x5d4) = uVar5;
    *(undefined4 *)((int)register0x00000054 + -0x5d0) = uVar6;
    uVar7 = *(undefined4 *)(iVar2 + 0x38);
    uVar5 = *(undefined4 *)(iVar2 + 0x3c);
    uVar6 = *(undefined4 *)(iVar2 + 0x40);
    *(undefined4 *)((int)register0x00000054 + -0x5cc) = *(undefined4 *)(iVar2 + 0x34);
    *(undefined4 *)((int)register0x00000054 + -0x5c8) = uVar7;
    *(undefined4 *)((int)register0x00000054 + -0x5c4) = uVar5;
    *(undefined4 *)((int)register0x00000054 + -0x5c0) = uVar6;
    *(undefined4 *)((int)register0x00000054 + -0x600) = 0xffffffff;
    do {
      iVar4 = FUN_0c67ecbc(iVar3,*(undefined4 *)((int)register0x00000054 + -0x5c0));
      if (iVar4 != 0) {
        return 9;
      }
      param_4 = *(code **)(iVar3 + 0x10);
      param_3 = (undefined1 *)((int)register0x00000054 + -0x600);
      iVar4 = (*param_4)(0,iVar3);
    } while (iVar4 == 8);
    FUN_0c67ed54((undefined1 *)((int)register0x00000054 + -0x600));
    if (iVar4 != 6) break;
    in_lr = 0xc67ef47;
    uVar10 = _wearinput_process_online_state(iVar3,iVar2);
    unaff_r9 = 7;
    unaff_r4 = 6;
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x600);
  }
  return 9;
}


