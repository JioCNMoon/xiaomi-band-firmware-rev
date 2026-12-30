// FUN_0c0ca220 @ 0xc0ca220  (thumb)

undefined4 FUN_0c0ca220(void)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int in_r3;
  int iVar7;
  uint uVar8;
  int unaff_r5;
  ushort uVar9;
  int unaff_r7;
  int unaff_r8;
  
  if (in_r3 == 0) {
    iVar1 = FUN_0c0b61a8();
    *(int *)(unaff_r7 + 8) = iVar1;
    if (iVar1 == 0) {
      iVar1 = FUN_0c0b6cf8();
      *(int *)(unaff_r7 + 8) = iVar1;
      if (iVar1 == 0) {
        uVar8 = 0;
        for (uVar9 = 0; uVar9 < *(ushort *)(unaff_r7 + 0x14); uVar9 = uVar9 + 1) {
          iVar1 = FUN_0c0b626c();
          uVar2 = FUN_0c0b626c();
          uVar3 = FUN_0c0b626c();
          uVar4 = FUN_0c0b626c();
          if (uVar3 <= *(uint *)(unaff_r5 + 4)) {
            uVar5 = *(uint *)(unaff_r5 + 4) - uVar3;
            if (uVar5 < uVar4) {
              if ((iVar1 != 0x686d7478) && (iVar1 != 0x766d7478)) goto LAB_0c0ca2d0;
              uVar4 = uVar5 & 0xfffffffc;
            }
            uVar5 = 0;
            iVar6 = *(int *)(unaff_r8 + 0x9c);
            do {
              if (uVar8 <= (uVar5 & 0xffff)) {
                iVar7 = iVar6 + uVar8 * 0x10;
                *(int *)(iVar6 + uVar8 * 0x10) = iVar1;
                *(undefined4 *)(iVar7 + 4) = uVar2;
                *(uint *)(iVar7 + 8) = uVar3;
                *(uint *)(iVar7 + 0xc) = uVar4;
                uVar8 = uVar8 + 1 & 0xffff;
                break;
              }
              iVar7 = uVar5 * 0x10;
              uVar5 = uVar5 + 1;
            } while (iVar1 != *(int *)(iVar6 + iVar7));
          }
LAB_0c0ca2d0:
        }
        *(short *)(unaff_r8 + 0x98) = (short)uVar8;
        FUN_0c0b6dca();
      }
    }
  }
  return *(undefined4 *)(unaff_r7 + 8);
}


