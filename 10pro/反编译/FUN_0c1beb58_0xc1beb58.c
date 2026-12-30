// FUN_0c1beb58 @ 0xc1beb58  (thumb)

ulonglong FUN_0c1beb58(int param_1,undefined4 param_2,int *param_3,uint param_4,int *param_5,
                      uint param_6)

{
  byte bVar1;
  uint uVar2;
  undefined4 *puVar3;
  ushort *puVar4;
  ushort *puVar5;
  ushort *puVar6;
  undefined4 *puVar7;
  uint uVar8;
  byte *pbVar9;
  int iVar10;
  uint extraout_r1;
  int extraout_r1_00;
  byte *pbVar11;
  int iVar12;
  int iVar13;
  int *piVar14;
  uint uVar15;
  int *piVar16;
  ulonglong uVar17;
  ulonglong uVar18;
  undefined4 uVar19;
  uint uStack_30;
  
  uVar17 = CONCAT44(param_6,param_5);
  uVar18 = CONCAT44(param_4,param_3);
  if (param_4 != 0xfffffff9) {
    uVar19 = 0;
    uVar18 = FUN_0c1bdc28();
    iVar10 = (int)(uVar18 >> 0x20);
    iVar12 = iVar10;
    if ((0xfffffff4 < param_4) && (iVar13 = *param_3, *param_3 = iVar13 + -1, iVar13 + -1 < 1)) {
      FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10),param_1,param_3,param_4,uVar19);
      iVar12 = extraout_r1_00;
    }
    if (iVar10 == 6) {
      FUN_0c1b8294(param_1,iVar12,param_5,param_6);
      return 0x600000000;
    }
  }
  uVar19 = (undefined4)(uVar18 >> 0x20);
  piVar14 = (int *)uVar18;
  if (param_6 == 0xfffffff9) {
    if ((param_5[1] & 0x7fffffffU) == 0) goto LAB_0c1bec02;
    uStack_30 = param_6;
    piVar16 = param_5;
LAB_0c1beb88:
    uVar17 = CONCAT44(uStack_30,piVar16);
    if ((*piVar14 != 1) ||
       ((int)((uint)(*(byte *)((int)piVar14 + 7) ^ *(byte *)((int)piVar16 + 7)) << 0x18) < 0)) {
      uVar15 = (piVar14[1] & 0x7fffffffU) + (piVar16[1] & 0x7fffffffU);
LAB_0c1bec2a:
      if ((int)uVar15 < 0x40000000) {
        bVar1 = (*(byte *)((int)piVar16 + 7) | *(byte *)((int)piVar14 + 7)) >> 7;
        uVar2 = (uint)bVar1;
        puVar3 = (undefined4 *)
                 (*(code *)**(undefined4 **)(param_1 + 0x10))
                           (*(undefined4 **)(param_1 + 0x10) + 4,(uVar15 << uVar2) + (0x11 - uVar2))
        ;
        if (puVar3 == (undefined4 *)0x0) {
          FUN_0c1cfe3c(param_1);
          uVar17 = 0x600000000;
        }
        else {
          puVar3[2] = 0;
          puVar3[3] = 0;
          *puVar3 = 1;
          *(byte *)((int)puVar3 + 7) = *(byte *)((int)puVar3 + 7) & 0x7f | bVar1 << 7;
          puVar3[1] = puVar3[1] & 0x80000000 | uVar15 & 0x7fffffff;
          if (uVar2 == 0) {
            func_0x0c4c8db0(puVar3 + 4,piVar14 + 4,piVar14[1] & 0x7fffffff);
            func_0x0c4c8db0((piVar14[1] & 0x7fffffffU) + (int)(puVar3 + 4),piVar16 + 4,
                            piVar16[1] & 0x7fffffff);
            *(byte *)((int)puVar3 + uVar15 + 0x10) = bVar1;
          }
          else {
            uVar15 = piVar14[1] & 0x7fffffff;
            puVar7 = puVar3 + 4;
            if (*(char *)((int)piVar14 + 7) < '\0') {
              puVar7 = (undefined4 *)func_0x0c4c8db0(puVar7,piVar14 + 4,uVar15 << 1);
              uVar15 = piVar14[1] & 0x7fffffff;
            }
            else if (uVar15 != 0) {
              pbVar9 = (byte *)((int)piVar14 + 0xf);
              pbVar11 = pbVar9 + uVar15;
              puVar4 = (ushort *)((int)puVar3 + 0xe);
              do {
                pbVar9 = pbVar9 + 1;
                puVar4 = puVar4 + 1;
                *puVar4 = (ushort)*pbVar9;
              } while (pbVar11 != pbVar9);
              uVar15 = piVar14[1] & 0x7fffffff;
            }
            puVar4 = (ushort *)((int)puVar7 + uVar15 * 2);
            uVar15 = piVar16[1] & 0x7fffffff;
            if (*(char *)((int)piVar16 + 7) < '\0') {
              func_0x0c4c8db0(puVar4,piVar16 + 4,uVar15 << 1);
            }
            else if (uVar15 != 0) {
              pbVar9 = (byte *)((int)piVar16 + 0xf);
              puVar5 = puVar4;
              do {
                pbVar9 = pbVar9 + 1;
                puVar6 = puVar5 + 1;
                *puVar5 = (ushort)*pbVar9;
                puVar5 = puVar6;
              } while (puVar6 != puVar4 + uVar15);
            }
          }
          uVar17 = CONCAT44(0xfffffff9,puVar3);
        }
      }
      else {
        uVar17 = FUN_0c1cfd50(param_1,0x2cb3a920);
      }
      if ((0xfffffff4ffffffff < uVar18) &&
         (iVar12 = *piVar14, *piVar14 = iVar12 + -1, iVar12 + -1 < 1)) {
        FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10),param_1,piVar14,uVar19);
      }
      if (0xfffffff4 < uStack_30) {
        iVar12 = *piVar16;
        *piVar16 = iVar12 + -1;
        if (iVar12 + -1 < 1) {
          FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10),param_1,piVar16,uStack_30);
          return uVar17;
        }
        return uVar17;
      }
      return uVar17;
    }
    uVar2 = (**(code **)(*(int *)(param_1 + 0x10) + 0xc))(piVar14);
    uVar8 = piVar14[1] & 0x7fffffff;
    uVar15 = uVar8 + (piVar16[1] & 0x7fffffffU);
    if (uVar2 < (uVar15 << (uint)(*(byte *)((int)piVar16 + 7) >> 7)) +
                (0x11 - (uint)(*(byte *)((int)piVar14 + 7) >> 7))) goto LAB_0c1bec2a;
    if (*(char *)((int)piVar14 + 7) < '\0') {
      func_0x0c4c8db0((int)piVar14 + uVar8 * 2 + 0x10,piVar16 + 4,(piVar16[1] & 0x7fffffffU) << 1);
      piVar14[1] = piVar14[1] & 0x80000000U |
                   (piVar14[1] & 0x7fffffffU) + (piVar16[1] & 0x7fffffffU) & 0x7fffffff;
    }
    else {
      func_0x0c4c8db0((int)piVar14 + uVar8 + 0x10,piVar16 + 4);
      uVar15 = (piVar14[1] & 0x7fffffffU) + (piVar16[1] & 0x7fffffffU);
      piVar14[1] = piVar14[1] & 0x80000000U | uVar15 & 0x7fffffff;
      *(undefined1 *)((int)piVar14 + uVar15 + 0x10) = 0;
      uVar17 = CONCAT44(uStack_30,piVar16);
    }
  }
  else {
    uVar17 = FUN_0c1bdc28(param_1,0,param_5,param_6,0);
    uStack_30 = (uint)(uVar17 >> 0x20);
    piVar16 = (int *)uVar17;
    uVar15 = uStack_30;
    if ((0xfffffff4 < param_6) && (iVar12 = *param_5, *param_5 = iVar12 + -1, iVar12 + -1 < 1)) {
      FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10),param_1,param_5,param_6);
      uVar15 = extraout_r1;
    }
    if (uStack_30 == 6) {
      FUN_0c1b8294(param_1,uVar15,piVar14,uVar19);
      return 0x600000000;
    }
    if ((piVar16[1] & 0x7fffffffU) != 0) goto LAB_0c1beb88;
  }
  if (uVar17 < 0xfffffff500000000) {
    return uVar18;
  }
LAB_0c1bec02:
  piVar14 = (int *)uVar17;
  iVar12 = *piVar14;
  *piVar14 = iVar12 + -1;
  if (iVar12 + -1 < 1) {
    FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10),param_1,piVar14,(int)(uVar17 >> 0x20));
  }
  return uVar18;
}


