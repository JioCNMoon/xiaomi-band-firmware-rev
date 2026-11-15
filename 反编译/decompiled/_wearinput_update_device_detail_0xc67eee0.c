/* _wearinput_update_device_detail @ 0xc67eee0 */

int _wearinput_update_device_detail(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  code *pcVar7;
  uint unaff_r4;
  undefined4 *unaff_r5;
  int unaff_r6;
  code *unaff_r7;
  undefined4 unaff_r8;
  uint uVar8;
  undefined4 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  
  do {
    iVar1 = func_0x0c67ed10(unaff_r6,unaff_r5[0x10]);
    uVar8 = unaff_r4 & 0xff;
    if (iVar1 != 0) {
      unaff_r5[0x12] = unaff_r5[0xe];
      *(undefined4 **)register0x00000054 = unaff_r5;
      *(undefined4 *)((int)register0x00000054 + 4) = unaff_r8;
      iVar2 = (*unaff_r7)(1,uVar8 | 0x10,unaff_r6,unaff_r6);
      if (iVar2 != 0) {
        return 9;
      }
      return iVar1;
    }
    *(undefined4 *)(unaff_r6 + 0x14) = unaff_r5[0x10];
    func_0x0c4c8e04((undefined4 *)((int)register0x00000054 + 0x1f8),unaff_r5,0x1e8);
    iVar1 = (**(code **)(unaff_r6 + 0x10))
                      (uVar8,unaff_r6,(undefined4 *)((int)register0x00000054 + 0x1f8));
    *(undefined4 *)((int)register0x00000054 + 0xc) =
         *(undefined4 *)((int)register0x00000054 + 0x230);
    unaff_r5[0x12] = *(undefined4 *)((int)register0x00000054 + 0xc);
    *(undefined4 **)register0x00000054 = unaff_r5;
    *(undefined4 *)((int)register0x00000054 + 4) = unaff_r8;
    iVar2 = (*unaff_r7)(1,unaff_r4,unaff_r6,unaff_r6);
    if (iVar2 != 0) {
      return 9;
    }
    func_0x0c4c8e04(unaff_r5,(undefined4 *)((int)register0x00000054 + 0x1f8),0x1e8);
    puVar5 = (undefined4 *)register0x00000054;
    if (iVar1 != 8) {
      if (iVar1 != 7) {
        return 9;
      }
      func_0x0c67ee0c(0,unaff_r5[0x10]);
      uVar9 = 0xc67ef35;
      uVar10 = func_0x0c67f6c8((undefined4 *)((int)register0x00000054 + 0x14));
      iVar2 = (int)((ulonglong)uVar10 >> 0x20);
      iVar1 = (int)uVar10;
      *(undefined4 *)((int)register0x00000054 + -4) = uVar9;
      *(code **)((int)register0x00000054 + -8) = unaff_r7;
      *(int *)((int)register0x00000054 + -0xc) = unaff_r6;
      *(undefined4 **)((int)register0x00000054 + -0x10) = unaff_r5;
      *(undefined4 *)((int)register0x00000054 + -0x14) = 0;
      *(undefined4 *)(iVar2 + 0x40) = *(undefined4 *)(iVar2 + 0x3c);
      uVar9 = *(undefined4 *)(iVar2 + 8);
      uVar4 = *(undefined4 *)(iVar2 + 0xc);
      uVar6 = *(undefined4 *)(iVar2 + 0x10);
      *(undefined4 *)((int)register0x00000054 + -0x1fc) = *(undefined4 *)(iVar2 + 4);
      *(undefined4 *)((int)register0x00000054 + -0x1f8) = uVar9;
      *(undefined4 *)((int)register0x00000054 + -500) = uVar4;
      *(undefined4 *)((int)register0x00000054 + -0x1f0) = uVar6;
      uVar9 = *(undefined4 *)(iVar2 + 0x18);
      uVar4 = *(undefined4 *)(iVar2 + 0x1c);
      uVar6 = *(undefined4 *)(iVar2 + 0x20);
      *(undefined4 *)((int)register0x00000054 + -0x1ec) = *(undefined4 *)(iVar2 + 0x14);
      *(undefined4 *)((int)register0x00000054 + -0x1e8) = uVar9;
      *(undefined4 *)((int)register0x00000054 + -0x1e4) = uVar4;
      *(undefined4 *)((int)register0x00000054 + -0x1e0) = uVar6;
      uVar9 = *(undefined4 *)(iVar2 + 0x28);
      uVar4 = *(undefined4 *)(iVar2 + 0x2c);
      uVar6 = *(undefined4 *)(iVar2 + 0x30);
      *(undefined4 *)((int)register0x00000054 + -0x1dc) = *(undefined4 *)(iVar2 + 0x24);
      *(undefined4 *)((int)register0x00000054 + -0x1d8) = uVar9;
      *(undefined4 *)((int)register0x00000054 + -0x1d4) = uVar4;
      *(undefined4 *)((int)register0x00000054 + -0x1d0) = uVar6;
      uVar9 = *(undefined4 *)(iVar2 + 0x38);
      uVar4 = *(undefined4 *)(iVar2 + 0x3c);
      uVar6 = *(undefined4 *)(iVar2 + 0x40);
      *(undefined4 *)((int)register0x00000054 + -0x1cc) = *(undefined4 *)(iVar2 + 0x34);
      *(undefined4 *)((int)register0x00000054 + -0x1c8) = uVar9;
      *(undefined4 *)((int)register0x00000054 + -0x1c4) = uVar4;
      *(undefined4 *)((int)register0x00000054 + -0x1c0) = uVar6;
      *(undefined4 *)((int)register0x00000054 + -0x200) = 0xffffffff;
      do {
        iVar3 = func_0x0c67ed10(iVar1,*(undefined4 *)((int)register0x00000054 + -0x1c0));
        if (iVar3 != 0) {
          return 9;
        }
        pcVar7 = *(code **)(iVar1 + 0x10);
        puVar5 = (undefined4 *)((int)register0x00000054 + -0x200);
        iVar3 = (*pcVar7)(0,iVar1);
      } while (iVar3 == 8);
      func_0x0c67eda8((undefined4 *)((int)register0x00000054 + -0x200));
      if (iVar3 != 6) {
        return 9;
      }
      uVar4 = 0xc67ef9b;
      uVar11 = func_0x0c67ee10(iVar1,iVar2);
      unaff_r6 = (int)uVar11;
      *(undefined4 *)((int)register0x00000054 + -0x204) = 6;
      uVar9 = *(undefined4 *)(pcVar7 + 0x3c);
      *(int *)(unaff_r6 + 0xc) = (int)((ulonglong)uVar11 >> 0x20);
      *(undefined4 **)(unaff_r6 + 0x18) = puVar5;
      *(undefined4 *)(pcVar7 + 0x40) = uVar9;
      uVar9 = *(undefined4 *)((int)register0x00000054 + -0x204);
      *(undefined4 *)((int)register0x00000054 + -0x204) = uVar4;
      *(uint *)((int)register0x00000054 + -0x208) = uVar8;
      *(undefined4 *)((int)register0x00000054 + -0x20c) = 7;
      *(undefined4 *)((int)register0x00000054 + -0x210) = unaff_r8;
      *(undefined4 *)((int)register0x00000054 + -0x214) = 0xffffffff;
      *(undefined8 *)((int)register0x00000054 + -0x21c) = uVar10;
      *(undefined4 *)((int)register0x00000054 + -0x220) = uVar9;
      puVar5 = (undefined4 *)((int)register0x00000054 + -0x600);
      unaff_r7 = *(code **)(unaff_r6 + 0xc);
      unaff_r8 = *(undefined4 *)(unaff_r6 + 0x18);
      unaff_r5 = (undefined4 *)((int)register0x00000054 + -0x5f0);
      uVar9 = *(undefined4 *)(pcVar7 + 8);
      uVar4 = *(undefined4 *)(pcVar7 + 0xc);
      uVar6 = *(undefined4 *)(pcVar7 + 0x10);
      *(undefined4 *)((int)register0x00000054 + -0x5ec) = *(undefined4 *)(pcVar7 + 4);
      *(undefined4 *)((int)register0x00000054 + -0x5e8) = uVar9;
      *(undefined4 *)((int)register0x00000054 + -0x5e4) = uVar4;
      *(undefined4 *)((int)register0x00000054 + -0x5e0) = uVar6;
      uVar9 = *(undefined4 *)(pcVar7 + 0x18);
      uVar4 = *(undefined4 *)(pcVar7 + 0x1c);
      uVar6 = *(undefined4 *)(pcVar7 + 0x20);
      *(undefined4 *)((int)register0x00000054 + -0x5dc) = *(undefined4 *)(pcVar7 + 0x14);
      *(undefined4 *)((int)register0x00000054 + -0x5d8) = uVar9;
      *(undefined4 *)((int)register0x00000054 + -0x5d4) = uVar4;
      *(undefined4 *)((int)register0x00000054 + -0x5d0) = uVar6;
      uVar9 = *(undefined4 *)(pcVar7 + 0x28);
      uVar4 = *(undefined4 *)(pcVar7 + 0x2c);
      uVar6 = *(undefined4 *)(pcVar7 + 0x30);
      *(undefined4 *)((int)register0x00000054 + -0x5cc) = *(undefined4 *)(pcVar7 + 0x24);
      *(undefined4 *)((int)register0x00000054 + -0x5c8) = uVar9;
      *(undefined4 *)((int)register0x00000054 + -0x5c4) = uVar4;
      *(undefined4 *)((int)register0x00000054 + -0x5c0) = uVar6;
      uVar9 = *(undefined4 *)(pcVar7 + 0x38);
      uVar4 = *(undefined4 *)(pcVar7 + 0x3c);
      uVar6 = *(undefined4 *)(pcVar7 + 0x40);
      *(undefined4 *)((int)register0x00000054 + -0x5bc) = *(undefined4 *)(pcVar7 + 0x34);
      *(undefined4 *)((int)register0x00000054 + -0x5b8) = uVar9;
      *(undefined4 *)((int)register0x00000054 + -0x5b4) = uVar4;
      *(undefined4 *)((int)register0x00000054 + -0x5b0) = uVar6;
      *unaff_r5 = 0;
    }
    unaff_r4 = 9;
    register0x00000054 = (BADSPACEBASE *)puVar5;
  } while( true );
}

