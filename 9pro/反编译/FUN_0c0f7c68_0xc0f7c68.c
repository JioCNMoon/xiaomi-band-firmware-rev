// FUN_0c0f7c68 @ 0xc0f7c68  (thumb)

undefined8 FUN_0c0f7c68(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  uint uVar2;
  byte bVar3;
  byte extraout_r1;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint unaff_r9;
  uint uVar9;
  ulonglong uVar10;
  undefined8 uVar11;
  
  uVar6 = *(uint *)(param_1 + 8);
  bVar3 = *(byte *)(param_1 + 5);
  cVar1 = *(char *)(param_1 + 5);
  uVar10 = (ulonglong)CONCAT14(bVar3,uVar6);
  if (uVar6 != 0) {
    unaff_r9 = *(uint *)(param_1 + 0xc);
    iVar4 = unaff_r9 + (uVar6 + 0xfffffff) * 0x10;
    if ((*(byte *)(iVar4 + 8) & 0xf) == 0) {
      if ((uVar6 == 1) || ((*(byte *)(iVar4 + -8) & 0xf) == 0)) {
        uVar8 = uVar6;
        uVar5 = 0;
        while (uVar7 = uVar8, 1 < uVar7 - uVar5) {
          uVar2 = uVar7 + uVar5 >> 1;
          uVar8 = uVar2;
          if ((*(byte *)(unaff_r9 + ((uVar7 + uVar5 >> 1) + 0xfffffff) * 0x10 + 8) & 0xf) != 0) {
            uVar8 = uVar7;
            uVar5 = uVar2;
          }
        }
        if (((cVar1 < '\0') || ((uVar6 - 1 & uVar6) == 0)) &&
           (uVar6 = FUN_0c0f79c2(param_1), bVar3 = extraout_r1, uVar6 >> 1 < uVar5))
        goto LAB_0c0f7cae;
      }
      else {
        uVar5 = uVar6 - 1;
        if (((cVar1 < '\0') || ((uVar6 & uVar5) == 0)) && ((uVar6 - 2 & uVar5) != 0)) {
LAB_0c0f7cae:
          *(uint *)(param_1 + 8) = uVar5;
          *(byte *)(param_1 + 5) = bVar3 | 0x80;
        }
      }
LAB_0c0f7cec:
      uVar6 = uVar5;
      uVar8 = 0;
      goto LAB_0c0f7d16;
    }
    uVar10 = (ulonglong)CONCAT14(bVar3,uVar6);
    if ((cVar1 < '\0') && (uVar10 = (ulonglong)CONCAT14(bVar3,uVar6), (uVar6 - 1 & uVar6) != 0)) {
      bVar3 = *(byte *)(unaff_r9 + uVar6 * 0x10 + 8);
      uVar8 = bVar3 & 0xf;
      if ((bVar3 & 0xf) == 0) goto LAB_0c0f7d16;
      uVar10 = FUN_0c0f79c2();
      uVar8 = (uint)uVar10;
      if ((*(byte *)(unaff_r9 + ((uint)uVar10 + 0xfffffff) * 0x10 + 8) & 0xf) == 0) {
        while (uVar5 = uVar6, 1 < uVar8 - uVar5) {
          uVar6 = uVar8 + uVar5 >> 1;
          if ((*(byte *)(unaff_r9 + ((uVar8 + uVar5 >> 1) + 0xfffffff) * 0x10 + 8) & 0xf) == 0) {
            uVar8 = uVar6;
            uVar6 = uVar5;
          }
        }
        *(uint *)(param_1 + 8) = uVar5;
        goto LAB_0c0f7cec;
      }
    }
  }
  uVar6 = (uint)uVar10;
  uVar8 = 0;
  if (*(int *)(param_1 + 0x14) != 0) {
    uVar11 = FUN_0c0f7ba8(param_1,(int)(uVar10 >> 0x20),uVar6 + 1,0,param_4);
    iVar4 = (int)((ulonglong)uVar11 >> 0x20);
    if ((*(byte *)((int)uVar11 + 8) & 0xf) != 0) {
      if (uVar6 != 0) {
        unaff_r9 = uVar6;
      }
      uVar8 = 0;
      if (uVar6 == 0) {
        unaff_r9 = 1;
      }
      do {
        uVar7 = unaff_r9 * 2;
        uVar5 = uVar8 * 2 + (uint)CARRY4(unaff_r9,unaff_r9);
        iVar4 = FUN_0c0f7ba8(param_1,iVar4,uVar7,uVar5);
        iVar4 = (uint)*(byte *)(iVar4 + 8) << 0x1c;
        uVar6 = unaff_r9;
        if (iVar4 == 0) goto LAB_0c0f7d7e;
        unaff_r9 = uVar7;
        uVar8 = uVar5;
      } while (uVar5 < 0x40000000);
      uVar11 = FUN_0c0f7ba8(param_1,iVar4,0xffffffff,0x7fffffff);
      iVar4 = (int)((ulonglong)uVar11 >> 0x20);
      if ((*(byte *)((int)uVar11 + 8) & 0xf) == 0) {
        uVar6 = uVar7;
        uVar7 = 0xffffffff;
        uVar5 = 0x7fffffff;
LAB_0c0f7d7e:
        while (uVar9 = uVar5, uVar2 = uVar7,
              uVar9 - uVar8 != (uint)(uVar2 < uVar6) ||
              (uVar9 - uVar8) - (uint)(uVar2 < uVar6) < (uint)(1 < uVar2 - uVar6)) {
          uVar5 = uVar9 + uVar8 + CARRY4(uVar2,uVar6);
          uVar7 = uVar2 + uVar6 >> 1 | uVar5 * -0x80000000;
          uVar5 = uVar5 >> 1;
          uVar11 = FUN_0c0f7ba8(param_1,iVar4,uVar7,uVar5);
          iVar4 = (int)((ulonglong)uVar11 >> 0x20);
          if ((*(byte *)((int)uVar11 + 8) & 0xf) != 0) {
            uVar6 = uVar7;
            uVar8 = uVar5;
            uVar7 = uVar2;
            uVar5 = uVar9;
          }
        }
      }
      else {
        uVar6 = 0xffffffff;
        uVar8 = 0x7fffffff;
      }
    }
  }
LAB_0c0f7d16:
  return CONCAT44(uVar8,uVar6);
}


