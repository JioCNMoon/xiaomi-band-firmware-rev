// page_vo2max_destroy_2 @ 0xc506ff8  (thumb)

void page_vo2max_destroy_2(int param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4)

{
  code *pcVar1;
  ushort uVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  undefined4 extraout_r1;
  uint uVar7;
  int iVar8;
  undefined4 *puVar9;
  undefined4 unaff_r4;
  int iVar10;
  int unaff_r5;
  int *piVar11;
  int *unaff_r6;
  undefined4 uVar12;
  uint uVar13;
  int iVar14;
  ulonglong uVar15;
  undefined8 uStack_50;
  undefined4 uStack_44;
  int aiStack_40 [2];
  undefined4 uStack_38;
  undefined8 *puStack_34;
  int aiStack_30 [2];
  int *piStack_28;
  
  switch(param_3) {
  case 0xc9:
    FUN_0c4f2668();
    uVar15 = FUN_0c4f2690(param_1,0x2cc2470c,0);
    FUN_0c4f267c(param_1);
    uVar12 = 0x2cc2470c;
    break;
  case 0xca:
    FUN_0c4f2668();
    uVar15 = FUN_0c4f2690(param_1,0x2cc24714,0);
    uVar12 = 0x2cc24714;
    FUN_0c4f267c(param_1);
    break;
  case 0xcb:
    uVar15 = FUN_0c4f2690(param_1,0x2cc2161c,0);
    uVar12 = 0x2cc2161c;
    break;
  case 0xcc:
    uVar15 = FUN_0c4f2690(param_1,0x2cc21624,0);
    uVar12 = 0x2cc21624;
    break;
  case 0xcd:
    FUN_0c4f2668();
    uVar15 = FUN_0c4f2690(param_1,0x2cc18298,0);
    uVar12 = 0x2cc18298;
    FUN_0c4f267c(param_1);
    break;
  case 0xce:
    uVar15 = FUN_0c4f2690(param_1,0x2cc24728,0);
    FUN_0c4c1908(*(undefined4 *)(param_1 + 0xc),&uStack_38,(int)uVar15,(int)(uVar15 >> 0x20));
    uVar12 = 0x2cc24728;
    *(undefined1 *)param_4 = (undefined1)uStack_38;
    goto LAB_0c507038;
  case 0xcf:
    uStack_38 = *param_4;
    puStack_34 = (undefined8 *)param_4[1];
    uVar15 = FUN_0c4f2690(param_1,0x2cc2471c,1,&uStack_38);
    uVar12 = 0x2cc2471c;
    break;
  case 0xd0:
    uStack_38 = *param_4;
    puStack_34 = (undefined8 *)param_4[1];
    uVar15 = FUN_0c4f2690(param_1,0x2cc26d10,1,&uStack_38);
    uVar12 = 0x2cc26d10;
LAB_0c507038:
    iVar6 = FUN_0c4c0edc((int)uVar15,(int)(uVar15 >> 0x20));
    if (iVar6 != 0) {
      FUN_0ca4ef40(3,0,0x2cc26d74,0x2cc21500,0x5d,uVar12);
      uStack_50 = FUN_0c4c1a54(*(undefined4 *)(param_1 + 0xc));
      iVar6 = func_0x0c5975d8(uVar12);
      uVar13 = iVar6 + 0x10U & 0xfffffff0;
      iVar8 = FUN_0c9c1e5c(uVar13);
      uStack_44 = uVar13 | 1;
      aiStack_40[0] = iVar6;
      aiStack_40[1] = iVar8;
      goto LAB_0c5070b4;
    }
    goto code_r0x0c4c1044;
  default:
    FUN_0ca4ef40(6,0,0x2cc26d28,0x2cc21500,0x58,param_3);
    return;
  }
  iVar6 = FUN_0c4c0edc((int)uVar15,(int)(uVar15 >> 0x20));
  if (iVar6 != 0) {
    FUN_0ca4ef40(3,0,0x2cc26d74,0x2cc21500,0x5d,uVar12);
    uStack_50 = FUN_0c4c1a54(*(undefined4 *)(param_1 + 0xc));
    iVar6 = func_0x0c5975d8(uVar12);
    iVar8 = (int)&uStack_44 + 1;
    uStack_44 = CONCAT31(uStack_44._1_3_,(char)(iVar6 << 1));
LAB_0c5070b4:
    iVar8 = func_0x0c595e30(iVar8,uVar12,iVar6);
    *(undefined1 *)(iVar8 + iVar6) = 0;
    FUN_0c9c303c(&uStack_44,0x2cc26d58);
    uStack_38 = 1;
    aiStack_30[0] = aiStack_40[1];
    if (-1 < (int)(uStack_44 << 0x1f)) {
      aiStack_30[0] = (int)&uStack_44 + 1;
    }
    puStack_34 = &uStack_50;
    uVar12 = FUN_0c5294a4(*(undefined4 *)(param_1 + 0xc));
    FUN_0c4ef214(uVar12,&uStack_38);
    FUN_0c4c1044(*(undefined4 *)(param_1 + 0xc),extraout_r1,(undefined4)uStack_50,uStack_50._4_4_);
    if ((int)(uStack_44 << 0x1f) < 0) {
      FUN_0c9c1eac(aiStack_40[1],uStack_44 & 0xfffffffe);
    }
  }
code_r0x0c4c1044:
  uVar13 = (uint)(uVar15 >> 0x20);
  piVar11 = (int *)uVar15;
  iVar6 = *(int *)(param_1 + 0xc);
  if (uVar15 < 0xfffffff500000000) {
    return;
  }
  FUN_0c271450();
  iVar8 = *piVar11;
  *piVar11 = iVar8 + -1;
  if (0 < iVar8 + -1) {
    return;
  }
  iVar6 = *(int *)(iVar6 + 0x10);
  switch(uVar13) {
  case 0xfffffff8:
    goto code_r0x0c21766c;
  case 0xfffffff9:
    break;
  default:
LAB_0c2176bc:
    FUN_0ca4ef40(6,0,0x2cbe1960);
  case 0xfffffffd:
    FUN_0ca47fd4();
    goto code_r0x0c2176ca;
  case 0xfffffffe:
  case 0xffffffff:
    if (*(char *)(iVar6 + 0x68) == '\x02') {
      return;
    }
    iVar8 = piVar11[2];
    piVar5 = (int *)piVar11[3];
    *(int **)(iVar8 + 4) = piVar5;
    *piVar5 = iVar8;
    piVar11[2] = 0;
    piVar11[3] = 0;
    piVar5 = *(int **)(iVar6 + 0x5c);
    *(int **)(iVar6 + 0x5c) = piVar11 + 2;
    piVar11[2] = iVar6 + 0x58;
    piVar11[3] = (int)piVar5;
    *piVar5 = (int)(piVar11 + 2);
    if (*(char *)(iVar6 + 0x68) != '\0') {
      return;
    }
    iVar8 = *(int *)(iVar6 + 0x5c);
    *(undefined1 *)(iVar6 + 0x68) = 1;
    while (iVar6 + 0x58 != iVar8) {
      if (*(int *)(iVar8 + -8) != 0) {
        FUN_0ca3dfe4(0x2cbe1774,0x15df,0);
        goto LAB_0c2176bc;
      }
      FUN_0c216590(iVar6,iVar8 + -8);
      iVar8 = *(int *)(iVar6 + 0x5c);
    }
code_r0x0c2176ca:
    *(undefined1 *)(iVar6 + 0x68) = 0;
    return;
  }
  uVar13 = (uint)*(byte *)((int)piVar11 + 0xb);
  if (uVar13 < 0x40) {
                    /* WARNING: Could not recover jumptable at 0x0c21768a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(iVar6 + 4))(iVar6 + 0x10);
    return;
  }
code_r0x0c21766c:
  iVar8 = piVar11[3];
  iVar10 = *(int *)(iVar6 + 0x38);
  piVar5 = unaff_r6;
  if ((*(byte *)((int)piVar11 + 0xb) & 0xc0) == 0xc0) {
LAB_0c210272:
    iVar14 = iVar8 << 2;
  }
  else {
    piVar5 = *(int **)(iVar6 + 0x34);
    uVar7 = *(int *)(iVar6 + 0x24) - 1U & piVar11[2] & 0x3fffffffU;
    iVar8 = piVar5[uVar7];
    piVar4 = *(int **)(iVar10 + iVar8 * 4);
    iVar14 = iVar8 << 2;
    if (piVar11 == piVar4) {
      piVar5[uVar7] = piVar11[3];
      iVar10 = *(int *)(iVar6 + 0x38);
    }
    else {
      do {
        piVar3 = piVar4;
        if (iVar8 == 0) {
          FUN_0ca3dfe4(0x2cbe1774,0xbc1);
          goto LAB_0c210272;
        }
        iVar8 = piVar3[3];
        piVar4 = *(int **)(iVar10 + iVar8 * 4);
        iVar14 = iVar8 << 2;
      } while (piVar11 != piVar4);
      piVar3[3] = piVar11[3];
      iVar10 = *(int *)(iVar6 + 0x38);
    }
  }
  *(uint *)(iVar10 + iVar14) = *(int *)(iVar6 + 0x3c) << 1 | 1;
  *(int *)(iVar6 + 0x3c) = iVar8;
  (**(code **)(iVar6 + 4))(iVar6 + 0x10);
  iVar8 = *(int *)(iVar6 + 0x28) + -1;
  *(int *)(iVar6 + 0x28) = iVar8;
  if (-1 < iVar8) {
    return;
  }
  iVar6 = 0;
  uVar12 = FUN_0ca3dfe4(0x2cbe1774,0xbd5);
  aiStack_30[0] = (int)piVar5 >> 0x1d;
  piVar11 = aiStack_40;
  aiStack_30[1] = iVar10;
  piStack_28 = piVar5;
  if ((iVar8 != -1) || (*(short *)(iVar6 + 6) != 0xf)) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(0xff,0xc210344);
    (*pcVar1)();
  }
  puVar9 = *(undefined4 **)(iVar6 + 0x20);
  uVar7 = (uint)*(byte *)(puVar9 + 1);
  piVar5 = unaff_r6;
  if (unaff_r5 < (int)uVar7) {
    piVar11 = aiStack_40 + uVar7 * -2;
    piVar5 = aiStack_30 + uVar7 * -2;
    if (0 < unaff_r5) {
      func_0x0c595e30(piVar5,unaff_r6,unaff_r5 << 3);
      if ((int)(uint)*(byte *)(puVar9 + 1) <= unaff_r5) goto LAB_0c2102e0;
    }
    piVar4 = piVar5 + (unaff_r5 + 0x1fffffff) * 2;
    iVar6 = unaff_r5;
    do {
      piVar4[2] = 0;
      piVar4[3] = 3;
      iVar6 = iVar6 + 1;
      piVar4 = piVar4 + 2;
    } while (iVar6 < (int)(uint)*(byte *)(puVar9 + 1));
  }
LAB_0c2102e0:
  piVar11[3] = (int)(puVar9 + 2);
  uVar2 = *(ushort *)((int)puVar9 + 6);
  *piVar11 = unaff_r5;
  piVar11[1] = (int)piVar5;
  piVar11[2] = (uint)uVar2;
  (*(code *)*puVar9)(uVar12,(code *)*puVar9,uVar13,unaff_r4);
  return;
}


