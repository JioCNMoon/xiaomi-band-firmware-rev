// FUN_0ca241c0 @ 0xca241c0  (thumb)

int FUN_0ca241c0(int param_1,undefined4 *param_2,undefined4 param_3,code *param_4)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  undefined1 *puVar5;
  undefined4 *unaff_r4;
  int *piVar6;
  int iVar7;
  int iVar8;
  undefined1 auStack_98 [4];
  uint uStack_94;
  uint uStack_90;
  uint uStack_88;
  int iStack_84;
  uint uStack_80;
  int iStack_7c;
  uint uStack_78;
  int iStack_74;
  uint uStack_70;
  int iStack_6c;
  uint uStack_68;
  int iStack_64;
  undefined1 auStack_58 [4];
  uint uStack_54;
  uint uStack_50;
  uint uStack_48;
  int iStack_44;
  uint uStack_40;
  int iStack_3c;
  uint uStack_38;
  int iStack_34;
  uint uStack_30;
  int iStack_2c;
  uint uStack_28;
  int iStack_24;
  
  puVar5 = auStack_98;
  if (((param_1 == 0) || (piVar6 = *(int **)(param_1 + 0x20), piVar6 == (int *)0x0)) ||
     (unaff_r4 = param_2, param_2 == (undefined4 *)0x0)) {
    FUN_0ca3dfe4(0x2ccf9c68,0x8cc,0);
    param_2 = unaff_r4;
LAB_0ca24332:
    FUN_0ca3dfe4(0x2ccf9c68,0x8dc,0);
  }
  else {
    param_4 = (code *)*piVar6;
    if ((param_4 != (code *)0x0) && (iVar7 = *(int *)(param_4 + 0x14), iVar7 != 0)) {
      param_4 = (code *)piVar6[2];
      if ((param_4 != (code *)0x0) && (iVar8 = *(int *)(param_4 + 0x14), iVar8 != 0)) {
        func_0x0cbbb510(auStack_98,0,0x40);
        func_0x0cbbb510(auStack_58,0);
        param_4 = *(code **)(iVar7 + 0x54);
        if (param_4 == (code *)0x0) {
          if (*(code **)(iVar8 + 0x54) == (code *)0x0) {
            return -0x26;
          }
          iVar7 = (**(code **)(iVar8 + 0x54))(piVar6[2],param_2);
          return iVar7;
        }
        iVar7 = *piVar6;
        if (*(int *)(iVar8 + 0x54) != 0) {
          iVar7 = (*param_4)(iVar7,auStack_98);
          if (iVar7 < 0) {
            return iVar7;
          }
          iVar1 = (**(code **)(iVar8 + 0x54))(piVar6[2],auStack_58);
          iVar8 = iStack_44;
          uVar2 = uStack_48;
          iVar7 = iStack_84;
          uVar4 = uStack_88;
          if (iVar1 < 0) {
            return iVar1;
          }
          if (uStack_94 <= uStack_54) {
            uStack_54 = uStack_94;
          }
          *param_2 = 0x53464e55;
          param_2[1] = uStack_54;
          param_2[10] = uStack_70 + uStack_30;
          param_2[0xc] = uStack_68 + uStack_28;
          param_2[0xb] = iStack_6c + iStack_2c + (uint)CARRY4(uStack_70,uStack_30);
          param_2[2] = uStack_90;
          param_2[0xd] = iStack_64 + iStack_24 + (uint)CARRY4(uStack_68,uStack_28);
          if (uStack_90 != uStack_50) {
            if (uStack_90 < uStack_50) {
              uVar4 = (uint)((ulonglong)uStack_48 * (ulonglong)uStack_50);
              uVar3 = FUN_0ca9dd58(uVar4 << 0x10,
                                   (uStack_50 * iStack_44 +
                                   (int)((ulonglong)uStack_48 * (ulonglong)uStack_50 >> 0x20)) *
                                   0x10000 | uVar4 >> 0x10,uStack_90,0);
              puVar5 = auStack_58;
            }
            else {
              param_2[2] = uStack_50;
              uVar2 = (uint)((ulonglong)uStack_88 * (ulonglong)uStack_90);
              uVar3 = FUN_0ca9dd58(uVar2 << 0x10,
                                   (uStack_90 * iStack_84 +
                                   (int)((ulonglong)uStack_88 * (ulonglong)uStack_90 >> 0x20)) *
                                   0x10000 | uVar2 >> 0x10,uStack_50,0);
              uVar2 = uVar4;
              iVar8 = iVar7;
            }
            uVar4 = uVar3 * iVar8 + (int)((ulonglong)uVar3 * (ulonglong)uVar2 >> 0x20);
            *(uint *)(puVar5 + 0x10) =
                 (uint)((ulonglong)uVar3 * (ulonglong)uVar2) >> 0x10 | uVar4 * 0x10000;
            uVar2 = uVar3 * *(int *)(puVar5 + 0x1c) +
                    (int)((ulonglong)*(uint *)(puVar5 + 0x18) * (ulonglong)uVar3 >> 0x20);
            *(uint *)(puVar5 + 0x14) = uVar4 >> 0x10;
            *(uint *)(puVar5 + 0x18) =
                 (uint)((ulonglong)*(uint *)(puVar5 + 0x18) * (ulonglong)uVar3) >> 0x10 |
                 uVar2 * 0x10000;
            uVar4 = uVar3 * *(int *)(puVar5 + 0x24) +
                    (int)((ulonglong)*(uint *)(puVar5 + 0x20) * (ulonglong)uVar3 >> 0x20);
            *(uint *)(puVar5 + 0x20) =
                 (uint)((ulonglong)*(uint *)(puVar5 + 0x20) * (ulonglong)uVar3) >> 0x10 |
                 uVar4 * 0x10000;
            *(uint *)(puVar5 + 0x24) = uVar4 >> 0x10;
            *(uint *)(puVar5 + 0x1c) = uVar2 >> 0x10;
          }
          param_2[4] = uStack_88 + uStack_48;
          param_2[5] = iStack_84 + iStack_44 + (uint)CARRY4(uStack_88,uStack_48);
          param_2[6] = uStack_80 + uStack_40;
          param_2[7] = iStack_7c + iStack_3c + (uint)CARRY4(uStack_80,uStack_40);
          param_2[8] = uStack_78 + uStack_38;
          param_2[9] = iStack_74 + iStack_34 + (uint)CARRY4(uStack_78,uStack_38);
          return 0;
        }
        goto LAB_0ca2434a;
      }
      goto LAB_0ca24332;
    }
  }
  iVar7 = FUN_0ca3dfe4(0x2ccf9c68,0x8d7,0);
LAB_0ca2434a:
  iVar7 = (*param_4)(iVar7,param_2);
  return iVar7;
}


