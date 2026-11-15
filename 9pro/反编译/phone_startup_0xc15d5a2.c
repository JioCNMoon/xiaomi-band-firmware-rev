// phone_startup @ 0xc15d5a2  (thumb)

undefined8 phone_startup(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  undefined4 *puVar2;
  byte *pbVar3;
  byte *pbVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  code *UNRECOVERED_JUMPTABLE;
  undefined4 uVar9;
  undefined4 *unaff_r4;
  undefined4 unaff_r6;
  int unaff_r7;
  byte *unaff_r10;
  undefined8 uVar10;
  
  if (param_1 + 0xbU < 0x12) {
    uVar10 = on_create();
    pbVar3 = (byte *)((ulonglong)uVar10 >> 0x20);
    if ((int)uVar10 != 0) {
      iVar5 = *(int *)(*(int *)(unaff_r7 + 0x88) + 0x80);
      if ((*(int *)(*(int *)(unaff_r7 + 0x88) + 0x84) == -1) && (*(short *)(iVar5 + 6) == 3)) {
        iVar5 = *(int *)(iVar5 + 0x18);
        for (uVar6 = *(uint *)(iVar5 + (*(uint *)(iVar5 + 0x20) & 0x37) * -4 + -4); uVar6 != 0;
            uVar6 = *(uint *)(iVar5 + 0x38 + (uVar6 + 0x1fffffff) * 8) & 0x3ffffff) {
          if (*(int *)(iVar5 + 0x38 + (uVar6 + 0x1fffffff) * 8 + 4) == 0x37) goto LAB_0c159bb6;
        }
        *(byte **)(*(int *)(unaff_r7 + 0x94) + 0x20) = unaff_r10;
        FUN_0c1504b0();
      }
LAB_0c159bb6:
      puVar2 = unaff_r4;
      if ((*(int *)(*(int *)(unaff_r7 + 0x88) + 0x84) != -1) ||
         ((*(uint *)(*(int *)(*(int *)(unaff_r7 + 0x88) + 0x80) + 4) & 0xffff2000) != 0x32000)) {
        while (unaff_r4 = puVar2, *(undefined4 **)(unaff_r7 + 0x54) < unaff_r4) {
          iVar8 = unaff_r4[-1];
          iVar5 = unaff_r4[-2];
          FUN_0c14c0d0();
          puVar2 = unaff_r4 + -2;
          if (iVar8 == 5) {
            if (iVar5 != 0) {
              iVar8 = *(int *)(unaff_r7 + 0x88);
              uVar9 = *(undefined4 *)(*(int *)(unaff_r7 + 0x88) + 0x84);
              unaff_r4[-2] = *(undefined4 *)(*(int *)(unaff_r7 + 0x88) + 0x80);
              unaff_r4[-1] = uVar9;
              *(undefined4 *)(iVar8 + 0x80) = 0;
              *(undefined4 *)(iVar8 + 0x84) = 2;
              pbVar3 = (byte *)(*(int *)(*(int *)(unaff_r7 + 0x98) + 0x1c) + iVar5);
              pbVar4 = pbVar3 + 1;
              UNRECOVERED_JUMPTABLE = *(code **)((uint)*pbVar3 * 4 + 0x2c662160);
              *(int *)(unaff_r7 + 0xc) = *(int *)(unaff_r7 + 100) + -2;
              iVar5 = *(int *)(unaff_r7 + 0x160);
              pbVar3 = (byte *)(*(int *)(unaff_r7 + 0x164) + iVar5 * 8);
              *(byte **)(unaff_r7 + 4) = pbVar3;
              goto LAB_0c159740;
            }
            FUN_0c14c0d0();
            FUN_0c1530bc();
            puVar2 = unaff_r4 + -4;
          }
        }
      }
      bVar1 = *(byte *)(*(int *)(unaff_r7 + 0x98) + 0x19);
      uVar6 = bVar1 & 0x30;
      if ((bVar1 & 0x30) == 0) {
        if (*(int *)(*(int *)(unaff_r7 + 0x94) + 0x1c) != *(int *)(unaff_r7 + 0x94) + 0x18) {
          FUN_0c153328(*(undefined4 *)(unaff_r7 + 0x88),*(undefined4 *)(unaff_r7 + 0x94));
        }
        while (*(undefined4 **)(unaff_r7 + 0x7c) < unaff_r4) {
          *(int *)(unaff_r7 + 0x7c) = *(int *)(unaff_r7 + 0x7c) + 8;
          FUN_0c14c0d0();
        }
      }
      else {
        uVar6 = 0;
        iVar5 = *(int *)(unaff_r7 + 0x94);
        *(byte **)(iVar5 + 0x20) = unaff_r10;
        *(undefined4 **)(iVar5 + 0x2c) = unaff_r4;
      }
      *(undefined4 *)(*(int *)(unaff_r7 + 0x88) + 0x8c) = **(undefined4 **)(unaff_r7 + 0x94);
      return CONCAT44(6,uVar6);
    }
    pbVar4 = unaff_r10 + 1;
    UNRECOVERED_JUMPTABLE = *(code **)((uint)*unaff_r10 * 4 + 0x2c662160);
    iVar5 = 0;
  }
  else {
    *(undefined4 *)(unaff_r7 + 0x18) = unaff_r6;
    *(int *)(unaff_r7 + 0x1c) = param_1 + 0x7ff8000c;
    *(undefined4 *)(unaff_r7 + 0x10) = param_4;
    *(int *)(unaff_r7 + 0x14) = param_2 + 0x7ff8000c;
    uVar10 = func_0x0c4860d8(*(undefined4 *)(unaff_r7 + 0x18),*(undefined4 *)(unaff_r7 + 0x1c),
                             *(undefined4 *)(unaff_r7 + 0x10),*(undefined4 *)(unaff_r7 + 0x14));
    uVar6 = (uint)((ulonglong)uVar10 >> 0x20);
    iVar5 = (int)uVar10;
    uVar7 = uVar6 & 0x7fffffff;
    if (uVar7 < 0x7ff00000 || 0x7ff00000 - uVar7 < (uint)(iVar5 == 0)) {
      iVar8 = uVar6 + 0x8007fff4;
    }
    else {
      iVar8 = -0xc;
      iVar5 = 0;
    }
    unaff_r4[-4] = iVar5;
    unaff_r4[-3] = iVar8;
    pbVar3 = unaff_r10 + 1;
    pbVar4 = (byte *)(unaff_r4 + -2);
    UNRECOVERED_JUMPTABLE = *(code **)((uint)*unaff_r10 * 4 + 0x2c662160);
  }
LAB_0c159740:
                    /* WARNING: Could not recover jumptable at 0x0c159744. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar10 = (*UNRECOVERED_JUMPTABLE)(iVar5,pbVar3,pbVar4);
  return uVar10;
}


