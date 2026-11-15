// _wearinput_update_device_detail @ 0xc67eee0  (FUN_0c3a2658)

int _wearinput_update_device_detail(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined1 *puVar6;
  undefined4 uVar7;
  code *pcVar8;
  undefined4 unaff_r4;
  undefined4 *unaff_r5;
  int unaff_r6;
  code *unaff_r7;
  undefined4 unaff_r8;
  undefined4 unaff_r9;
  undefined4 unaff_r10;
  undefined4 in_lr;
  undefined8 uVar9;
  undefined8 uVar10;
  
  uVar9 = CONCAT44(param_2,param_1);
  do {
    iVar2 = (int)((ulonglong)uVar9 >> 0x20);
    iVar1 = (int)uVar9;
    *(undefined4 *)((int)register0x00000054 + -4) = in_lr;
    *(code **)((int)register0x00000054 + -8) = unaff_r7;
    *(int *)((int)register0x00000054 + -0xc) = unaff_r6;
    *(undefined4 **)((int)register0x00000054 + -0x10) = unaff_r5;
    *(undefined4 *)((int)register0x00000054 + -0x14) = unaff_r4;
    *(undefined4 *)(iVar2 + 0x40) = *(undefined4 *)(iVar2 + 0x3c);
    uVar4 = *(undefined4 *)(iVar2 + 8);
    uVar5 = *(undefined4 *)(iVar2 + 0xc);
    uVar7 = *(undefined4 *)(iVar2 + 0x10);
    *(undefined4 *)((int)register0x00000054 + -0x1fc) = *(undefined4 *)(iVar2 + 4);
    *(undefined4 *)((int)register0x00000054 + -0x1f8) = uVar4;
    *(undefined4 *)((int)register0x00000054 + -500) = uVar5;
    *(undefined4 *)((int)register0x00000054 + -0x1f0) = uVar7;
    uVar4 = *(undefined4 *)(iVar2 + 0x18);
    uVar5 = *(undefined4 *)(iVar2 + 0x1c);
    uVar7 = *(undefined4 *)(iVar2 + 0x20);
    *(undefined4 *)((int)register0x00000054 + -0x1ec) = *(undefined4 *)(iVar2 + 0x14);
    *(undefined4 *)((int)register0x00000054 + -0x1e8) = uVar4;
    *(undefined4 *)((int)register0x00000054 + -0x1e4) = uVar5;
    *(undefined4 *)((int)register0x00000054 + -0x1e0) = uVar7;
    uVar4 = *(undefined4 *)(iVar2 + 0x28);
    uVar5 = *(undefined4 *)(iVar2 + 0x2c);
    uVar7 = *(undefined4 *)(iVar2 + 0x30);
    *(undefined4 *)((int)register0x00000054 + -0x1dc) = *(undefined4 *)(iVar2 + 0x24);
    *(undefined4 *)((int)register0x00000054 + -0x1d8) = uVar4;
    *(undefined4 *)((int)register0x00000054 + -0x1d4) = uVar5;
    *(undefined4 *)((int)register0x00000054 + -0x1d0) = uVar7;
    uVar4 = *(undefined4 *)(iVar2 + 0x38);
    uVar5 = *(undefined4 *)(iVar2 + 0x3c);
    uVar7 = *(undefined4 *)(iVar2 + 0x40);
    *(undefined4 *)((int)register0x00000054 + -0x1cc) = *(undefined4 *)(iVar2 + 0x34);
    *(undefined4 *)((int)register0x00000054 + -0x1c8) = uVar4;
    *(undefined4 *)((int)register0x00000054 + -0x1c4) = uVar5;
    *(undefined4 *)((int)register0x00000054 + -0x1c0) = uVar7;
    *(undefined4 *)((int)register0x00000054 + -0x200) = 0xffffffff;
    do {
      iVar3 = func_0x0c67ecbc(iVar1,*(undefined4 *)((int)register0x00000054 + -0x1c0));
      if (iVar3 != 0) {
        return 9;
      }
      pcVar8 = *(code **)(iVar1 + 0x10);
      puVar6 = (undefined1 *)((int)register0x00000054 + -0x200);
      iVar3 = (*pcVar8)(0,iVar1);
    } while (iVar3 == 8);
    func_0x0c67ed54((undefined1 *)((int)register0x00000054 + -0x200));
    if (iVar3 != 6) {
      return 9;
    }
    uVar5 = 0xc67ef47;
    uVar10 = _wearinput_process_online_state(iVar1,iVar2);
    unaff_r6 = (int)uVar10;
    *(undefined4 *)((int)register0x00000054 + -0x204) = 6;
    uVar4 = *(undefined4 *)(pcVar8 + 0x3c);
    *(int *)(unaff_r6 + 0xc) = (int)((ulonglong)uVar10 >> 0x20);
    *(undefined1 **)(unaff_r6 + 0x18) = puVar6;
    *(undefined4 *)(pcVar8 + 0x40) = uVar4;
    uVar4 = *(undefined4 *)((int)register0x00000054 + -0x204);
    *(undefined4 *)((int)register0x00000054 + -0x204) = uVar5;
    *(undefined4 *)((int)register0x00000054 + -0x208) = unaff_r10;
    *(undefined4 *)((int)register0x00000054 + -0x20c) = unaff_r9;
    *(undefined4 *)((int)register0x00000054 + -0x210) = unaff_r8;
    *(undefined4 *)((int)register0x00000054 + -0x214) = 0xffffffff;
    *(undefined8 *)((int)register0x00000054 + -0x21c) = uVar9;
    *(undefined4 *)((int)register0x00000054 + -0x220) = uVar4;
    unaff_r7 = *(code **)(unaff_r6 + 0xc);
    unaff_r8 = *(undefined4 *)(unaff_r6 + 0x18);
    unaff_r5 = (undefined4 *)((int)register0x00000054 + -0x5f0);
    uVar4 = *(undefined4 *)(pcVar8 + 8);
    uVar5 = *(undefined4 *)(pcVar8 + 0xc);
    uVar7 = *(undefined4 *)(pcVar8 + 0x10);
    *(undefined4 *)((int)register0x00000054 + -0x5ec) = *(undefined4 *)(pcVar8 + 4);
    *(undefined4 *)((int)register0x00000054 + -0x5e8) = uVar4;
    *(undefined4 *)((int)register0x00000054 + -0x5e4) = uVar5;
    *(undefined4 *)((int)register0x00000054 + -0x5e0) = uVar7;
    uVar4 = *(undefined4 *)(pcVar8 + 0x18);
    uVar5 = *(undefined4 *)(pcVar8 + 0x1c);
    uVar7 = *(undefined4 *)(pcVar8 + 0x20);
    *(undefined4 *)((int)register0x00000054 + -0x5dc) = *(undefined4 *)(pcVar8 + 0x14);
    *(undefined4 *)((int)register0x00000054 + -0x5d8) = uVar4;
    *(undefined4 *)((int)register0x00000054 + -0x5d4) = uVar5;
    *(undefined4 *)((int)register0x00000054 + -0x5d0) = uVar7;
    uVar4 = *(undefined4 *)(pcVar8 + 0x28);
    uVar5 = *(undefined4 *)(pcVar8 + 0x2c);
    uVar7 = *(undefined4 *)(pcVar8 + 0x30);
    *(undefined4 *)((int)register0x00000054 + -0x5cc) = *(undefined4 *)(pcVar8 + 0x24);
    *(undefined4 *)((int)register0x00000054 + -0x5c8) = uVar4;
    *(undefined4 *)((int)register0x00000054 + -0x5c4) = uVar5;
    *(undefined4 *)((int)register0x00000054 + -0x5c0) = uVar7;
    uVar4 = *(undefined4 *)(pcVar8 + 0x38);
    uVar5 = *(undefined4 *)(pcVar8 + 0x3c);
    uVar7 = *(undefined4 *)(pcVar8 + 0x40);
    *(undefined4 *)((int)register0x00000054 + -0x5bc) = *(undefined4 *)(pcVar8 + 0x34);
    *(undefined4 *)((int)register0x00000054 + -0x5b8) = uVar4;
    *(undefined4 *)((int)register0x00000054 + -0x5b4) = uVar5;
    *(undefined4 *)((int)register0x00000054 + -0x5b0) = uVar7;
    *unaff_r5 = 0;
    do {
      unaff_r10 = 9;
      iVar1 = func_0x0c67ecbc(unaff_r6,*(undefined4 *)((int)register0x00000054 + -0x5b0));
      if (iVar1 != 0) {
        *(undefined4 *)((int)register0x00000054 + -0x5a8) =
             *(undefined4 *)((int)register0x00000054 + -0x5b8);
        *(undefined4 **)((int)register0x00000054 + -0x600) = unaff_r5;
        *(undefined4 *)((int)register0x00000054 + -0x5fc) = unaff_r8;
        iVar2 = (*unaff_r7)(1,0x19,unaff_r6,unaff_r6);
        if (iVar2 != 0) {
          return 9;
        }
        return iVar1;
      }
      *(undefined4 *)(unaff_r6 + 0x14) = *(undefined4 *)((int)register0x00000054 + -0x5b0);
      func_0x0c4c8db0((undefined1 *)((int)register0x00000054 + -0x408),unaff_r5,0x1e8);
      iVar1 = (**(code **)(unaff_r6 + 0x10))
                        (9,unaff_r6,(undefined1 *)((int)register0x00000054 + -0x408));
      *(undefined4 *)((int)register0x00000054 + -0x5f4) =
           *(undefined4 *)((int)register0x00000054 + -0x3d0);
      *(undefined4 *)((int)register0x00000054 + -0x5a8) =
           *(undefined4 *)((int)register0x00000054 + -0x5f4);
      *(undefined4 **)((int)register0x00000054 + -0x600) = unaff_r5;
      *(undefined4 *)((int)register0x00000054 + -0x5fc) = unaff_r8;
      iVar2 = (*unaff_r7)(1,9,unaff_r6,unaff_r6);
      if (iVar2 != 0) {
        return 9;
      }
      func_0x0c4c8db0(unaff_r5,(undefined1 *)((int)register0x00000054 + -0x408),0x1e8);
    } while (iVar1 == 8);
    if (iVar1 != 7) {
      return 9;
    }
    func_0x0c67edb8(0,*(undefined4 *)((int)register0x00000054 + -0x5b0));
    in_lr = 0xc67eee1;
    uVar9 = func_0x0c67f674((undefined1 *)((int)register0x00000054 + -0x5ec));
    unaff_r4 = 0;
    unaff_r9 = 7;
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x600);
  } while( true );
}


