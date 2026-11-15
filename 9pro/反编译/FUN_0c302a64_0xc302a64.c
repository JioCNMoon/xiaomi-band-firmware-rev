//  @ 0xc302a64  (thumb)

uint FUN_0c302a64(uint param_1,int param_2,undefined4 param_3,uint param_4)

{
  short sVar1;
  uint uVar2;
  int *piVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  short sVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  int unaff_r7;
  uint unaff_r11;
  undefined8 unaff_d8;
  undefined8 uVar15;
  
  uVar12 = (uint)unaff_d8;
  iVar11 = *(int *)(unaff_r7 + 0x30);
  if ((int)((iVar11 - param_2) - (uint)(param_4 < param_1)) < 0 ==
      (SBORROW4(iVar11,param_2) != SBORROW4(iVar11 - param_2,(uint)(param_4 < param_1)))) {
    uVar2 = 0;
    uVar14 = uVar2;
  }
  else {
    uVar15 = func_0x0c30ad84();
    uVar2 = (uint)uVar15 - *(uint *)(unaff_r7 + 0x24);
    uVar14 = ((int)((ulonglong)uVar15 >> 0x20) - *(int *)(unaff_r7 + 0x30)) -
             (uint)((uint)uVar15 < *(uint *)(unaff_r7 + 0x24));
  }
  if ((int)uVar14 < (int)(uint)(uVar2 < unaff_r11)) {
    unaff_r11 = uVar2;
  }
  if (uVar12 < 100) {
    sVar1 = *(short *)(uVar12 * 4 + 0x200d4992);
    sVar8 = sVar1;
    if (0 < sVar1) {
      sVar8 = sVar1 + 1;
    }
    if (0 < sVar1) {
      *(short *)(uVar12 * 4 + 0x200d4992) = sVar8;
    }
  }
  if ((unaff_r11 < 0x70000001) &&
     ((*(int *)(unaff_r7 + 0x30) + (uint)CARRY4(unaff_r11,*(uint *)(unaff_r7 + 0x24)) |
      *(uint *)(unaff_r7 + 0x30)) < 8)) {
    uVar14 = 0;
    *(uint *)(unaff_r7 + 0x10) = *(uint *)(unaff_r7 + 0x30);
    *(undefined4 *)(unaff_r7 + 0x1c) = *(undefined4 *)(unaff_r7 + 0x24);
    while (uVar12 = (uint)unaff_d8, unaff_r11 != 0) {
      uVar2 = 0x2000 - (*(uint *)(unaff_r7 + 0x1c) & 0x1fff);
      if ((int)unaff_r11 <= (int)uVar2) {
        uVar2 = unaff_r11;
      }
      *(uint *)(unaff_r7 + 0x18) = uVar2;
      uVar15 = func_0x0c307754(uVar12);
      uVar6 = (undefined4)((ulonglong)uVar15 >> 0x20);
      iVar11 = (int)uVar15;
      if (iVar11 == 0) {
        uVar2 = 0;
      }
      else {
        uVar2 = 0;
        *(undefined4 *)(unaff_r7 + 0x2c) = *(undefined4 *)(unaff_r7 + 0x18);
        iVar9 = *(int *)(iVar11 + 8);
        *(undefined4 *)(unaff_r7 + 0xc) = *(undefined4 *)(unaff_r7 + 0x1c);
        *(undefined4 *)(unaff_r7 + 8) = *(undefined4 *)(unaff_r7 + 0x10);
        unaff_d8 = CONCAT44(*(undefined4 *)(unaff_r7 + 0x14),uVar12);
        while (0 < *(int *)(unaff_r7 + 0x2c)) {
          func_0x0c3073f4(iVar9,uVar6,*(undefined4 *)(unaff_r7 + 0xc),*(undefined4 *)(unaff_r7 + 8))
          ;
          *(undefined4 *)(unaff_r7 + 0x20) = *(undefined4 *)(unaff_r7 + 0x3c);
          uVar13 = *(uint *)(iVar9 + 0xc0);
          uVar10 = *(int *)(unaff_r7 + 0x2c) + *(uint *)(unaff_r7 + 0x20);
          uVar12 = uVar10;
          if (uVar13 <= uVar10) {
            uVar12 = *(uint *)(unaff_r7 + 0x20);
          }
          iVar5 = *(int *)(unaff_r7 + 0x38) + 1;
          *(int *)(unaff_r7 + 0x38) = iVar5;
          *(int *)(unaff_r7 + 4) = iVar5;
          if (uVar13 <= uVar10) {
            uVar13 = uVar13 - uVar12;
          }
          else {
            uVar13 = *(uint *)(unaff_r7 + 0x2c);
          }
          piVar3 = (int *)FUN_0c2ff00a(iVar11);
          uVar6 = *(undefined4 *)(unaff_r7 + 4);
          iVar5 = (int)((ulonglong)unaff_d8 >> 0x20);
          if (((piVar3 == (int *)0x0) && (*(uint *)(iVar9 + 0xc0) == uVar13)) &&
             (*(int *)(iVar9 + 4) == 0)) {
            func_0x0c46e8aa(iVar11,uVar6,iVar5);
            uVar6 = extraout_r1_01;
          }
          else if (*(int *)(iVar9 + 0x20) == 0) {
            *(undefined4 *)(unaff_r7 + 4) = uVar6;
            iVar7 = func_0x0c307b3a(iVar9);
            func_0x0c46e8aa(iVar11,*(undefined4 *)(unaff_r7 + 4),iVar7);
            func_0x0c4349f0(iVar5,*(int *)(unaff_r7 + 0x20) + iVar7,uVar13);
            func_0x0c307b8a(iVar9,iVar7);
            uVar6 = extraout_r1_00;
          }
          else {
            if (piVar3 == (int *)0x0) {
              uVar4 = *(undefined4 *)(iVar11 + 8);
              *(undefined4 *)(unaff_r7 + 4) = uVar6;
              piVar3 = (int *)FUN_0c2fefb2(uVar4);
              iVar7 = *(int *)(unaff_r7 + 4);
              piVar3[3] = 0;
              piVar3[5] = 0;
              *piVar3 = iVar11;
              piVar3[1] = iVar7;
              func_0x0c46e8aa(iVar11,iVar7,piVar3[6]);
              piVar3[4] = 0;
            }
            if (0 < *(int *)(iVar9 + 0xdb8)) {
              if (100000000 < *(uint *)(iVar9 + 0xdbc)) {
                for (iVar7 = 1; iVar7 < *(int *)(iVar9 + 0xdb8); iVar7 = iVar7 + 1) {
                  *(undefined4 *)(iVar7 * 0x1c + *(int *)(iVar9 + 0xdb4) + 8) = 0;
                }
                *(undefined4 *)(iVar9 + 0xdbc) = 0;
              }
              iVar7 = *(int *)(iVar9 + 0xdbc) + 1;
              *(int *)(iVar9 + 0xdbc) = iVar7;
              piVar3[2] = iVar7;
            }
            piVar3[5] = 1;
            func_0x0c4349f0(iVar5,piVar3[6] + *(int *)(unaff_r7 + 0x20),uVar13);
            piVar3[5] = 0;
            uVar6 = extraout_r1;
          }
          uVar2 = uVar2 + uVar13;
          *(uint *)(unaff_r7 + 0x2c) = *(int *)(unaff_r7 + 0x2c) - uVar13;
          uVar12 = *(uint *)(unaff_r7 + 0xc);
          *(uint *)(unaff_r7 + 0xc) = uVar13 + uVar12;
          *(uint *)(unaff_r7 + 8) =
               *(int *)(unaff_r7 + 8) + ((int)uVar13 >> 0x1f) + (uint)CARRY4(uVar13,uVar12);
          unaff_d8 = CONCAT44(iVar5 + uVar13,(int)unaff_d8);
        }
        if (0 < (int)uVar2) {
          uVar12 = *(uint *)(unaff_r7 + 0x1c);
          uVar14 = uVar14 + uVar2;
          *(uint *)(unaff_r7 + 0x1c) = uVar2 + uVar12;
          *(uint *)(unaff_r7 + 0x10) =
               *(int *)(unaff_r7 + 0x10) + ((int)uVar2 >> 0x1f) + (uint)CARRY4(uVar2,uVar12);
          *(uint *)(unaff_r7 + 0x14) = *(int *)(unaff_r7 + 0x14) + uVar2;
        }
      }
      uVar12 = (uint)unaff_d8;
      if ((*(uint *)(unaff_r7 + 0x18) != uVar2) ||
         (unaff_r11 = unaff_r11 - *(uint *)(unaff_r7 + 0x18), unaff_r11 == 0)) break;
      FUN_0c302580();
      FUN_0c3029d4();
    }
  }
  else {
    uVar14 = 0xffffffff;
  }
  func_0x0c46a73c(uVar12);
  if (uVar14 == 0xffffffff) {
    FUN_0c2ff1ae(0xffffffea);
    FUN_0c302580();
    uVar14 = FUN_0c2ff1be();
  }
  else {
    uVar12 = *(uint *)(unaff_r7 + 0x24);
    iVar9 = *(int *)(unaff_r7 + 0x30);
    iVar11 = *(int *)(unaff_r7 + 0x34);
    *(uint *)(iVar11 + 8) = uVar12 + uVar14;
    *(uint *)(iVar11 + 0xc) = iVar9 + ((int)uVar14 >> 0x1f) + (uint)CARRY4(uVar12,uVar14);
    FUN_0c302580();
    uVar12 = *(uint *)(*(int *)(unaff_r7 + 0x28) + 8);
    iVar11 = *(int *)(*(int *)(unaff_r7 + 0x28) + 0xc);
    iVar9 = *(int *)(unaff_r7 + 0x28);
    *(uint *)(iVar9 + 8) = uVar12 + uVar14;
    *(uint *)(iVar9 + 0xc) = ((int)uVar14 >> 0x1f) + iVar11 + (uint)CARRY4(uVar12,uVar14);
  }
  return uVar14;
}


