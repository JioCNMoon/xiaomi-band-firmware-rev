// FUN_0c6a7cf8 @ 0xc6a7cf8  (thumb)

undefined4 FUN_0c6a7cf8(int *param_1,byte *param_2)

{
  byte bVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  ushort uVar7;
  uint uVar8;
  int iVar9;
  
  if (param_1 == (int *)0x0) {
    return 0xffffffea;
  }
  if ((((param_2 != (byte *)0x0) && (iVar3 = *param_1, iVar3 != 0)) && (*(int *)(iVar3 + 4) != 0))
     && ((uint)param_2[1] < (uint)*(byte *)(iVar3 + 1))) {
    iVar3 = *(int *)(iVar3 + 4) + (uint)param_2[1] * 0x14;
    iVar5 = *(int *)(iVar3 + 0x10);
    if (((iVar5 != 0) && ((uint)*param_2 < (uint)*(byte *)(iVar3 + 0xc))) &&
       (iVar5 = iVar5 + (uint)*param_2 * 0x18, *(short *)(iVar5 + 0xc) == 1)) {
      bVar1 = param_2[3];
      if (bVar1 == 1) {
        iVar3 = *(int *)(iVar5 + 0x14);
        if (iVar3 == 0) {
          return 0xffffffea;
        }
        uVar8 = (uint)param_2[2];
        if (*(ushort *)(iVar5 + 0xe) <= uVar8) {
          return 0xffffffea;
        }
        iVar9 = uVar8 * 0xc;
        iVar6 = iVar3 + uVar8 * 0xc;
        if (*(int *)(iVar3 + iVar9) != 0) {
          FUN_0ca57f88();
          *(undefined4 *)(*(int *)(iVar5 + 0x14) + iVar9) = 0;
          iVar6 = *(int *)(iVar5 + 0x14) + iVar9;
        }
        if (*(int *)(iVar6 + 4) != 0) {
          FUN_0ca57f88();
          *(undefined4 *)(*(int *)(iVar5 + 0x14) + iVar9 + 4) = 0;
        }
        uVar4 = *(ushort *)(iVar5 + 0xe) - 1;
        if ((int)uVar8 < (int)uVar4) {
          func_0x0c595c58(*(int *)(iVar5 + 0x14) + iVar9,iVar9 + 0xc + *(int *)(iVar5 + 0x14),
                          ((*(ushort *)(iVar5 + 0xe) - uVar8) + -1) * 0xc);
          uVar4 = *(ushort *)(iVar5 + 0xe) - 1;
        }
        *(short *)(iVar5 + 0xe) = (short)uVar4;
        if ((uVar4 & 0xffff) == 0) {
          if (*(int *)(iVar5 + 0x14) != 0) {
            FUN_0ca57f88();
          }
          *(undefined4 *)(iVar5 + 0x14) = 0;
        }
        bVar1 = param_2[3];
      }
      if (bVar1 == 2) {
        uVar7 = *(short *)(iVar5 + 0xe) + 1;
        iVar3 = norflash_calib_magic_word_valid_3(*(undefined4 *)(iVar5 + 0x14),(uint)uVar7 * 0xc);
        if (iVar3 == 0) {
          return 0xfffffff4;
        }
        *(int *)(iVar5 + 0x14) = iVar3;
        iVar9 = (uint)*(ushort *)(iVar5 + 0xe) * 0xc;
        iVar6 = iVar3 + (uint)*(ushort *)(iVar5 + 0xe) * 0xc;
        *(undefined4 *)(iVar3 + iVar9) = 0;
        *(undefined4 *)(iVar6 + 4) = 0;
        *(undefined4 *)(iVar6 + 8) = 0;
        if (*(int *)(param_2 + 4) != 0) {
          uVar2 = FUN_0ca4e878();
          *(undefined4 *)(iVar3 + iVar9) = uVar2;
        }
        if (*(int *)(param_2 + 8) != 0) {
          uVar2 = FUN_0ca4e878();
          *(undefined4 *)(iVar6 + 4) = uVar2;
        }
        *(ushort *)(iVar5 + 0xe) = uVar7;
      }
      return 0;
    }
  }
  return 0xffffffea;
}


