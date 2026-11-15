// _wearinput_process_device_changed @ 0xc67ef5c  (FUN_0c3a2658)

/* WARNING: Possible PIC construction at 0x0c67ef94: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c67ef98) */

int _wearinput_process_device_changed(int param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 *puVar4;
  int iVar5;
  undefined4 uVar6;
  code *pcVar7;
  int unaff_r4;
  undefined4 *puVar8;
  undefined4 *unaff_r5;
  int iVar9;
  code *unaff_r7;
  undefined4 unaff_r8;
  undefined4 unaff_r9;
  uint unaff_r10;
  undefined1 *puVar10;
  undefined1 *puVar11;
  undefined4 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  
  uVar14 = CONCAT44(param_2,param_1);
  puVar10 = &stack0xfffffff0;
  iVar9 = *(int *)(param_1 + 0xc);
  param_2[0x10] = *(undefined4 *)(param_1 + 0x14);
  if (iVar9 == 0) {
    iVar1 = (**(code **)(param_1 + 0x10))(2,param_1,param_2);
    if (iVar1 != 7) {
      if (iVar1 != 8) {
        uVar12 = 0xc67efa1;
        uVar14 = func_0x0c12bcb8();
        iVar1 = (int)((ulonglong)uVar14 >> 0x20);
        if (*(int *)((int)uVar14 + 0xc) == 0) {
          iVar1 = 0;
          puVar8 = param_2;
          puVar11 = puVar10;
          goto code_r0x0c67eee0;
        }
        iVar5 = 0;
        *(undefined4 *)(iVar1 + 0x40) = *(undefined4 *)(iVar1 + 0x3c);
        goto SUB_0c67edfc;
      }
      _wearinput_process_online_state(param_1,param_2);
    }
    func_0x0c67edb8(0,param_2[0x10]);
    uVar14 = func_0x0c67f674(param_2 + 1);
    unaff_r4 = param_1;
    unaff_r5 = param_2;
  }
  param_2 = unaff_r5;
  param_1 = unaff_r4;
  iVar5 = 1;
  uVar12 = 0xc67ef99;
SUB_0c67edfc:
  while( true ) {
    iVar2 = (int)((ulonglong)uVar14 >> 0x20);
    iVar1 = (int)uVar14;
    *(undefined4 *)(puVar10 + -4) = uVar12;
    *(uint *)(puVar10 + -8) = unaff_r10;
    *(undefined4 *)(puVar10 + -0xc) = unaff_r9;
    *(undefined4 *)(puVar10 + -0x10) = unaff_r8;
    *(code **)(puVar10 + -0x14) = unaff_r7;
    *(int *)(puVar10 + -0x18) = iVar9;
    *(undefined4 **)(puVar10 + -0x1c) = param_2;
    *(int *)(puVar10 + -0x20) = param_1;
    unaff_r7 = *(code **)(iVar1 + 0xc);
    unaff_r8 = *(undefined4 *)(iVar1 + 0x18);
    puVar8 = (undefined4 *)(puVar10 + -0x3f0);
    uVar12 = *(undefined4 *)(iVar2 + 8);
    uVar3 = *(undefined4 *)(iVar2 + 0xc);
    uVar6 = *(undefined4 *)(iVar2 + 0x10);
    *(undefined4 *)(puVar10 + -0x3ec) = *(undefined4 *)(iVar2 + 4);
    *(undefined4 *)(puVar10 + -1000) = uVar12;
    *(undefined4 *)(puVar10 + -0x3e4) = uVar3;
    *(undefined4 *)(puVar10 + -0x3e0) = uVar6;
    uVar12 = *(undefined4 *)(iVar2 + 0x18);
    uVar3 = *(undefined4 *)(iVar2 + 0x1c);
    uVar6 = *(undefined4 *)(iVar2 + 0x20);
    *(undefined4 *)(puVar10 + -0x3dc) = *(undefined4 *)(iVar2 + 0x14);
    *(undefined4 *)(puVar10 + -0x3d8) = uVar12;
    *(undefined4 *)(puVar10 + -0x3d4) = uVar3;
    *(undefined4 *)(puVar10 + -0x3d0) = uVar6;
    uVar12 = *(undefined4 *)(iVar2 + 0x28);
    uVar3 = *(undefined4 *)(iVar2 + 0x2c);
    uVar6 = *(undefined4 *)(iVar2 + 0x30);
    *(undefined4 *)(puVar10 + -0x3cc) = *(undefined4 *)(iVar2 + 0x24);
    *(undefined4 *)(puVar10 + -0x3c8) = uVar12;
    *(undefined4 *)(puVar10 + -0x3c4) = uVar3;
    *(undefined4 *)(puVar10 + -0x3c0) = uVar6;
    uVar12 = *(undefined4 *)(iVar2 + 0x38);
    uVar3 = *(undefined4 *)(iVar2 + 0x3c);
    uVar6 = *(undefined4 *)(iVar2 + 0x40);
    *(undefined4 *)(puVar10 + -0x3bc) = *(undefined4 *)(iVar2 + 0x34);
    *(undefined4 *)(puVar10 + -0x3b8) = uVar12;
    *(undefined4 *)(puVar10 + -0x3b4) = uVar3;
    *(undefined4 *)(puVar10 + -0x3b0) = uVar6;
    *puVar8 = 0;
    do {
      unaff_r10 = iVar5 + 9;
      iVar9 = func_0x0c67ecbc(iVar1,*(undefined4 *)(puVar10 + -0x3b0));
      if (iVar9 != 0) {
        *(undefined4 *)(puVar10 + -0x3a8) = *(undefined4 *)(puVar10 + -0x3b8);
        *(undefined4 **)(puVar10 + -0x400) = puVar8;
        *(undefined4 *)(puVar10 + -0x3fc) = unaff_r8;
        iVar1 = (*unaff_r7)(1,unaff_r10 | 0x10,iVar1,iVar1);
        if (iVar1 != 0) {
          return 9;
        }
        return iVar9;
      }
      *(undefined4 *)(iVar1 + 0x14) = *(undefined4 *)(puVar10 + -0x3b0);
      func_0x0c4c8db0(puVar10 + -0x208,puVar8,0x1e8);
      iVar9 = (**(code **)(iVar1 + 0x10))(unaff_r10,iVar1,puVar10 + -0x208);
      *(undefined4 *)(puVar10 + -0x3f4) = *(undefined4 *)(puVar10 + -0x1d0);
      *(undefined4 *)(puVar10 + -0x3a8) = *(undefined4 *)(puVar10 + -0x3f4);
      *(undefined4 **)(puVar10 + -0x400) = puVar8;
      *(undefined4 *)(puVar10 + -0x3fc) = unaff_r8;
      iVar5 = (*unaff_r7)(1,unaff_r10,iVar1,iVar1);
      if (iVar5 != 0) {
        return 9;
      }
      func_0x0c4c8db0(puVar8,puVar10 + -0x208,0x1e8);
      iVar5 = 0;
    } while (iVar9 == 8);
    if (iVar9 != 7) {
      return 9;
    }
    func_0x0c67edb8(0,*(undefined4 *)(puVar10 + -0x3b0));
    uVar12 = 0xc67eee1;
    uVar14 = func_0x0c67f674(puVar10 + -0x3ec);
    param_1 = 0;
    unaff_r9 = 7;
    puVar11 = puVar10 + -0x400;
code_r0x0c67eee0:
    iVar9 = (int)((ulonglong)uVar14 >> 0x20);
    param_2 = (undefined4 *)uVar14;
    *(undefined4 *)(puVar11 + -4) = uVar12;
    *(code **)(puVar11 + -8) = unaff_r7;
    *(int *)(puVar11 + -0xc) = iVar1;
    *(undefined4 **)(puVar11 + -0x10) = puVar8;
    *(int *)(puVar11 + -0x14) = param_1;
    puVar10 = puVar11 + -0x200;
    *(undefined4 *)(iVar9 + 0x40) = *(undefined4 *)(iVar9 + 0x3c);
    unaff_r7 = (code *)0xffffffff;
    uVar12 = *(undefined4 *)(iVar9 + 8);
    uVar3 = *(undefined4 *)(iVar9 + 0xc);
    uVar6 = *(undefined4 *)(iVar9 + 0x10);
    *(undefined4 *)(puVar11 + -0x1fc) = *(undefined4 *)(iVar9 + 4);
    *(undefined4 *)(puVar11 + -0x1f8) = uVar12;
    *(undefined4 *)(puVar11 + -500) = uVar3;
    *(undefined4 *)(puVar11 + -0x1f0) = uVar6;
    uVar12 = *(undefined4 *)(iVar9 + 0x18);
    uVar3 = *(undefined4 *)(iVar9 + 0x1c);
    uVar6 = *(undefined4 *)(iVar9 + 0x20);
    *(undefined4 *)(puVar11 + -0x1ec) = *(undefined4 *)(iVar9 + 0x14);
    *(undefined4 *)(puVar11 + -0x1e8) = uVar12;
    *(undefined4 *)(puVar11 + -0x1e4) = uVar3;
    *(undefined4 *)(puVar11 + -0x1e0) = uVar6;
    uVar12 = *(undefined4 *)(iVar9 + 0x28);
    uVar3 = *(undefined4 *)(iVar9 + 0x2c);
    uVar6 = *(undefined4 *)(iVar9 + 0x30);
    *(undefined4 *)(puVar11 + -0x1dc) = *(undefined4 *)(iVar9 + 0x24);
    *(undefined4 *)(puVar11 + -0x1d8) = uVar12;
    *(undefined4 *)(puVar11 + -0x1d4) = uVar3;
    *(undefined4 *)(puVar11 + -0x1d0) = uVar6;
    uVar12 = *(undefined4 *)(iVar9 + 0x38);
    uVar3 = *(undefined4 *)(iVar9 + 0x3c);
    uVar6 = *(undefined4 *)(iVar9 + 0x40);
    *(undefined4 *)(puVar11 + -0x1cc) = *(undefined4 *)(iVar9 + 0x34);
    *(undefined4 *)(puVar11 + -0x1c8) = uVar12;
    *(undefined4 *)(puVar11 + -0x1c4) = uVar3;
    *(undefined4 *)(puVar11 + -0x1c0) = uVar6;
    *(undefined4 *)(puVar11 + -0x200) = 0xffffffff;
    do {
      iVar1 = func_0x0c67ecbc(param_2,*(undefined4 *)(puVar11 + -0x1c0));
      if (iVar1 != 0) {
        return 9;
      }
      pcVar7 = (code *)param_2[4];
      puVar4 = puVar11 + -0x200;
      iVar1 = (*pcVar7)(0,param_2);
    } while (iVar1 == 8);
    func_0x0c67ed54(puVar11 + -0x200);
    if (iVar1 != 6) break;
    uVar12 = 0xc67ef47;
    uVar13 = _wearinput_process_online_state(param_2,iVar9);
    iVar1 = (int)uVar13;
    uVar14 = CONCAT44(pcVar7,iVar1);
    *(int *)(puVar11 + -0x204) = 6;
    uVar3 = *(undefined4 *)(pcVar7 + 0x3c);
    *(int *)(iVar1 + 0xc) = (int)((ulonglong)uVar13 >> 0x20);
    *(undefined1 **)(iVar1 + 0x18) = puVar4;
    iVar5 = 0;
    *(undefined4 *)(pcVar7 + 0x40) = uVar3;
    param_1 = *(int *)(puVar11 + -0x204);
  }
  return 9;
}


