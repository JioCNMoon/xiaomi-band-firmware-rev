/* _wearinput_process_device_changed @ 0xc67ef5c */

int _wearinput_process_device_changed(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  code *pcVar8;
  undefined4 *unaff_r4;
  undefined4 unaff_r5;
  undefined4 unaff_r6;
  code *pcVar9;
  undefined4 unaff_r7;
  undefined4 unaff_r8;
  undefined4 unaff_r9;
  undefined4 unaff_r10;
  undefined4 *in_r12;
  undefined8 uVar10;
  undefined8 uVar11;
  
  uVar10 = CONCAT44(unaff_r6,unaff_r5);
  do {
    iVar2 = (int)uVar10;
    uVar4 = in_r12[1];
    uVar5 = in_r12[2];
    uVar7 = in_r12[3];
    *unaff_r4 = *in_r12;
    unaff_r4[1] = uVar4;
    unaff_r4[2] = uVar5;
    unaff_r4[3] = uVar7;
    *(undefined4 *)register0x00000054 = unaff_r7;
    do {
      iVar3 = func_0x0c67ed10(iVar2,*(undefined4 *)((int)register0x00000054 + 0x40));
      if (iVar3 != 0) {
        return 9;
      }
      pcVar8 = *(code **)(iVar2 + 0x10);
      puVar6 = (undefined4 *)register0x00000054;
      iVar3 = (*pcVar8)(0,iVar2);
    } while (iVar3 == 8);
    func_0x0c67eda8(register0x00000054);
    if (iVar3 != 6) {
      return 9;
    }
    uVar5 = 0xc67ef9b;
    uVar11 = func_0x0c67ee10(iVar2,(int)((ulonglong)uVar10 >> 0x20));
    iVar2 = (int)uVar11;
    *(undefined4 *)((int)register0x00000054 + -4) = 6;
    uVar4 = *(undefined4 *)(pcVar8 + 0x3c);
    *(int *)(iVar2 + 0xc) = (int)((ulonglong)uVar11 >> 0x20);
    *(undefined4 **)(iVar2 + 0x18) = puVar6;
    *(undefined4 *)(pcVar8 + 0x40) = uVar4;
    uVar4 = *(undefined4 *)((int)register0x00000054 + -4);
    *(undefined4 *)((int)register0x00000054 + -4) = uVar5;
    *(undefined4 *)((int)register0x00000054 + -8) = unaff_r10;
    *(undefined4 *)((int)register0x00000054 + -0xc) = unaff_r9;
    *(undefined4 *)((int)register0x00000054 + -0x10) = unaff_r8;
    *(undefined4 *)((int)register0x00000054 + -0x14) = unaff_r7;
    *(undefined8 *)((int)register0x00000054 + -0x1c) = uVar10;
    *(undefined4 *)((int)register0x00000054 + -0x20) = uVar4;
    pcVar9 = *(code **)(iVar2 + 0xc);
    unaff_r8 = *(undefined4 *)(iVar2 + 0x18);
    puVar6 = (undefined4 *)((int)register0x00000054 + -0x3f0);
    uVar4 = *(undefined4 *)(pcVar8 + 8);
    uVar5 = *(undefined4 *)(pcVar8 + 0xc);
    uVar7 = *(undefined4 *)(pcVar8 + 0x10);
    *(undefined4 *)((int)register0x00000054 + -0x3ec) = *(undefined4 *)(pcVar8 + 4);
    *(undefined4 *)((int)register0x00000054 + -1000) = uVar4;
    *(undefined4 *)((int)register0x00000054 + -0x3e4) = uVar5;
    *(undefined4 *)((int)register0x00000054 + -0x3e0) = uVar7;
    uVar4 = *(undefined4 *)(pcVar8 + 0x18);
    uVar5 = *(undefined4 *)(pcVar8 + 0x1c);
    uVar7 = *(undefined4 *)(pcVar8 + 0x20);
    *(undefined4 *)((int)register0x00000054 + -0x3dc) = *(undefined4 *)(pcVar8 + 0x14);
    *(undefined4 *)((int)register0x00000054 + -0x3d8) = uVar4;
    *(undefined4 *)((int)register0x00000054 + -0x3d4) = uVar5;
    *(undefined4 *)((int)register0x00000054 + -0x3d0) = uVar7;
    uVar4 = *(undefined4 *)(pcVar8 + 0x28);
    uVar5 = *(undefined4 *)(pcVar8 + 0x2c);
    uVar7 = *(undefined4 *)(pcVar8 + 0x30);
    *(undefined4 *)((int)register0x00000054 + -0x3cc) = *(undefined4 *)(pcVar8 + 0x24);
    *(undefined4 *)((int)register0x00000054 + -0x3c8) = uVar4;
    *(undefined4 *)((int)register0x00000054 + -0x3c4) = uVar5;
    *(undefined4 *)((int)register0x00000054 + -0x3c0) = uVar7;
    uVar4 = *(undefined4 *)(pcVar8 + 0x38);
    uVar5 = *(undefined4 *)(pcVar8 + 0x3c);
    uVar7 = *(undefined4 *)(pcVar8 + 0x40);
    *(undefined4 *)((int)register0x00000054 + -0x3bc) = *(undefined4 *)(pcVar8 + 0x34);
    *(undefined4 *)((int)register0x00000054 + -0x3b8) = uVar4;
    *(undefined4 *)((int)register0x00000054 + -0x3b4) = uVar5;
    *(undefined4 *)((int)register0x00000054 + -0x3b0) = uVar7;
    *puVar6 = 0;
    do {
      unaff_r10 = 9;
      iVar3 = func_0x0c67ed10(iVar2,*(undefined4 *)((int)register0x00000054 + -0x3b0));
      if (iVar3 != 0) {
        *(undefined4 *)((int)register0x00000054 + -0x3a8) =
             *(undefined4 *)((int)register0x00000054 + -0x3b8);
        *(undefined4 **)((int)register0x00000054 + -0x400) = puVar6;
        *(undefined4 *)((int)register0x00000054 + -0x3fc) = unaff_r8;
        iVar2 = (*pcVar9)(1,0x19,iVar2,iVar2);
        if (iVar2 != 0) {
          return 9;
        }
        return iVar3;
      }
      *(undefined4 *)(iVar2 + 0x14) = *(undefined4 *)((int)register0x00000054 + -0x3b0);
      func_0x0c4c8e04((undefined4 *)((int)register0x00000054 + -0x208),puVar6,0x1e8);
      iVar3 = (**(code **)(iVar2 + 0x10))(9,iVar2,(undefined4 *)((int)register0x00000054 + -0x208));
      *(undefined4 *)((int)register0x00000054 + -0x3f4) =
           *(undefined4 *)((int)register0x00000054 + -0x1d0);
      *(undefined4 *)((int)register0x00000054 + -0x3a8) =
           *(undefined4 *)((int)register0x00000054 + -0x3f4);
      *(undefined4 **)((int)register0x00000054 + -0x400) = puVar6;
      *(undefined4 *)((int)register0x00000054 + -0x3fc) = unaff_r8;
      iVar1 = (*pcVar9)(1,9,iVar2,iVar2);
      if (iVar1 != 0) {
        return 9;
      }
      func_0x0c4c8e04(puVar6,(undefined4 *)((int)register0x00000054 + -0x208),0x1e8);
    } while (iVar3 == 8);
    if (iVar3 != 7) {
      return 9;
    }
    func_0x0c67ee0c(0,*(undefined4 *)((int)register0x00000054 + -0x3b0));
    uVar4 = 0xc67ef35;
    uVar10 = func_0x0c67f6c8((undefined4 *)((int)register0x00000054 + -0x3ec));
    iVar3 = (int)((ulonglong)uVar10 >> 0x20);
    *(undefined4 *)((int)register0x00000054 + -0x404) = uVar4;
    *(code **)((int)register0x00000054 + -0x408) = pcVar9;
    *(int *)((int)register0x00000054 + -0x40c) = iVar2;
    *(undefined4 **)((int)register0x00000054 + -0x410) = puVar6;
    *(undefined4 *)((int)register0x00000054 + -0x414) = 0;
    *(undefined4 *)(iVar3 + 0x40) = *(undefined4 *)(iVar3 + 0x3c);
    unaff_r7 = 0xffffffff;
    uVar4 = *(undefined4 *)(iVar3 + 8);
    uVar5 = *(undefined4 *)(iVar3 + 0xc);
    uVar7 = *(undefined4 *)(iVar3 + 0x10);
    *(undefined4 *)((int)register0x00000054 + -0x5fc) = *(undefined4 *)(iVar3 + 4);
    *(undefined4 *)((int)register0x00000054 + -0x5f8) = uVar4;
    *(undefined4 *)((int)register0x00000054 + -0x5f4) = uVar5;
    *(undefined4 *)((int)register0x00000054 + -0x5f0) = uVar7;
    uVar4 = *(undefined4 *)(iVar3 + 0x18);
    uVar5 = *(undefined4 *)(iVar3 + 0x1c);
    uVar7 = *(undefined4 *)(iVar3 + 0x20);
    *(undefined4 *)((int)register0x00000054 + -0x5ec) = *(undefined4 *)(iVar3 + 0x14);
    *(undefined4 *)((int)register0x00000054 + -0x5e8) = uVar4;
    *(undefined4 *)((int)register0x00000054 + -0x5e4) = uVar5;
    *(undefined4 *)((int)register0x00000054 + -0x5e0) = uVar7;
    uVar4 = *(undefined4 *)(iVar3 + 0x28);
    uVar5 = *(undefined4 *)(iVar3 + 0x2c);
    uVar7 = *(undefined4 *)(iVar3 + 0x30);
    in_r12 = (undefined4 *)(iVar3 + 0x34);
    *(undefined4 *)((int)register0x00000054 + -0x5dc) = *(undefined4 *)(iVar3 + 0x24);
    *(undefined4 *)((int)register0x00000054 + -0x5d8) = uVar4;
    *(undefined4 *)((int)register0x00000054 + -0x5d4) = uVar5;
    *(undefined4 *)((int)register0x00000054 + -0x5d0) = uVar7;
    unaff_r4 = (undefined4 *)((int)register0x00000054 + -0x5cc);
    unaff_r9 = 7;
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x600);
  } while( true );
}

