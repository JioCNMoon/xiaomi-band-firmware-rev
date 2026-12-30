// FUN_0c478566 @ 0xc478566  (thumb)

/* WARNING: Type propagation algorithm not settling */

char FUN_0c478566(int param_1,uint param_2,uint param_3,undefined4 param_4)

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
  int iStack00000000;
  uint uStack00000004;
  uint uStack00000008;
  undefined4 uStack0000000c;
  int in_stack_00000014;
  undefined8 in_stack_00000020;
  byte in_stack_00000028;
  undefined8 uVar13;
  ulonglong uVar14;
  undefined8 uVar15;
  uint uVar16;
  int iVar17;
  undefined8 uVar18;
  undefined8 uStack_60;
  undefined1 auStack_54 [4];
  int iStack_50;
  int iStack_4c;
  
  iVar7 = in_stack_00000014;
  uVar8 = (uint)in_stack_00000028;
  uVar14 = CONCAT44(in_stack_00000014,param_3) & 0xffffffff000000ff;
  uVar13 = CONCAT44(param_1,param_2);
  iStack00000000 = param_1;
  uStack00000004 = param_2;
  uStack00000008 = param_3;
  uStack0000000c = param_4;
  uVar16 = uVar8;
  FUN_0c130d20(6,0x2cba2b80,0x2cba48a8,0x2cd22f84,param_2,param_1,param_3 & 0xff,in_stack_00000014,
               uVar8);
  iVar5 = FUN_0c477854(&stack0x00000000);
  if (iVar5 == 0) {
    FUN_0c130d20(6,0x2cba2bbc,0x2cba48a8,0x2cd22f84,uVar13,uVar14,uVar16);
  }
  else if (*(char *)(iVar5 + 0x10) == '\0') {
    FUN_0c130d20(6,0x2cba2bd0,0x2cba48a8,0x2cd22f84,uVar13,uVar14,uVar16);
  }
  else {
    FUN_0c478258();
    iVar6 = *(int *)(*(int *)(iVar5 + 0x34) + 4);
    iVar3 = *(int *)(iVar5 + 0x34);
    while (iVar17 = iVar6, iVar5 + 0x30 != iVar3) {
      if ((iVar7 == *(int *)(iVar3 + -0x28)) && (*(byte *)(iVar3 + -0x14) == uVar8)) {
        if ((uVar8 == 1) && (cVar1 = *(char *)(iVar3 + -0x34), cVar1 != '\0')) {
          uStack_60 = FUN_0c131664(0);
          FUN_0c1349ac(&uStack_60,auStack_54);
          uVar12 = *(undefined8 *)(iVar3 + -0xc);
          iVar9 = iStack_50 + iStack_4c * 0x3c;
          uVar15 = uStack_60;
          iVar7 = iStack_4c;
          iVar6 = iStack_50;
          uVar16 = param_2;
          iVar17 = param_1;
          uVar18 = in_stack_00000020;
          FUN_0c130d20(4,0x2cba2bec,0x2cba48a8,0x2cd22f84,uVar12,uStack_60,iStack_4c,iStack_50,
                       param_2,param_1,in_stack_00000020);
          uVar13 = uStack_60;
          if (*(int *)(iVar5 + 0xc) == iVar9 >> 0x1f && *(int *)(iVar5 + 8) == iVar9) {
            uVar8 = *(uint *)(iVar3 + -0x1c);
            iVar5 = *(int *)(iVar3 + -0x18);
            if (((int)((iVar5 - uStack_60._4_4_) - (uint)(uVar8 < (uint)uStack_60)) < 0 !=
                 (SBORROW4(iVar5,uStack_60._4_4_) !=
                 SBORROW4(iVar5 - uStack_60._4_4_,(uint)(uVar8 < (uint)uStack_60)))) &&
               (iVar9 = iVar5 + (uint)(0xffffffe2 < uVar8), bVar11 = uVar8 + 0x1d < (uint)uStack_60,
               (int)((iVar9 - uStack_60._4_4_) - (uint)bVar11) < 0 ==
               (SBORROW4(iVar9,uStack_60._4_4_) != SBORROW4(iVar9 - uStack_60._4_4_,(uint)bVar11))))
            {
              iVar6 = *(int *)(iVar3 + -0x3c);
              iVar7 = *(int *)(iVar3 + -0x38);
              uVar12 = CONCAT44(iStack_50,iStack_4c);
              uVar15 = uStack_60;
              FUN_0c130d20(4,0x2cba2c3c,0x2cba48a8,0x2cd22f84,iStack_4c,iStack_50,uStack_60,iVar7,
                           iVar6,uVar8,iVar5,uVar18);
              uVar16 = uVar8;
              iVar17 = iVar5;
              uVar13 = uStack_60;
            }
          }
          uStack_60._4_4_ = (int)((ulonglong)uVar13 >> 0x20);
          uStack_60._0_4_ = (uint)uVar13;
          uVar8 = *(uint *)(iVar3 + -0xc);
          iVar5 = *(int *)(iVar3 + -8);
          uStack_60 = uVar13;
          if (uVar8 == 0 && iVar5 == 0) {
            iVar5 = FUN_0c477854(&stack0x00000000);
            if (iVar5 == 0) {
              FUN_0c130d20(6,0x2cba2c84,0x2cba2854,0x2cd22c90,param_2,param_1,uVar15,iVar7,iVar6,
                           uVar16,iVar17,uVar18);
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
                           iVar17,uVar18);
            }
          }
          else {
            iVar6 = iVar5 + (uint)(0xfffffda8 < uVar8);
            bVar10 = uVar8 + 599 < (uint)uStack_60;
            iVar7 = iVar6 - uStack_60._4_4_;
            bVar11 = SBORROW4(iVar6,uStack_60._4_4_);
            iVar6 = iVar6 - uStack_60._4_4_;
            if ((int)(iVar6 - (uint)bVar10) < 0 == (bVar11 != SBORROW4(iVar7,(uint)bVar10))) {
              FUN_0c130d20(4,0x2cba2cd4,0x2cba48a8,0x2cd22f84,uVar8,iVar5,600,
                           (int)((ulonglong)uVar15 >> 0x20),uVar13,uVar16,iVar17,uVar18);
              return '\0';
            }
          }
          *(undefined8 *)(iVar3 + -0xc) = uStack_60;
          return cVar1;
        }
        break;
      }
      iVar6 = *(int *)(iVar17 + 4);
      iVar3 = iVar17;
    }
    FUN_0c130d20(6,0x2cba2d1c,0x2cba48a8,0x2cd22f84,uVar13,uVar14,uVar16);
  }
  return '\0';
}


