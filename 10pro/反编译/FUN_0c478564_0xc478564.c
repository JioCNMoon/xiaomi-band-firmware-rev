// FUN_0c478564 @ 0xc478564  (thumb)

/* WARNING: Type propagation algorithm not settling */

char FUN_0c478564(int param_1,uint param_2,uint param_3,undefined4 param_4,undefined4 param_5,
                 int param_6,undefined4 param_7,undefined4 param_8,undefined8 param_9,byte param_10)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  bool bVar10;
  bool bVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  ulonglong uVar14;
  undefined8 uVar15;
  uint uVar16;
  int iVar17;
  undefined8 uStack_70;
  undefined1 auStack_64 [4];
  int iStack_60;
  int iStack_5c;
  int iStack_10;
  uint uStack_c;
  uint uStack_8;
  undefined4 uStack_4;
  
  uVar8 = (uint)param_10;
  uVar14 = CONCAT44(param_6,param_3) & 0xffffffff000000ff;
  uVar13 = CONCAT44(param_1,param_2);
  uVar16 = uVar8;
  iStack_10 = param_1;
  uStack_c = param_2;
  uStack_8 = param_3;
  uStack_4 = param_4;
  FUN_0c130d20(6,0x2cba2b80,0x2cba48a8,0x2cd22f84,param_2,param_1,param_3 & 0xff,param_6,uVar8);
  iVar5 = FUN_0c477854(&iStack_10);
  if (iVar5 == 0) {
    FUN_0c130d20(6,0x2cba2bbc,0x2cba48a8,0x2cd22f84,uVar13,uVar14,uVar16);
  }
  else if (*(char *)(iVar5 + 0x10) == '\0') {
    FUN_0c130d20(6,0x2cba2bd0,0x2cba48a8,0x2cd22f84,uVar13,uVar14,uVar16);
  }
  else {
    FUN_0c478258();
    iVar7 = *(int *)(*(int *)(iVar5 + 0x34) + 4);
    iVar3 = *(int *)(iVar5 + 0x34);
    while (iVar6 = iVar7, iVar5 + 0x30 != iVar3) {
      if ((param_6 == *(int *)(iVar3 + -0x28)) && (*(byte *)(iVar3 + -0x14) == uVar8)) {
        if ((uVar8 == 1) && (cVar1 = *(char *)(iVar3 + -0x34), cVar1 != '\0')) {
          uStack_70 = FUN_0c131664(0);
          FUN_0c1349ac(&uStack_70,auStack_64);
          uVar12 = *(undefined8 *)(iVar3 + -0xc);
          iVar9 = iStack_60 + iStack_5c * 0x3c;
          uVar15 = uStack_70;
          iVar7 = iStack_5c;
          iVar6 = iStack_60;
          uVar16 = param_2;
          iVar17 = param_1;
          FUN_0c130d20(4,0x2cba2bec,0x2cba48a8,0x2cd22f84,uVar12,uStack_70,iStack_5c,iStack_60,
                       param_2,param_1,param_9);
          uVar13 = uStack_70;
          if (*(int *)(iVar5 + 0xc) == iVar9 >> 0x1f && *(int *)(iVar5 + 8) == iVar9) {
            uVar8 = *(uint *)(iVar3 + -0x1c);
            iVar5 = *(int *)(iVar3 + -0x18);
            if (((int)((iVar5 - uStack_70._4_4_) - (uint)(uVar8 < (uint)uStack_70)) < 0 !=
                 (SBORROW4(iVar5,uStack_70._4_4_) !=
                 SBORROW4(iVar5 - uStack_70._4_4_,(uint)(uVar8 < (uint)uStack_70)))) &&
               (iVar9 = iVar5 + (uint)(0xffffffe2 < uVar8), bVar11 = uVar8 + 0x1d < (uint)uStack_70,
               (int)((iVar9 - uStack_70._4_4_) - (uint)bVar11) < 0 ==
               (SBORROW4(iVar9,uStack_70._4_4_) != SBORROW4(iVar9 - uStack_70._4_4_,(uint)bVar11))))
            {
              iVar6 = *(int *)(iVar3 + -0x3c);
              iVar7 = *(int *)(iVar3 + -0x38);
              uVar12 = CONCAT44(iStack_60,iStack_5c);
              uVar15 = uStack_70;
              FUN_0c130d20(4,0x2cba2c3c,0x2cba48a8,0x2cd22f84,iStack_5c,iStack_60,uStack_70,iVar7,
                           iVar6,uVar8,iVar5,param_9);
              uVar16 = uVar8;
              iVar17 = iVar5;
              uVar13 = uStack_70;
            }
          }
          uStack_70._4_4_ = (int)((ulonglong)uVar13 >> 0x20);
          uStack_70._0_4_ = (uint)uVar13;
          uVar8 = *(uint *)(iVar3 + -0xc);
          iVar5 = *(int *)(iVar3 + -8);
          uStack_70 = uVar13;
          if (uVar8 == 0 && iVar5 == 0) {
            iVar5 = FUN_0c477854(&iStack_10);
            if (iVar5 == 0) {
              FUN_0c130d20(6,0x2cba2c84,0x2cba2854,0x2cd22c90,param_2,param_1,uVar15,iVar7,iVar6,
                           uVar16,iVar17,param_9);
            }
            else {
              iVar4 = *(int *)(*(int *)(iVar5 + 0x34) + 4);
              iVar9 = *(int *)(iVar5 + 0x34);
              while (iVar2 = iVar4, iVar5 + 0x30 != iVar9) {
                *(undefined4 *)(iVar9 + -0xc) = 0;
                *(undefined4 *)(iVar9 + -8) = 0;
                *(undefined4 *)(iVar9 + -0x24) = 0;
                iVar4 = *(int *)(iVar2 + 4);
                iVar9 = iVar2;
              }
              FUN_0c130d20(6,0x2cba2cb4,0x2cba48a8,0x2cd22c90,uVar12,uVar15,iVar7,iVar6,uVar16,
                           iVar17,param_9);
            }
          }
          else {
            iVar6 = iVar5 + (uint)(0xfffffda8 < uVar8);
            bVar10 = uVar8 + 599 < (uint)uStack_70;
            iVar7 = iVar6 - uStack_70._4_4_;
            bVar11 = SBORROW4(iVar6,uStack_70._4_4_);
            iVar6 = iVar6 - uStack_70._4_4_;
            if ((int)(iVar6 - (uint)bVar10) < 0 == (bVar11 != SBORROW4(iVar7,(uint)bVar10))) {
              FUN_0c130d20(4,0x2cba2cd4,0x2cba48a8,0x2cd22f84,uVar8,iVar5,600,
                           (int)((ulonglong)uVar15 >> 0x20),uVar13,uVar16,iVar17,param_9);
              return '\0';
            }
          }
          *(undefined8 *)(iVar3 + -0xc) = uStack_70;
          return cVar1;
        }
        break;
      }
      iVar7 = *(int *)(iVar6 + 4);
      iVar3 = iVar6;
    }
    FUN_0c130d20(6,0x2cba2d1c,0x2cba48a8,0x2cd22f84,uVar13,uVar14,uVar16);
  }
  return '\0';
}


