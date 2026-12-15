// page_vo2max_destroy @ 0xc506ff9  (thumb)

/* WARNING: Possible PIC construction at 0x0c5070f4: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c5070f8) */
/* WARNING: Removing unreachable block (ram,0x0c5070fe) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void page_vo2max_destroy(int param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4)

{
  code *pcVar1;
  ushort uVar2;
  int *piVar3;
  ulonglong uVar4;
  int *piVar5;
  int iVar6;
  int extraout_r2;
  int extraout_r2_00;
  undefined1 *puVar7;
  int extraout_r3;
  int *piVar8;
  int iVar9;
  undefined4 *puVar10;
  undefined4 uVar11;
  int unaff_r4;
  int iVar12;
  int iVar13;
  undefined4 unaff_r5;
  undefined4 unaff_r6;
  undefined8 *puVar14;
  undefined8 *unaff_r7;
  undefined1 *puVar15;
  undefined4 uVar16;
  int unaff_r8;
  uint uVar17;
  int iVar18;
  undefined4 *puVar19;
  undefined4 unaff_lr;
  int *piVar20;
  ulonglong uVar21;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined8 uStack_50;
  undefined4 uStack_44;
  int iStack_40;
  int iStack_3c;
  undefined4 uStack_38;
  undefined8 *puStack_34;
  int iStack_30;
  
  puVar19 = &uStack_58;
  puVar14 = &uStack_50;
  switch(param_3) {
  case 0xc9:
    func_0x0c4f2668();
    uVar21 = func_0x0c4f2690(param_1,uRam0c50721c,0);
    func_0x0c4f267c(param_1);
    uVar16 = uRam0c50721c;
    break;
  case 0xca:
    func_0x0c4f2668();
    uVar21 = func_0x0c4f2690(param_1,uRam0c50723c,0);
    uVar16 = uRam0c50723c;
    func_0x0c4f267c(param_1);
    break;
  case 0xcb:
    uVar21 = func_0x0c4f2690(param_1,uRam0c507240,0);
    uVar16 = uRam0c507240;
    break;
  case 0xcc:
    uVar21 = func_0x0c4f2690(param_1,uRam0c50722c,0);
    uVar16 = uRam0c50722c;
    break;
  case 0xcd:
    func_0x0c4f2668();
    uVar21 = func_0x0c4f2690(param_1,uRam0c507230,0);
    uVar16 = uRam0c507230;
    func_0x0c4f267c(param_1);
    break;
  case 0xce:
    uVar21 = func_0x0c4f2690(param_1,uRam0c507234,0);
    func_0x0c4c1908(*(undefined4 *)(param_1 + 0xc),&uStack_38,(int)uVar21,(int)(uVar21 >> 0x20));
    uVar16 = uRam0c507234;
    *(undefined1 *)param_4 = (undefined1)uStack_38;
    goto code_r0x0c507038;
  case 0xcf:
    uStack_38 = *param_4;
    puStack_34 = (undefined8 *)param_4[1];
    uVar21 = func_0x0c4f2690(param_1,uRam0c507238,1,&uStack_38);
    uVar16 = uRam0c507238;
    break;
  case 0xd0:
    uStack_38 = *param_4;
    puStack_34 = (undefined8 *)param_4[1];
    uVar21 = func_0x0c4f2690(param_1,uRam0c507218,1,&uStack_38);
    uVar16 = uRam0c507218;
code_r0x0c507038:
    iVar6 = func_0x0c4c0edc((int)uVar21,(int)(uVar21 >> 0x20));
    if (iVar6 == 0) goto code_r0x0c507046;
    uStack_58 = 0x5d;
    uStack_54 = uVar16;
    func_0x0ca4ef40(3,0,uRam0c507224,_DAT_0c507220);
    uStack_50 = func_0x0c4c1a54(*(undefined4 *)(param_1 + 0xc));
    unaff_r8 = func_0x0c5975d8(uVar16);
    uVar17 = unaff_r8 + 0x10U & 0xfffffff0;
    iVar6 = func_0x0c9c1e5c(uVar17);
    uStack_44 = uVar17 | 1;
    iStack_40 = unaff_r8;
    iStack_3c = iVar6;
    goto code_r0x0c5070b4;
  default:
    uStack_58 = 0x58;
    uStack_54 = param_3;
    func_0x0ca4ef40(6,0,_DAT_0c507244,_DAT_0c507220);
    return;
  }
  iVar6 = func_0x0c4c0edc((int)uVar21,(int)(uVar21 >> 0x20));
  if (iVar6 == 0) {
code_r0x0c507046:
    uVar4 = CONCAT44(uStack_50._4_4_,(undefined4)uStack_50);
    iVar6 = *(int *)(param_1 + 0xc);
    param_1 = unaff_r4;
    puVar14 = unaff_r7;
    puVar19 = (undefined4 *)register0x00000054;
    uStack_50 = uVar21;
    uVar21 = CONCAT44(unaff_r6,unaff_r5);
  }
  else {
    uStack_58 = 0x5d;
    uStack_54 = uVar16;
    func_0x0ca4ef40(3,0,uRam0c507224,_DAT_0c507220);
    uStack_50 = func_0x0c4c1a54(*(undefined4 *)(param_1 + 0xc));
    unaff_r8 = func_0x0c5975d8(uVar16);
    iVar6 = (int)&uStack_44 + 1;
    uStack_44 = CONCAT31(uStack_44._1_3_,(char)(unaff_r8 << 1));
code_r0x0c5070b4:
    iVar6 = func_0x0c595e30(iVar6,uVar16,unaff_r8);
    uVar16 = uRam0c507228;
    *(undefined1 *)(iVar6 + unaff_r8) = 0;
    func_0x0c9c303c(&uStack_44,uVar16);
    uStack_38 = 1;
    if ((int)(uStack_44 << 0x1f) < 0) {
      iStack_30 = iStack_3c;
    }
    else {
      iStack_30 = (int)&uStack_44 + 1;
    }
    puStack_34 = puVar14;
    uVar16 = func_0x0c5294a4(*(undefined4 *)(param_1 + 0xc));
    func_0x0c4ef214(uVar16,&uStack_38);
    iVar6 = *(int *)(param_1 + 0xc);
    unaff_lr = 0xc5070f9;
    uVar4 = uStack_50;
  }
  uVar17 = (uint)(uStack_50 >> 0x20);
  piVar8 = (int *)uStack_50;
  if (uStack_50 < 0xfffffff500000000) {
    return;
  }
  uStack_50 = uVar4;
  *(undefined4 *)((int)puVar19 + -4) = unaff_lr;
  *(int *)((int)puVar19 + -8) = unaff_r8;
  *(undefined8 **)((int)puVar19 + -0xc) = puVar14;
  *(ulonglong *)((int)puVar19 + -0x14) = uVar21;
  *(int *)((int)puVar19 + -0x18) = param_1;
  func_0x0c271450();
  iVar9 = *piVar8;
  *piVar8 = iVar9 + -1;
  if (0 < iVar9 + -1) {
    return;
  }
  iVar9 = *(int *)((int)puVar19 + -0x10);
  uVar16 = *(undefined4 *)((int)puVar19 + -8);
  *(undefined4 *)((int)puVar19 + -4) = *(undefined4 *)((int)puVar19 + -4);
  *(undefined4 *)((int)puVar19 + -8) = *(undefined4 *)((int)puVar19 + -0xc);
  piVar20 = (int *)((int)puVar19 + -0xc);
  *piVar20 = *(int *)((int)puVar19 + -0x14);
  *(undefined4 *)((int)puVar19 + -0x10) = *(undefined4 *)((int)puVar19 + -0x18);
  iVar6 = *(int *)(iVar6 + 0x10);
  switch(uVar17) {
  case 0xfffffff8:
    goto code_r0x0c21766c;
  case 0xfffffff9:
    break;
  default:
LAB_0c2176bc:
    func_0x0ca4ef40(6,0,_DAT_0c2176d8);
  case 0xfffffffd:
    func_0x0ca47fd4();
    goto code_r0x0c2176ca;
  case 0xfffffffe:
  case 0xffffffff:
    if (*(char *)(iVar6 + 0x68) == '\x02') {
      return;
    }
    iVar9 = piVar8[2];
    piVar20 = (int *)piVar8[3];
    *(int **)(iVar9 + 4) = piVar20;
    *piVar20 = iVar9;
    piVar8[2] = 0;
    piVar8[3] = 0;
    piVar20 = *(int **)(iVar6 + 0x5c);
    *(int **)(iVar6 + 0x5c) = piVar8 + 2;
    piVar8[2] = iVar6 + 0x58;
    piVar8[3] = (int)piVar20;
    *piVar20 = (int)(piVar8 + 2);
    if (*(char *)(iVar6 + 0x68) != '\0') {
      return;
    }
    iVar9 = *(int *)(iVar6 + 0x5c);
    *(undefined1 *)(iVar6 + 0x68) = 1;
    while (iVar6 + 0x58 != iVar9) {
      if (*(int *)(iVar9 + -8) != 0) {
        func_0x0ca3dfe4(uRam0c2176d4,0x15df,0);
        goto LAB_0c2176bc;
      }
      func_0x0c216590(iVar6,iVar9 + -8);
      iVar9 = *(int *)(iVar6 + 0x5c);
    }
code_r0x0c2176ca:
    *(undefined1 *)(iVar6 + 0x68) = 0;
    return;
  }
  uVar17 = (uint)*(byte *)((int)piVar8 + 0xb);
  if (uVar17 < 0x40) {
                    /* WARNING: Could not recover jumptable at 0x0c21768a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(iVar6 + 4))(iVar6 + 0x10);
    return;
  }
code_r0x0c21766c:
  uVar11 = *(undefined4 *)((int)puVar19 + -0x10);
  iVar13 = *piVar20;
  *(undefined4 *)((int)puVar19 + -4) = *(undefined4 *)((int)puVar19 + -4);
  *(undefined4 *)((int)puVar19 + -8) = *(undefined4 *)((int)puVar19 + -8);
  *piVar20 = iVar9;
  *(int *)((int)puVar19 + -0x10) = iVar13;
  *(undefined4 *)((int)puVar19 + -0x14) = uVar11;
  *(uint *)((int)puVar19 + -0x18) = uVar17;
  iVar13 = piVar8[3];
  iVar12 = *(int *)(iVar6 + 0x38);
  if ((*(byte *)((int)piVar8 + 0xb) & 0xc0) == 0xc0) {
LAB_0c210272:
    iVar18 = iVar13 << 2;
  }
  else {
    iVar9 = *(int *)(iVar6 + 0x34);
    uVar17 = *(int *)(iVar6 + 0x24) - 1U & piVar8[2] & 0x3fffffffU;
    iVar13 = *(int *)(iVar9 + uVar17 * 4);
    piVar5 = *(int **)(iVar12 + iVar13 * 4);
    iVar18 = iVar13 << 2;
    if (piVar8 == piVar5) {
      *(int *)(iVar9 + uVar17 * 4) = piVar8[3];
      iVar12 = *(int *)(iVar6 + 0x38);
    }
    else {
      do {
        piVar3 = piVar5;
        if (iVar13 == 0) {
          func_0x0ca3dfe4(_LAB_0c2102b8,0xbc1);
          iVar13 = extraout_r2;
          goto LAB_0c210272;
        }
        iVar13 = piVar3[3];
        piVar5 = *(int **)(iVar12 + iVar13 * 4);
        iVar18 = iVar13 << 2;
      } while (piVar8 != piVar5);
      piVar3[3] = piVar8[3];
      iVar12 = *(int *)(iVar6 + 0x38);
    }
  }
  *(uint *)(iVar12 + iVar18) = *(int *)(iVar6 + 0x3c) << 1 | 1;
  *(int *)(iVar6 + 0x3c) = iVar13;
  (**(code **)(iVar6 + 4))(iVar6 + 0x10);
  iVar13 = *(int *)(iVar6 + 0x28) + -1;
  *(int *)(iVar6 + 0x28) = iVar13;
  if (-1 < iVar13) {
    return;
  }
  uVar11 = func_0x0ca3dfe4(_LAB_0c2102b8,0xbd5,0);
  *(undefined4 *)((int)puVar19 + -0x1c) = 0xc2102b7;
  *(undefined4 *)((int)puVar19 + -0x20) = uVar16;
  *(uint **)((int)puVar19 + -0x24) = (uint *)((int)puVar19 + -0x18);
  *(int *)((int)puVar19 + -0x28) = iVar9;
  *(int *)((int)puVar19 + -0x2c) = iVar12;
  *(int *)((int)puVar19 + -0x30) = iVar9 >> 0x1d;
  piVar8 = (int *)((int)puVar19 + -0x40);
  iVar6 = *(int *)((int)puVar19 + -0x10);
  if ((extraout_r3 != -1) || (*(short *)(extraout_r2_00 + 6) != 0xf)) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(0xff,0xc210344);
    (*pcVar1)();
  }
  puVar10 = *(undefined4 **)(extraout_r2_00 + 0x20);
  puVar15 = (undefined1 *)*piVar20;
  if (iVar6 < (int)(uint)*(byte *)(puVar10 + 1)) {
    piVar8 = (int *)((int)puVar19 + (uint)*(byte *)(puVar10 + 1) * -8 + -0x40);
    puVar15 = (undefined1 *)((int)piVar8 + 0x10);
    if (0 < iVar6) {
      func_0x0c595e30(puVar15,(undefined1 *)*piVar20,iVar6 << 3);
      if ((int)(uint)*(byte *)(puVar10 + 1) <= iVar6) goto LAB_0c2102e0;
    }
    puVar7 = puVar15 + (iVar6 + 0x1fffffff) * 8;
    iVar9 = iVar6;
    do {
      *(undefined8 *)(puVar7 + 8) = uRam0c210348;
      iVar9 = iVar9 + 1;
      puVar7 = puVar7 + 8;
    } while (iVar9 < (int)(uint)*(byte *)(puVar10 + 1));
  }
LAB_0c2102e0:
  piVar8[3] = (int)(puVar10 + 2);
  uVar2 = *(ushort *)((int)puVar10 + 6);
  *piVar8 = iVar6;
  piVar8[1] = (int)puVar15;
  piVar8[2] = (uint)uVar2;
  (*(code *)*puVar10)(uVar11,(code *)*puVar10,*(undefined4 *)((int)puVar19 + -0x18),
                      *(undefined4 *)((int)puVar19 + -0x14));
  return;
}


