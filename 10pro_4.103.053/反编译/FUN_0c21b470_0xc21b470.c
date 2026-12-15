// FUN_0c21b470 @ 0xc21b470  (thumb)

ulonglong FUN_0c21b470(int param_1,undefined4 param_2,int *param_3,uint param_4,int *param_5,
                      uint param_6)

{
  byte bVar1;
  uint uVar2;
  undefined4 *puVar3;
  ushort *puVar4;
  ushort *puVar5;
  uint uVar6;
  ushort *puVar7;
  int iVar8;
  uint extraout_r1;
  int extraout_r1_00;
  byte *pbVar9;
  int iVar10;
  byte *pbVar11;
  int iVar12;
  int *piVar13;
  uint uVar14;
  int *piVar15;
  ulonglong uVar16;
  ulonglong uVar17;
  undefined4 uVar18;
  uint uStack_30;
  
  uVar16 = CONCAT44(param_6,param_5);
  uVar17 = CONCAT44(param_4,param_3);
  if (param_4 != 0xfffffff9) {
    uVar18 = 0;
    uVar17 = FUN_0c21a550();
    iVar8 = (int)(uVar17 >> 0x20);
    iVar10 = iVar8;
    if ((0xfffffff4 < param_4) && (iVar12 = *param_3, *param_3 = iVar12 + -1, iVar12 + -1 < 1)) {
      FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),param_1,param_3,param_4,uVar18);
      iVar10 = extraout_r1_00;
    }
    if (iVar8 == 6) {
      FUN_0c214a60(param_1,iVar10,param_5,param_6);
      return 0x600000000;
    }
  }
  uVar18 = (undefined4)(uVar17 >> 0x20);
  piVar13 = (int *)uVar17;
  if (param_6 == 0xfffffff9) {
    if ((param_5[1] & 0x7fffffffU) == 0) goto LAB_0c21b520;
    uStack_30 = param_6;
    piVar15 = param_5;
LAB_0c21b4a0:
    uVar16 = CONCAT44(uStack_30,piVar15);
    if ((*piVar13 != 1) ||
       ((int)((uint)(*(byte *)((int)piVar13 + 7) ^ *(byte *)((int)piVar15 + 7)) << 0x18) < 0)) {
      uVar14 = (piVar13[1] & 0x7fffffffU) + (piVar15[1] & 0x7fffffffU);
LAB_0c21b54e:
      if ((int)uVar14 < 0x40000000) {
        bVar1 = (*(byte *)((int)piVar15 + 7) | *(byte *)((int)piVar13 + 7)) >> 7;
        uVar2 = (uint)bVar1;
        puVar3 = (undefined4 *)
                 (*(code *)**(undefined4 **)(param_1 + 0x10))
                           (*(undefined4 **)(param_1 + 0x10) + 4,(uVar14 << uVar2) + (0x11 - uVar2))
        ;
        if (puVar3 == (undefined4 *)0x0) {
          FUN_0c22c470(param_1);
          uVar16 = 0x600000000;
        }
        else {
          puVar3[2] = 0;
          puVar3[3] = 0;
          *puVar3 = 1;
          *(byte *)((int)puVar3 + 7) = *(byte *)((int)puVar3 + 7) & 0x7f | bVar1 << 7;
          puVar3[1] = puVar3[1] & 0x80000000 | uVar14 & 0x7fffffff;
          if (uVar2 == 0) {
            func_0x0c595e30(puVar3 + 4,piVar13 + 4,piVar13[1] & 0x7fffffff);
            func_0x0c595e30((piVar13[1] & 0x7fffffffU) + (int)(puVar3 + 4),piVar15 + 4,
                            piVar15[1] & 0x7fffffff);
            *(byte *)((int)puVar3 + uVar14 + 0x10) = bVar1;
          }
          else {
            uVar14 = piVar13[1] & 0x7fffffff;
            if (*(char *)((int)piVar13 + 7) < '\0') {
              func_0x0c595e30(puVar3 + 4,piVar13 + 4,uVar14 << 1);
              uVar14 = piVar13[1] & 0x7fffffff;
            }
            else if (uVar14 != 0) {
              pbVar11 = (byte *)((int)piVar13 + 0xf);
              pbVar9 = pbVar11 + uVar14;
              puVar7 = (ushort *)((int)puVar3 + 0xe);
              do {
                pbVar11 = pbVar11 + 1;
                puVar7 = puVar7 + 1;
                *puVar7 = (ushort)*pbVar11;
              } while (pbVar9 != pbVar11);
              uVar14 = piVar13[1] & 0x7fffffff;
            }
            puVar7 = (ushort *)((int)(puVar3 + 4) + uVar14 * 2);
            uVar14 = piVar15[1] & 0x7fffffff;
            if (*(char *)((int)piVar15 + 7) < '\0') {
              func_0x0c595e30(puVar7,piVar15 + 4,uVar14 << 1);
            }
            else if (uVar14 != 0) {
              pbVar11 = (byte *)((int)piVar15 + 0xf);
              puVar4 = puVar7;
              do {
                pbVar11 = pbVar11 + 1;
                puVar5 = puVar4 + 1;
                *puVar4 = (ushort)*pbVar11;
                puVar4 = puVar5;
              } while (puVar5 != puVar7 + uVar14);
            }
          }
          uVar16 = CONCAT44(0xfffffff9,puVar3);
        }
      }
      else {
        uVar16 = FUN_0c22c384(param_1,0x2cbe1ccc);
      }
      if ((0xfffffff4ffffffff < uVar17) &&
         (iVar10 = *piVar13, *piVar13 = iVar10 + -1, iVar10 + -1 < 1)) {
        FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),param_1,piVar13,uVar18);
      }
      if (0xfffffff4 < uStack_30) {
        iVar10 = *piVar15;
        *piVar15 = iVar10 + -1;
        if (iVar10 + -1 < 1) {
          FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),param_1,piVar15,uStack_30);
          return uVar16;
        }
        return uVar16;
      }
      return uVar16;
    }
    uVar2 = (**(code **)(*(int *)(param_1 + 0x10) + 0xc))(piVar13);
    uVar6 = piVar13[1] & 0x7fffffff;
    uVar14 = uVar6 + (piVar15[1] & 0x7fffffffU);
    if (uVar2 < (uVar14 << (uint)(*(byte *)((int)piVar15 + 7) >> 7)) +
                (0x11 - (uint)(*(byte *)((int)piVar13 + 7) >> 7))) goto LAB_0c21b54e;
    if (*(char *)((int)piVar13 + 7) < '\0') {
      func_0x0c595e30((int)piVar13 + uVar6 * 2 + 0x10,piVar15 + 4,(piVar15[1] & 0x7fffffffU) << 1);
      piVar13[1] = piVar13[1] & 0x80000000U |
                   (piVar13[1] & 0x7fffffffU) + (piVar15[1] & 0x7fffffffU) & 0x7fffffff;
    }
    else {
      func_0x0c595e30((int)piVar13 + uVar6 + 0x10,piVar15 + 4);
      uVar14 = (piVar13[1] & 0x7fffffffU) + (piVar15[1] & 0x7fffffffU);
      piVar13[1] = piVar13[1] & 0x80000000U | uVar14 & 0x7fffffff;
      *(undefined1 *)((int)piVar13 + uVar14 + 0x10) = 0;
      uVar16 = CONCAT44(uStack_30,piVar15);
    }
  }
  else {
    uVar16 = FUN_0c21a550(param_1,0,param_5,param_6,0);
    uStack_30 = (uint)(uVar16 >> 0x20);
    piVar15 = (int *)uVar16;
    uVar14 = uStack_30;
    if ((0xfffffff4 < param_6) && (iVar10 = *param_5, *param_5 = iVar10 + -1, iVar10 + -1 < 1)) {
      FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),param_1,param_5,param_6);
      uVar14 = extraout_r1;
    }
    if (uStack_30 == 6) {
      FUN_0c214a60(param_1,uVar14,piVar13,uVar18);
      return 0x600000000;
    }
    if ((piVar15[1] & 0x7fffffffU) != 0) goto LAB_0c21b4a0;
  }
  if (uVar16 < 0xfffffff500000000) {
    return uVar17;
  }
LAB_0c21b520:
  piVar13 = (int *)uVar16;
  iVar10 = *piVar13;
  *piVar13 = iVar10 + -1;
  if (iVar10 + -1 < 1) {
    FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),param_1,piVar13,(int)(uVar16 >> 0x20));
  }
  return uVar17;
}


