// change_group_sport_item_lock_position @ 0xc4f6b81  (thumb)

/* WARNING: Possible PIC construction at 0x0c4f6be8: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c4f6bec) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void change_group_sport_item_lock_position
               (int param_1,undefined4 *param_2,undefined4 *param_3,undefined4 param_4,int *param_5)

{
  code *pcVar1;
  ushort uVar2;
  ulonglong uVar3;
  int *piVar4;
  undefined4 extraout_r1;
  int extraout_r2;
  int extraout_r2_00;
  int *piVar5;
  int extraout_r3;
  uint uVar6;
  int iVar7;
  undefined4 *puVar8;
  int *piVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  int *piVar13;
  int *piVar14;
  undefined8 *puVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  undefined4 uVar18;
  undefined4 uVar19;
  int iVar20;
  undefined1 auStack_90 [16];
  int aiStack_80 [2];
  int *piStack_78;
  uint *puStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  uint uStack_68;
  uint uStack_64;
  int *piStack_60;
  int *piStack_5c;
  undefined8 *puStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined8 *puStack_44;
  undefined8 uStack_40;
  undefined8 uStack_38;
  
  uVar18 = *param_3;
  uVar19 = param_3[1];
  iVar7 = *(int *)(param_1 + 4);
  param_5 = (int *)*param_5;
  uVar10 = *(uint *)(iVar7 + 8);
  uVar16 = *(undefined4 *)(iVar7 + 0x10);
  uVar17 = *(undefined4 *)(iVar7 + 0x14);
  uStack_40 = func_0x0c4c17a8(uVar10,*param_2);
  uStack_38 = func_0x0c4c1a20(uVar10,(int)(uStack_40 >> 0x20),uVar18,uVar19);
  uStack_50 = 0;
  uStack_4c = 3;
  uStack_48 = 2;
  puStack_44 = &uStack_40;
  func_0x0c4c19b0(uVar10,2,uVar16,uVar17);
  iVar7 = func_0x0c4c0edc();
  uVar3 = uStack_40;
  if (iVar7 != 0) {
    func_0x0c4c1d40(uVar10);
    uVar3 = uStack_40;
  }
  uStack_40._4_4_ = (uint)(uVar3 >> 0x20);
  uVar6 = uStack_40._4_4_;
  uStack_40._0_4_ = (int *)uVar3;
  piVar4 = (int *)uStack_40;
  if (uVar3 < 0xfffffff500000000) {
    return;
  }
  uStack_54 = 0xc4f6bed;
  uStack_68 = uVar10;
  uStack_64 = param_1;
  piStack_60 = param_5;
  piStack_5c = (int *)&uStack_40;
  puStack_58 = (undefined8 *)extraout_r1;
  uStack_40 = uVar3;
  func_0x0c271450();
  iVar7 = *piVar4;
  *piVar4 = iVar7 + -1;
  if (0 < iVar7 + -1) {
    return;
  }
  piVar9 = (int *)uStack_68;
  piVar13 = (int *)uStack_64;
  piVar14 = piStack_60;
  puVar15 = (undefined8 *)piStack_5c;
  uVar16 = puStack_58;
  iVar7 = *(int *)(uVar10 + 0x10);
  puStack_58 = puVar15;
  switch(uVar6) {
  case 0xfffffff8:
    goto code_r0x0c21766c;
  case 0xfffffff9:
    break;
  default:
LAB_0c2176bc:
    piStack_5c = piVar13;
    piStack_60 = piVar9;
    func_0x0ca4ef40(6,0,_DAT_0c2176d8);
    piVar9 = piStack_60;
    piVar13 = piStack_5c;
  case 0xfffffffd:
    piStack_5c = piVar13;
    piStack_60 = piVar9;
    func_0x0ca47fd4();
    goto code_r0x0c2176ca;
  case 0xfffffffe:
  case 0xffffffff:
    if (*(char *)(iVar7 + 0x68) == '\x02') {
      return;
    }
    iVar12 = piVar4[2];
    piVar9 = (int *)piVar4[3];
    *(int **)(iVar12 + 4) = piVar9;
    *piVar9 = iVar12;
    piVar4[2] = 0;
    piVar4[3] = 0;
    piVar9 = *(int **)(iVar7 + 0x5c);
    *(int **)(iVar7 + 0x5c) = piVar4 + 2;
    piVar4[2] = iVar7 + 0x58;
    piVar4[3] = (int)piVar9;
    *piVar9 = (int)(piVar4 + 2);
    if (*(char *)(iVar7 + 0x68) != '\0') {
      return;
    }
    iVar12 = *(int *)(iVar7 + 0x5c);
    *(undefined1 *)(iVar7 + 0x68) = 1;
    piStack_60 = (int *)uStack_68;
    piVar4 = (int *)uStack_64;
    puStack_58 = (undefined8 *)piStack_5c;
    while (piStack_5c = piVar4, iVar7 + 0x58 != iVar12) {
      if (*(int *)(iVar12 + -8) != 0) {
        func_0x0ca3dfe4(uRam0c2176d4,0x15df,0);
        piVar9 = piStack_60;
        piVar13 = piStack_5c;
        goto LAB_0c2176bc;
      }
      func_0x0c216590(iVar7,iVar12 + -8);
      piVar4 = piStack_5c;
      iVar12 = *(int *)(iVar7 + 0x5c);
    }
code_r0x0c2176ca:
    *(undefined1 *)(iVar7 + 0x68) = 0;
    return;
  }
  uVar6 = (uint)*(byte *)((int)piVar4 + 0xb);
  if (uVar6 < 0x40) {
    piStack_60 = piVar9;
    piStack_5c = piVar13;
                    /* WARNING: Could not recover jumptable at 0x0c21768a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(iVar7 + 4))(iVar7 + 0x10);
    return;
  }
code_r0x0c21766c:
  iVar12 = piVar4[3];
  iVar11 = *(int *)(iVar7 + 0x38);
  uStack_68 = uVar6;
  uStack_64 = (uint)piVar9;
  piStack_60 = piVar13;
  piStack_5c = piVar14;
  if ((*(byte *)((int)piVar4 + 0xb) & 0xc0) == 0xc0) {
LAB_0c210272:
    iVar20 = iVar12 << 2;
  }
  else {
    piVar14 = *(int **)(iVar7 + 0x34);
    uVar10 = *(int *)(iVar7 + 0x24) - 1U & piVar4[2] & 0x3fffffffU;
    iVar12 = piVar14[uVar10];
    piVar9 = *(int **)(iVar11 + iVar12 * 4);
    iVar20 = iVar12 << 2;
    if (piVar4 == piVar9) {
      piVar14[uVar10] = piVar4[3];
      iVar11 = *(int *)(iVar7 + 0x38);
    }
    else {
      do {
        piVar13 = piVar9;
        if (iVar12 == 0) {
          func_0x0ca3dfe4(_LAB_0c2102b8,0xbc1);
          iVar12 = extraout_r2;
          goto LAB_0c210272;
        }
        iVar12 = piVar13[3];
        piVar9 = *(int **)(iVar11 + iVar12 * 4);
        iVar20 = iVar12 << 2;
      } while (piVar4 != piVar9);
      piVar13[3] = piVar4[3];
      iVar11 = *(int *)(iVar7 + 0x38);
    }
  }
  *(uint *)(iVar11 + iVar20) = *(int *)(iVar7 + 0x3c) << 1 | 1;
  *(int *)(iVar7 + 0x3c) = iVar12;
  (**(code **)(iVar7 + 4))(iVar7 + 0x10);
  iVar12 = *(int *)(iVar7 + 0x28) + -1;
  *(int *)(iVar7 + 0x28) = iVar12;
  if (-1 < iVar12) {
    return;
  }
  uVar17 = func_0x0ca3dfe4(_LAB_0c2102b8,0xbd5,0);
  piVar4 = piStack_60;
  aiStack_80[0] = (int)piVar14 >> 0x1d;
  uStack_6c = 0xc2102b7;
  piVar9 = (int *)auStack_90;
  aiStack_80[1] = iVar11;
  piStack_78 = piVar14;
  puStack_74 = &uStack_68;
  uStack_70 = uVar16;
  if ((extraout_r3 != -1) || (*(short *)(extraout_r2_00 + 6) != 0xf)) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(0xff,0xc210344);
    (*pcVar1)();
  }
  puVar8 = *(undefined4 **)(extraout_r2_00 + 0x20);
  uVar10 = (uint)*(byte *)(puVar8 + 1);
  piVar13 = piStack_5c;
  if ((int)piStack_60 < (int)uVar10) {
    piVar9 = (int *)(auStack_90 + uVar10 * -8);
    piVar13 = aiStack_80 + uVar10 * -2;
    if (0 < (int)piStack_60) {
      func_0x0c595e30(piVar13,piStack_5c,(int)piStack_60 << 3);
      if ((int)(uint)*(byte *)(puVar8 + 1) <= (int)piVar4) goto LAB_0c2102e0;
    }
    piVar5 = piVar13 + ((int)piVar4 + 0x1fffffff) * 2;
    piVar14 = piVar4;
    do {
      *(undefined8 *)(piVar5 + 2) = uRam0c210348;
      piVar14 = (int *)((int)piVar14 + 1);
      piVar5 = piVar5 + 2;
    } while ((int)piVar14 < (int)(uint)*(byte *)(puVar8 + 1));
  }
LAB_0c2102e0:
  piVar9[3] = (int)(puVar8 + 2);
  uVar2 = *(ushort *)((int)puVar8 + 6);
  *piVar9 = (int)piVar4;
  piVar9[1] = (int)piVar13;
  piVar9[2] = (uint)uVar2;
  (*(code *)*puVar8)(uVar17,(code *)*puVar8,uStack_68,uStack_64);
  return;
}


