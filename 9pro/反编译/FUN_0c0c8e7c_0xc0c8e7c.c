// FUN_0c0c8e7c @ 0xc0c8e7c  (thumb)

undefined4 FUN_0c0c8e7c(undefined4 param_1,uint param_2,undefined4 param_3,ushort param_4)

{
  ushort uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int unaff_r4;
  int iVar5;
  int unaff_r6;
  int unaff_r7;
  int unaff_r10;
  int in_r12;
  int iVar6;
  uint uVar7;
  uint uVar8;
  
  uVar4 = *(uint *)(unaff_r7 + 0xc);
  uVar2 = param_2 << 0x18 | (param_2 >> 8 & 0xff) << 0x10 | (param_2 >> 0x10 & 0xff) << 8 |
          param_2 >> 0x18;
  if ((uVar2 < uVar4) &&
     ((uint)param_4 * 6 < uVar4 - uVar2 || (uint)param_4 * 6 - (uVar4 - uVar2) == 0)) {
    uVar3 = *(uint *)(unaff_r10 + 8);
    uVar3 = uVar3 << 0x18 | (uVar3 >> 8 & 0xff) << 0x10 | (uVar3 >> 0x10 & 0xff) << 8 |
            uVar3 >> 0x18;
    uVar1 = (ushort)((*(ushort *)(unaff_r10 + 0xc) & 0xff) << 8) | *(ushort *)(unaff_r10 + 0xc) >> 8
    ;
    *(uint *)(unaff_r7 + 4) = uVar3;
    *(ushort *)(unaff_r4 + 4) = uVar1;
    if ((uVar3 < uVar4) && ((uint)uVar1 << 2 <= uVar4 - uVar3)) {
      if (in_r12 != 1) {
LAB_0c0c8f02:
        iVar5 = *(int *)(unaff_r7 + 0x10);
        iVar6 = *(int *)(unaff_r7 + 4);
        *(int *)(unaff_r4 + 0x20) = iVar5;
        *(uint *)(unaff_r4 + 0x24) = uVar4;
        *(uint *)(unaff_r4 + 8) = uVar2 + iVar5;
        *(int *)(unaff_r4 + 0xc) = iVar6 + iVar5;
        *(int *)(unaff_r6 + 0x368) = unaff_r4;
        return param_1;
      }
      uVar3 = *(uint *)(unaff_r10 + 0xe);
      uVar3 = uVar3 << 0x18 | (uVar3 >> 8 & 0xff) << 0x10 | (uVar3 >> 0x10 & 0xff) << 8 |
              uVar3 >> 0x18;
      if (uVar3 < uVar4) {
        iVar6 = *(int *)(unaff_r7 + 0x10);
        uVar7 = *(uint *)(iVar6 + uVar3);
        uVar8 = uVar7 << 0x18 | (uVar7 >> 8 & 0xff) << 0x10 | (uVar7 >> 0x10 & 0xff) << 8 |
                uVar7 >> 0x18;
        uVar7 = uVar8 * 6;
        if (uVar7 < uVar4 - uVar3 || uVar7 - (uVar4 - uVar3) == 0) {
          *(uint *)(unaff_r4 + 0x10) = uVar8;
          *(uint *)(unaff_r4 + 0x14) = iVar6 + uVar3;
          uVar7 = *(uint *)(unaff_r10 + 0x12);
          uVar3 = uVar7 << 0x18 | (uVar7 >> 8 & 0xff) << 0x10 | (uVar7 >> 0x10 & 0xff) << 8 |
                  uVar7 >> 0x18;
          if ((uVar7 != 0) && (uVar3 < uVar4)) {
            uVar7 = *(uint *)(iVar6 + uVar3);
            *(uint *)(unaff_r4 + 0x18) =
                 uVar7 << 0x18 | (uVar7 >> 8 & 0xff) << 0x10 | (uVar7 >> 0x10 & 0xff) << 8 |
                 uVar7 >> 0x18;
            *(uint *)(unaff_r4 + 0x1c) = iVar6 + uVar3;
            goto LAB_0c0c8f02;
          }
        }
      }
    }
  }
  *(undefined4 *)(unaff_r7 + 0x14) = 8;
  FUN_0c0b6cde();
  FUN_0c0b66ba();
  return *(undefined4 *)(unaff_r7 + 0x14);
}


