// FUN_0cabbc3c @ 0xcabbc3c  (thumb)

/* WARNING: Instruction at (ram,0x0cabbdd4) overlaps instruction at (ram,0x0cabbdd2)
    */
/* WARNING: Removing unreachable block (ram,0x0cabbde2) */
/* WARNING: Removing unreachable block (ram,0x0cabbdd6) */
/* WARNING: Removing unreachable block (ram,0x0cabbdea) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint * FUN_0cabbc3c(undefined4 param_1,code *param_2,int *param_3,uint param_4)

{
  uint *puVar1;
  int iVar2;
  uint *puVar3;
  uint *puVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  undefined4 *puVar8;
  uint uVar9;
  uint *unaff_r4;
  uint *puVar10;
  int unaff_r5;
  uint uVar11;
  code *unaff_r6;
  int *unaff_r7;
  code *unaff_r8;
  undefined4 unaff_r9;
  int unaff_r10;
  int unaff_r11;
  undefined4 in_r12;
  undefined4 uVar12;
  bool bVar13;
  bool bVar14;
  bool bVar15;
  code *in_stack_000000e8;
  undefined1 auStack_68 [55];
  byte bStack_31;
  uint uStack_18;
  
  puVar1 = &uStack_18;
  *(short *)((int)unaff_r4 + (int)unaff_r6) = (short)unaff_r4;
  uStack_18 = param_4;
  if (0xbe < (int)unaff_r4) {
LAB_0cabbb4c:
    (*in_stack_000000e8)();
    return unaff_r4;
  }
  if (0xbd < (int)unaff_r4) {
    if (unaff_r4 == (uint *)0xbd) {
      param_2 = in_stack_000000e8;
    }
    uVar12 = 0x2cbddc88;
    if (*(char *)(unaff_r10 + 0x17) != '\0') {
      uVar12 = 0x2cbddc80;
    }
    FUN_0c1e805c(0x2cd0c1ec,param_2,uVar12);
    if (*(char *)(unaff_r10 + 0x17) == '\0') {
      iVar2 = FUN_0caaf2b4(0x2cd0745c);
      if (iVar2 != 0) {
        uVar12 = 0x2cbe53a4;
        if (unaff_r8 == (code *)0x2) {
          uVar12 = 0x2ccc9b40;
        }
        FUN_0c1e805c(0x2cd0c36c,uVar12);
      }
      return (uint *)0x7;
    }
    if (unaff_r6 != (code *)0x10) {
      return (uint *)0x6;
    }
    uVar11 = FUN_0caaf2b4(0x2cd0745c);
    if (4 < uVar11) {
      FUN_0c1e8080(0x2cbcb960);
    }
    uVar11 = FUN_0caaf2b4(0x2cd0745c);
    if (4 < uVar11) {
      FUN_0c1e8080(0x2cbe3dc8);
    }
    uVar11 = FUN_0caaf2b4(0x2cd0745c);
    if (3 < uVar11) {
      FUN_0c1e805c(0x2cd0c390);
    }
    uVar11 = FUN_0caaf2b4(0x2cd0745c);
    if (2 < uVar11) {
      uStack_18 = (uint)*(byte *)((int)unaff_r4 + 1);
      FUN_0c1e805c(0x2cd0c2e0,0x2ce46e48);
    }
    func_0x0cbbb388(unaff_r10 + 0x41);
    func_0x0cbbb388(unaff_r10 + 0x31);
    *(char *)(unaff_r10 + 0x30) = (char)unaff_r8;
    if (*(int *)(unaff_r10 + 0x4c) == 0) {
      FUN_0c1e7328(unaff_r10 + 0x4c,0xcabb17d,0);
    }
    else {
      FUN_0c1e7488();
    }
    puVar1 = (uint *)FUN_0c1e73e0(*(undefined4 *)(unaff_r10 + 0x4c),15000);
    if (puVar1 != (uint *)0x0) {
      return puVar1;
    }
    in_stack_000000e8 = (code *)*_FUN_0cabbc3c;
    unaff_r4 = (uint *)0x0;
    if (in_stack_000000e8 == (code *)0x0) {
      return (uint *)0x0;
    }
    goto LAB_0cabbb4c;
  }
  *(int **)param_2 = param_3;
  *(code **)(param_2 + 4) = in_stack_000000e8;
  *(int *)(param_2 + 8) = unaff_r5;
  *(code **)(param_2 + 0xc) = unaff_r6;
  *(int **)(param_2 + 0x10) = unaff_r7;
  iVar2 = *(int *)(param_2 + 0x78);
  *param_3 = unaff_r5;
  param_3[1] = (int)unaff_r6;
  param_3[2] = (int)unaff_r7;
  param_3 = param_3 + 3;
  *(uint **)in_stack_000000e8 = unaff_r4;
  *(int **)(in_stack_000000e8 + 4) = unaff_r7;
  in_stack_000000e8 = in_stack_000000e8 + 8;
  uVar11 = unaff_r5 - 200;
  if (iVar2 == 0) {
    if (uVar11 == 0) {
      iVar2 = 0;
      uRam00000006 = (short)unaff_r4;
      goto code_r0x0cabbc8c;
    }
    in_stack_000000e8 = (code *)(uVar11 >> 0x12);
    *(int **)in_stack_000000e8 = param_3;
    *(code **)(in_stack_000000e8 + 4) = in_stack_000000e8;
    *(uint *)(in_stack_000000e8 + 8) = uVar11;
    *(code **)(in_stack_000000e8 + 0xc) = unaff_r6;
    *(int **)(param_2 + 0x14) = param_3;
    *(code **)(param_2 + 0x18) = in_stack_000000e8;
    *(uint *)(param_2 + 0x1c) = uVar11;
    *(int **)(param_2 + 0x20) = unaff_r7;
    unaff_r8 = param_2 + 0x24;
    puVar1 = (uint *)auStack_68;
    uVar11 = 0;
    unaff_r7 = param_3;
  }
  iVar2 = FUN_0cab2c14();
  unaff_r6 = in_stack_000000e8;
  if (iVar2 == 0) {
    iVar2 = FUN_0caaf2b4(0x2cd0745c);
    if (iVar2 == 0) {
      return (uint *)0x2;
    }
    FUN_0c1e805c(0x2cd0c1ac,0x2ce46e10,uVar11);
    return (uint *)0x2;
  }
code_r0x0cabbc8c:
  iVar2 = *(int *)(iVar2 + 0x274);
  *(short *)(iVar2 + 0x48) = (short)uVar11;
  if (unaff_r6 != (code *)0x10) {
    return (uint *)0x6;
  }
  if ((*(char *)(iVar2 + 0x17) == '\0') ||
     (iVar5 = FUN_0ca4ed90(iVar2 + 0x11,unaff_r8,6), iVar5 != 0)) {
    if ((*(char *)(iVar2 + 0x2f) == '\0') ||
       (iVar5 = FUN_0ca4ed90(iVar2 + 0x29,unaff_r8,6), iVar5 != 0)) {
      iVar2 = FUN_0caaf2b4(0x2cd0745c);
      if (iVar2 != 0) {
        FUN_0c1e805c(0x2cd0c3b8);
      }
      return (uint *)0x2;
    }
    iVar5 = 1;
  }
  puVar10 = (uint *)(iVar2 + iVar5 * 0x18);
  uVar6 = puVar10[1];
  uVar7 = puVar10[2];
  uVar9 = puVar10[3];
  puVar4 = puVar10 + 4;
  puVar1[8] = *puVar10;
  puVar1[9] = uVar6;
  puVar1[10] = uVar7;
  puVar1[0xb] = uVar9;
  uVar6 = puVar10[5];
  puVar1[0xc] = *puVar4;
  puVar1[0xd] = uVar6;
  puVar10 = (uint *)(uint)*(byte *)((int)puVar1 + 0x37);
  bVar13 = true;
  if (puVar10 == (uint *)0x0) {
    puVar3 = (uint *)0x2cd0745c;
  }
  else {
    uVar6 = 0xcabbcf3;
    puVar3 = (uint *)FUN_0caaf2b4(0x2cd0745c);
    bVar13 = (uint *)0x3 < puVar3;
    bVar15 = SBORROW4((int)puVar3,4);
    if (puVar3 < (uint *)0x5) {
      uVar6 = 0xcabbd01;
      puVar3 = (uint *)FUN_0caaf2b4(0x2cd0745c);
      bVar13 = (uint *)0x3 < puVar3;
      bVar15 = SBORROW4((int)puVar3,4);
      if (puVar3 < (uint *)0x5) {
        func_0x0cbbb388(puVar1,unaff_r7,0x10);
        puVar8 = (undefined4 *)0x10;
        uVar6 = *(uint *)((int)puVar1 + 0x21);
        uVar7 = *(uint *)((int)puVar1 + 0x2d);
        *(uint *)((int)puVar1 + 0x2d) =
             uVar6 << 0x18 | (uVar6 >> 8 & 0xff) << 0x10 | (uVar6 >> 0x10 & 0xff) << 8 |
             uVar6 >> 0x18;
        uVar6 = puVar1[3];
        *(uint *)((int)puVar1 + 0x21) =
             uVar7 << 0x18 | (uVar7 >> 8 & 0xff) << 0x10 | (uVar7 >> 0x10 & 0xff) << 8 |
             uVar7 >> 0x18;
        uVar7 = *(uint *)((int)puVar1 + 0x25);
        uVar9 = *(uint *)((int)puVar1 + 0x29);
        *(uint *)((int)puVar1 + 0x29) =
             uVar7 << 0x18 | (uVar7 >> 8 & 0xff) << 0x10 | (uVar7 >> 0x10 & 0xff) << 8 |
             uVar7 >> 0x18;
        uVar7 = *puVar1;
        *puVar1 = uVar6 << 0x18 | (uVar6 >> 8 & 0xff) << 0x10 | (uVar6 >> 0x10 & 0xff) << 8 |
                  uVar6 >> 0x18;
        puVar1[3] = uVar7 << 0x18 | (uVar7 >> 8 & 0xff) << 0x10 | (uVar7 >> 0x10 & 0xff) << 8 |
                    uVar7 >> 0x18;
        uVar6 = puVar1[2];
        uVar7 = puVar1[1];
        puVar1[2] = uVar7 << 0x18 | (uVar7 >> 8 & 0xff) << 0x10 | (uVar7 >> 0x10 & 0xff) << 8 |
                    uVar7 >> 0x18;
        puVar10 = puVar1 + 4;
        puVar1[1] = uVar6 << 0x18 | (uVar6 >> 8 & 0xff) << 0x10 | (uVar6 >> 0x10 & 0xff) << 8 |
                    uVar6 >> 0x18;
        *(uint *)((int)puVar1 + 0x25) =
             uVar9 << 0x18 | (uVar9 >> 8 & 0xff) << 0x10 | (uVar9 >> 0x10 & 0xff) << 8 |
             uVar9 >> 0x18;
        puVar4 = (uint *)FUN_0c1e78d4((int)puVar1 + 0x21,puVar1);
        if (puVar4 == (uint *)0x0) {
          uVar6 = FUN_0caaf2b4(0x2cd0745c);
          if (4 < uVar6) {
            FUN_0c1e8080(0x2cc88738,puVar1 + 4);
          }
          uVar7 = puVar1[4];
          uVar6 = puVar1[7];
          puVar1[7] = uVar7 << 0x18 | (uVar7 >> 8 & 0xff) << 0x10 | (uVar7 >> 0x10 & 0xff) << 8 |
                      uVar7 >> 0x18;
          uVar7 = puVar1[6];
          puVar1[4] = uVar6 << 0x18 | (uVar6 >> 8 & 0xff) << 0x10 | (uVar6 >> 0x10 & 0xff) << 8 |
                      uVar6 >> 0x18;
          uVar6 = puVar1[5];
          puVar1[5] = uVar7 << 0x18 | (uVar7 >> 8 & 0xff) << 0x10 | (uVar7 >> 0x10 & 0xff) << 8 |
                      uVar7 >> 0x18;
          puVar1[6] = uVar6 << 0x18 | (uVar6 >> 8 & 0xff) << 0x10 | (uVar6 >> 0x10 & 0xff) << 8 |
                      uVar6 >> 0x18;
          uVar6 = FUN_0caaf2b4(0x2cd0745c);
          if (4 < uVar6) {
            FUN_0c1e805c(0x2cd0c174,0x2ce46eac,0xf,0x10);
          }
          iVar2 = FUN_0cab2c14(uVar11);
          if (iVar2 != 0) {
            FUN_0cab2fe8(iVar2,0xf,puVar1 + 4);
            return (uint *)0x0;
          }
          iVar2 = FUN_0caaf2b4(0x2cd0745c);
          if (iVar2 != 0) {
            FUN_0c1e805c(0x2cd0c1ac,0x2ce46eac,uVar11);
            return (uint *)0x0;
          }
          return (uint *)0x0;
        }
        uVar12 = 0xcabbdc5;
        puVar3 = (uint *)FUN_0caaf2b4(0x2cd0745c);
        if (puVar3 == (uint *)0x0) {
          return puVar4;
        }
        if ((int)puVar3 < 0) {
          *puVar8 = uVar12;
          puVar8[-1] = unaff_r10;
          puVar8[-2] = unaff_r9;
          puVar8[-3] = uVar11;
          puVar8[-4] = puVar3;
          puVar8 = puVar8 + -5;
        }
        if ((int)puVar3 < 1) {
          *(undefined4 *)(uVar11 - 4) = 0xcabbdd6;
          *(undefined4 *)(uVar11 - 8) = uVar12;
          *(uint **)(uVar11 - 0xc) = puVar1;
          *(undefined4 *)(uVar11 - 0x10) = in_r12;
          *(int *)(uVar11 - 0x14) = unaff_r10;
          *(undefined4 *)(uVar11 - 0x18) = unaff_r9;
          *(code **)(uVar11 - 0x1c) = unaff_r8;
          *(uint *)(uVar11 - 0x20) = uVar11;
          *(uint **)(uVar11 - 0x24) = puVar10;
          *(undefined4 **)(uVar11 - 0x28) = puVar8;
        }
        bVar13 = false;
        uVar6 = (uint)puVar3 & 0x1880000;
        bVar14 = uVar6 == 0;
        bVar15 = false;
      }
      else {
        puVar8 = (undefined4 *)0x10;
        bVar14 = false;
      }
      if (bVar14 || bVar15) {
        return puVar3;
      }
      if (bVar13) {
        bVar13 = false;
        uVar6 = (uint)puVar3 & 0x2440000;
        bVar14 = uVar6 == 0;
      }
    }
    else {
      puVar8 = (undefined4 *)0x10;
      bVar14 = false;
    }
    if (bVar14 || bVar15) {
      *(undefined4 *)(unaff_r11 + -4) = 0xcabbdee;
      *(uint *)(unaff_r11 + -8) = uVar6;
      *(uint **)(unaff_r11 + -0xc) = puVar1;
      *(undefined4 *)(unaff_r11 + -0x10) = in_r12;
      *(int *)(unaff_r11 + -0x14) = unaff_r10;
      *(undefined4 *)(unaff_r11 + -0x18) = unaff_r9;
      *(code **)(unaff_r11 + -0x1c) = unaff_r8;
      *(uint *)(unaff_r11 + -0x20) = uVar11;
      *(uint **)(unaff_r11 + -0x24) = puVar10;
      *(undefined4 **)(unaff_r11 + -0x28) = puVar8;
    }
  }
  func_0x0e339dc2(puVar3);
  if (bVar13) {
    *unaff_r7 = unaff_r11;
  }
  return puVar4;
}


