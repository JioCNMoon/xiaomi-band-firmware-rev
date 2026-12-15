// FUN_0c210bc4 @ 0xc210bc4  (thumb)

undefined4 FUN_0c210bc4(int param_1,uint *param_2,uint param_3,int param_4)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  uint unaff_r4;
  uint uVar7;
  int unaff_r5;
  int in_r12;
  byte in_CY;
  bool bVar8;
  
  uVar5 = unaff_r4 + param_3 * 2;
  iVar6 = (param_4 + unaff_r5 + (uint)in_CY) * 2 + (uint)CARRY4(param_3,param_3) +
          ((int)unaff_r4 >> 0x1f) + (uint)CARRY4(unaff_r4,param_3 * 2);
  if (in_r12 == 4) {
LAB_0c210b36:
    uVar4 = 1;
  }
  else {
    uVar7 = *(ushort *)(param_1 + 0x18) - 0x30;
    if (uVar7 < 10) {
      uVar1 = uVar5 >> 0x1e;
      bVar8 = CARRY4(uVar5 * 4,uVar5);
      uVar3 = uVar5 * 5;
      uVar2 = uVar5 * 10;
      uVar5 = uVar7 + uVar2;
      iVar6 = (iVar6 + (iVar6 * 4 | uVar1) + (uint)bVar8) * 2 + (uint)CARRY4(uVar3,uVar3) +
              ((int)uVar7 >> 0x1f) + (uint)CARRY4(uVar7,uVar2);
      if (in_r12 == 5) goto LAB_0c210b36;
      uVar7 = *(ushort *)(param_1 + 0x1a) - 0x30;
      if (uVar7 < 10) {
        uVar1 = uVar5 >> 0x1e;
        bVar8 = CARRY4(uVar5 * 4,uVar5);
        uVar3 = uVar5 * 5;
        uVar2 = uVar5 * 10;
        uVar5 = uVar7 + uVar2;
        iVar6 = (iVar6 + (iVar6 * 4 | uVar1) + (uint)bVar8) * 2 + (uint)CARRY4(uVar3,uVar3) +
                ((int)uVar7 >> 0x1f) + (uint)CARRY4(uVar7,uVar2);
        if (in_r12 == 6) goto LAB_0c210b36;
        uVar7 = *(ushort *)(param_1 + 0x1c) - 0x30;
        if (uVar7 < 10) {
          uVar1 = uVar5 >> 0x1e;
          bVar8 = CARRY4(uVar5 * 4,uVar5);
          uVar2 = uVar5 * 5;
          uVar3 = uVar5 * 10;
          uVar5 = uVar7 + uVar3;
          iVar6 = (iVar6 + (iVar6 * 4 | uVar1) + (uint)bVar8) * 2 + (uint)CARRY4(uVar2,uVar2) +
                  ((int)uVar7 >> 0x1f) + (uint)CARRY4(uVar7,uVar3);
          if (in_r12 == 7) goto LAB_0c210b36;
          uVar7 = *(ushort *)(param_1 + 0x1e) - 0x30;
          if (uVar7 < 10) {
            uVar1 = uVar5 >> 0x1e;
            bVar8 = CARRY4(uVar5 * 4,uVar5);
            uVar2 = uVar5 * 5;
            uVar3 = uVar5 * 10;
            uVar5 = uVar7 + uVar3;
            iVar6 = (iVar6 + (iVar6 * 4 | uVar1) + (uint)bVar8) * 2 + (uint)CARRY4(uVar2,uVar2) +
                    ((int)uVar7 >> 0x1f) + (uint)CARRY4(uVar7,uVar3);
            if (in_r12 == 8) goto LAB_0c210b36;
            uVar7 = *(ushort *)(param_1 + 0x20) - 0x30;
            if (uVar7 < 10) {
              uVar1 = uVar5 >> 0x1e;
              bVar8 = CARRY4(uVar5 * 4,uVar5);
              uVar2 = uVar5 * 5;
              uVar3 = uVar5 * 10;
              uVar5 = uVar7 + uVar3;
              iVar6 = (iVar6 + (iVar6 * 4 | uVar1) + (uint)bVar8) * 2 + (uint)CARRY4(uVar2,uVar2) +
                      ((int)uVar7 >> 0x1f) + (uint)CARRY4(uVar7,uVar3);
              if ((in_r12 != 10) ||
                 (((uVar7 = *(ushort *)(param_1 + 0x22) - 0x30, uVar7 < 10 &&
                   (bVar8 = CARRY4(uVar5 * 4,uVar5), uVar2 = uVar5 * 5, uVar1 = uVar5 >> 0x1e,
                   uVar3 = uVar5 * 10, uVar5 = uVar7 + uVar3,
                   (iVar6 + (iVar6 * 4 | uVar1) + (uint)bVar8) * 2 + (uint)CARRY4(uVar2,uVar2) +
                   ((int)uVar7 >> 0x1f) + (uint)CARRY4(uVar7,uVar3) == 0)) && (uVar5 != 0xffffffff))
                 )) goto LAB_0c210b36;
            }
          }
        }
      }
    }
    uVar5 = 0;
    uVar4 = 0;
  }
  *param_2 = uVar5;
  return uVar4;
}


