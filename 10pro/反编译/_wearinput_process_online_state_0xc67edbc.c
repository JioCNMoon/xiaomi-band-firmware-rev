// _wearinput_process_online_state @ 0xc67edbc  (FUN_0c3a2658)

int _wearinput_process_online_state(int param_1,int param_2,int param_3)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined1 *puVar6;
  undefined4 uVar7;
  undefined4 unaff_r7;
  code *pcVar8;
  undefined4 unaff_r8;
  undefined4 unaff_r9;
  uint unaff_r10;
  undefined1 *puVar9;
  undefined4 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  
  do {
    iVar2 = func_0x0c67ecbc(param_1,*(undefined4 *)(param_2 + 0x40));
    if (iVar2 != 0) goto LAB_0c67edf6;
    *(undefined4 *)(param_1 + 0x14) = *(undefined4 *)(param_2 + 0x40);
    param_3 = param_2;
    iVar3 = (**(code **)(param_1 + 0x10))(1,param_1);
  } while (iVar3 == 8);
  if (iVar3 == 7) {
    func_0x0c67edb8(0,*(undefined4 *)(param_2 + 0x40));
    func_0x0c67f674(param_2 + 4);
  }
LAB_0c67edf6:
  uVar10 = 0xc67edfb;
  uVar11 = func_0x0c12bcb8();
  puVar9 = &stack0xfffffff0;
  while( true ) {
    iVar4 = (int)((ulonglong)uVar11 >> 0x20);
    iVar3 = (int)uVar11;
    *(undefined4 *)(puVar9 + -4) = uVar10;
    *(uint *)(puVar9 + -8) = unaff_r10;
    *(undefined4 *)(puVar9 + -0xc) = unaff_r9;
    *(undefined4 *)(puVar9 + -0x10) = unaff_r8;
    *(undefined4 *)(puVar9 + -0x14) = unaff_r7;
    *(int *)(puVar9 + -0x18) = param_2;
    *(int *)(puVar9 + -0x1c) = iVar2;
    *(int *)(puVar9 + -0x20) = param_1;
    pcVar8 = *(code **)(iVar3 + 0xc);
    unaff_r8 = *(undefined4 *)(iVar3 + 0x18);
    puVar1 = (undefined4 *)(puVar9 + -0x3f0);
    uVar10 = *(undefined4 *)(iVar4 + 8);
    uVar5 = *(undefined4 *)(iVar4 + 0xc);
    uVar7 = *(undefined4 *)(iVar4 + 0x10);
    *(undefined4 *)(puVar9 + -0x3ec) = *(undefined4 *)(iVar4 + 4);
    *(undefined4 *)(puVar9 + -1000) = uVar10;
    *(undefined4 *)(puVar9 + -0x3e4) = uVar5;
    *(undefined4 *)(puVar9 + -0x3e0) = uVar7;
    uVar10 = *(undefined4 *)(iVar4 + 0x18);
    uVar5 = *(undefined4 *)(iVar4 + 0x1c);
    uVar7 = *(undefined4 *)(iVar4 + 0x20);
    *(undefined4 *)(puVar9 + -0x3dc) = *(undefined4 *)(iVar4 + 0x14);
    *(undefined4 *)(puVar9 + -0x3d8) = uVar10;
    *(undefined4 *)(puVar9 + -0x3d4) = uVar5;
    *(undefined4 *)(puVar9 + -0x3d0) = uVar7;
    uVar10 = *(undefined4 *)(iVar4 + 0x28);
    uVar5 = *(undefined4 *)(iVar4 + 0x2c);
    uVar7 = *(undefined4 *)(iVar4 + 0x30);
    *(undefined4 *)(puVar9 + -0x3cc) = *(undefined4 *)(iVar4 + 0x24);
    *(undefined4 *)(puVar9 + -0x3c8) = uVar10;
    *(undefined4 *)(puVar9 + -0x3c4) = uVar5;
    *(undefined4 *)(puVar9 + -0x3c0) = uVar7;
    uVar10 = *(undefined4 *)(iVar4 + 0x38);
    uVar5 = *(undefined4 *)(iVar4 + 0x3c);
    uVar7 = *(undefined4 *)(iVar4 + 0x40);
    *(undefined4 *)(puVar9 + -0x3bc) = *(undefined4 *)(iVar4 + 0x34);
    *(undefined4 *)(puVar9 + -0x3b8) = uVar10;
    *(undefined4 *)(puVar9 + -0x3b4) = uVar5;
    *(undefined4 *)(puVar9 + -0x3b0) = uVar7;
    *puVar1 = 0;
    do {
      iVar2 = func_0x0c67ecbc(iVar3,*(undefined4 *)(puVar9 + -0x3b0));
      unaff_r10 = param_3 + 9U & 0xff;
      if (iVar2 != 0) {
        *(undefined4 *)(puVar9 + -0x3a8) = *(undefined4 *)(puVar9 + -0x3b8);
        *(undefined4 **)(puVar9 + -0x400) = puVar1;
        *(undefined4 *)(puVar9 + -0x3fc) = unaff_r8;
        iVar3 = (*pcVar8)(1,unaff_r10 | 0x10,iVar3,iVar3);
        if (iVar3 != 0) {
          return 9;
        }
        return iVar2;
      }
      *(undefined4 *)(iVar3 + 0x14) = *(undefined4 *)(puVar9 + -0x3b0);
      func_0x0c4c8db0(puVar9 + -0x208,puVar1,0x1e8);
      iVar2 = (**(code **)(iVar3 + 0x10))(unaff_r10,iVar3,puVar9 + -0x208);
      *(undefined4 *)(puVar9 + -0x3f4) = *(undefined4 *)(puVar9 + -0x1d0);
      *(undefined4 *)(puVar9 + -0x3a8) = *(undefined4 *)(puVar9 + -0x3f4);
      *(undefined4 **)(puVar9 + -0x400) = puVar1;
      *(undefined4 *)(puVar9 + -0x3fc) = unaff_r8;
      iVar4 = (*pcVar8)(1,param_3 + 9U,iVar3,iVar3);
      if (iVar4 != 0) {
        return 9;
      }
      func_0x0c4c8db0(puVar1,puVar9 + -0x208,0x1e8);
      param_3 = 0;
    } while (iVar2 == 8);
    if (iVar2 != 7) {
      return 9;
    }
    func_0x0c67edb8(0,*(undefined4 *)(puVar9 + -0x3b0));
    uVar10 = 0xc67eee1;
    uVar11 = func_0x0c67f674(puVar9 + -0x3ec);
    param_2 = (int)((ulonglong)uVar11 >> 0x20);
    iVar2 = (int)uVar11;
    *(undefined4 *)(puVar9 + -0x404) = uVar10;
    *(code **)(puVar9 + -0x408) = pcVar8;
    *(int *)(puVar9 + -0x40c) = iVar3;
    *(undefined4 **)(puVar9 + -0x410) = puVar1;
    *(undefined4 *)(puVar9 + -0x414) = 0;
    *(undefined4 *)(param_2 + 0x40) = *(undefined4 *)(param_2 + 0x3c);
    unaff_r7 = 0xffffffff;
    uVar10 = *(undefined4 *)(param_2 + 8);
    uVar5 = *(undefined4 *)(param_2 + 0xc);
    uVar7 = *(undefined4 *)(param_2 + 0x10);
    *(undefined4 *)(puVar9 + -0x5fc) = *(undefined4 *)(param_2 + 4);
    *(undefined4 *)(puVar9 + -0x5f8) = uVar10;
    *(undefined4 *)(puVar9 + -0x5f4) = uVar5;
    *(undefined4 *)(puVar9 + -0x5f0) = uVar7;
    uVar10 = *(undefined4 *)(param_2 + 0x18);
    uVar5 = *(undefined4 *)(param_2 + 0x1c);
    uVar7 = *(undefined4 *)(param_2 + 0x20);
    *(undefined4 *)(puVar9 + -0x5ec) = *(undefined4 *)(param_2 + 0x14);
    *(undefined4 *)(puVar9 + -0x5e8) = uVar10;
    *(undefined4 *)(puVar9 + -0x5e4) = uVar5;
    *(undefined4 *)(puVar9 + -0x5e0) = uVar7;
    uVar10 = *(undefined4 *)(param_2 + 0x28);
    uVar5 = *(undefined4 *)(param_2 + 0x2c);
    uVar7 = *(undefined4 *)(param_2 + 0x30);
    *(undefined4 *)(puVar9 + -0x5dc) = *(undefined4 *)(param_2 + 0x24);
    *(undefined4 *)(puVar9 + -0x5d8) = uVar10;
    *(undefined4 *)(puVar9 + -0x5d4) = uVar5;
    *(undefined4 *)(puVar9 + -0x5d0) = uVar7;
    uVar10 = *(undefined4 *)(param_2 + 0x38);
    uVar5 = *(undefined4 *)(param_2 + 0x3c);
    uVar7 = *(undefined4 *)(param_2 + 0x40);
    *(undefined4 *)(puVar9 + -0x5cc) = *(undefined4 *)(param_2 + 0x34);
    *(undefined4 *)(puVar9 + -0x5c8) = uVar10;
    *(undefined4 *)(puVar9 + -0x5c4) = uVar5;
    *(undefined4 *)(puVar9 + -0x5c0) = uVar7;
    *(undefined4 *)(puVar9 + -0x600) = 0xffffffff;
    do {
      iVar3 = func_0x0c67ecbc(iVar2,*(undefined4 *)(puVar9 + -0x5c0));
      if (iVar3 != 0) {
        return 9;
      }
      pcVar8 = *(code **)(iVar2 + 0x10);
      puVar6 = puVar9 + -0x600;
      iVar3 = (*pcVar8)(0,iVar2);
    } while (iVar3 == 8);
    func_0x0c67ed54(puVar9 + -0x600);
    if (iVar3 != 6) break;
    uVar10 = 0xc67ef47;
    uVar12 = _wearinput_process_online_state(iVar2,param_2);
    iVar3 = (int)uVar12;
    uVar11 = CONCAT44(pcVar8,iVar3);
    *(int *)(puVar9 + -0x604) = 6;
    uVar5 = *(undefined4 *)(pcVar8 + 0x3c);
    *(int *)(iVar3 + 0xc) = (int)((ulonglong)uVar12 >> 0x20);
    *(undefined1 **)(iVar3 + 0x18) = puVar6;
    param_3 = 0;
    *(undefined4 *)(pcVar8 + 0x40) = uVar5;
    param_1 = *(int *)(puVar9 + -0x604);
    unaff_r9 = 7;
    puVar9 = puVar9 + -0x600;
  }
  return 9;
}


