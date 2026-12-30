// FUN_0c6107c4 @ 0xc6107c4  (thumb)

/* WARNING: Instruction at (ram,0x0c6d0fca) overlaps instruction at (ram,0x0c6d0fc8)
    */
/* WARNING: Removing unreachable block (ram,0x0c6d1048) */
/* WARNING: Removing unreachable block (ram,0x0c6d104c) */
/* WARNING: Removing unreachable block (ram,0x0c6d106c) */
/* WARNING: Removing unreachable block (ram,0x0c6d10b4) */

void FUN_0c6107c4(int *param_1,uint param_2,uint *param_3,uint *param_4,undefined4 param_5)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  float *pfVar6;
  undefined1 *puVar7;
  float *pfVar8;
  uint uVar9;
  uint *puVar10;
  int iVar11;
  float *pfVar12;
  char cVar13;
  byte bVar14;
  uint uVar15;
  undefined4 uVar16;
  uint uVar17;
  undefined1 uVar18;
  int unaff_r5;
  int iVar19;
  undefined4 uVar20;
  undefined1 *puVar21;
  bool bVar22;
  float in_s14;
  float fVar23;
  float in_s15;
  int unaff_s16;
  undefined8 uVar24;
  undefined4 *in_stack_ffffffa4;
  float *in_stack_ffffffa8;
  undefined1 auStack_50 [3];
  undefined1 uStack_4d;
  uint uStack_4c;
  undefined4 uStack_48;
  uint *puStack_44;
  uint uStack_40;
  uint uStack_3c;
  uint uStack_38;
  uint uStack_34;
  uint uStack_30;
  uint uStack_2c;
  
  puStack_44 = (uint *)param_2;
  switch((char)*param_4) {
  case '\t':
    *(char *)param_4 = '\b';
    param_4[2] = (uint)(byte)param_4[2];
    break;
  case '\n':
    uVar15 = FUN_0c60d9bc(param_1,param_4[2] << 0x10 | 9);
    param_4[2] = uVar15;
    *(char *)param_4 = '\x11';
    break;
  case '\v':
    pfVar6 = (float *)**(int **)(param_1[2] + 0x44);
    pfVar8 = (float *)(*(byte *)(pfVar6 + param_4[2] * 6 + 2) & 0x3f);
    switch(pfVar8) {
    case (float *)0x0:
      FUN_0c6d0ed4(pfVar8);
      return;
    case (float *)0x1:
      break;
    case (float *)0x2:
    case (float *)0x5:
    case (float *)0x6:
    case (float *)0x7:
    case (float *)0x8:
    case (float *)0x9:
    case (float *)0xa:
    case (float *)0xb:
    case (float *)0xc:
    case (float *)0xd:
    case (float *)0xe:
    case (float *)0xf:
    case (float *)0x10:
    case (float *)0x12:
      piVar5 = (int *)(uint)*(byte *)(param_4[2] * 0x18 + 8);
      while( true ) {
        bVar22 = param_1 == piVar5;
        *pfVar6 = in_s15 + in_s14;
        pfVar6 = pfVar6 + 1;
        piVar5 = (int *)((int)piVar5 + 1);
        if (bVar22) break;
        in_s15 = *pfVar6;
      }
      if ((int)auStack_50 < 1) {
        func_0x0c4c8980(&stack0xffffffe0,0,0xc0);
        func_0x0c4c8980(auStack_50,0,0x30);
        puVar21 = auStack_50;
        if ((int)auStack_50 < 0) {
          puVar21 = &uStack_4d;
        }
        uVar15 = (int)puVar21 >> 2;
        FUN_0c69bf4c(*in_stack_ffffffa4,in_stack_ffffffa4[1],in_stack_ffffffa4[2],&stack0xffffffe0,
                     auStack_50,auStack_50,uVar15);
        FUN_0c698454(auStack_50,uVar15 & 0xffff);
        FUN_0c69bf4c(in_stack_ffffffa4[3],in_stack_ffffffa4[4],in_stack_ffffffa4[5],auStack_50,
                     &stack0xffffffe0,uVar15,auStack_50);
        FUN_0c698508(&stack0xffffffe0,(uint)auStack_50 & 0xffff);
      }
      else {
        puVar21 = (undefined1 *)0x0;
        do {
          piVar5 = (int *)0x0;
          pfVar12 = (float *)&stack0xffffffe0;
          pfVar6 = pfVar8;
          do {
            fVar23 = *pfVar12;
            pfVar12 = pfVar12 + 1;
            bVar22 = param_1 != piVar5;
            *pfVar6 = *pfVar6 * fVar23;
            piVar5 = (int *)((int)piVar5 + 1);
            pfVar6 = (float *)((int)pfVar6 + (int)param_4);
          } while (bVar22);
          puVar21 = puVar21 + 1;
          pfVar8 = pfVar8 + 1;
        } while (auStack_50 != puVar21);
        func_0x0c4c8980(&stack0xffffffe0,0,0xc0);
        func_0x0c4c8980(auStack_50,0,0x30);
        fVar23 = 0.0;
        pfVar6 = (float *)&stack0xffffffe4;
        pfVar8 = in_stack_ffffffa8;
        puVar21 = (undefined1 *)0x0;
        while( true ) {
          if (0 < unaff_r5) {
            iVar1 = 0;
            pfVar12 = pfVar8;
            do {
              iVar1 = iVar1 + 1;
              fVar23 = fVar23 + *pfVar12;
              pfVar12 = (float *)((int)pfVar12 + (int)param_4);
            } while (unaff_r5 != iVar1);
          }
          pfVar6[-1] = fVar23 / (float)(longlong)unaff_r5;
          pfVar8 = pfVar8 + 1;
          if (auStack_50 == puVar21 + 1) break;
          fVar23 = *pfVar6;
          pfVar6 = pfVar6 + 1;
          puVar21 = puVar21 + 1;
        }
        uVar15 = (int)auStack_50 >> 2;
        FUN_0c69bf4c(*in_stack_ffffffa4,in_stack_ffffffa4[1],in_stack_ffffffa4[2],&stack0xffffffe0,
                     auStack_50,auStack_50,uVar15);
        FUN_0c698454(auStack_50,uVar15 & 0xffff);
        FUN_0c69bf4c(in_stack_ffffffa4[3],in_stack_ffffffa4[4],in_stack_ffffffa4[5],auStack_50,
                     &stack0xffffffe0,uVar15,auStack_50);
        FUN_0c698508(&stack0xffffffe0,(uint)auStack_50 & 0xffff);
        pfVar6 = (float *)&stack0xffffffe0;
        puVar7 = (undefined1 *)0x0;
        pfVar8 = pfVar6;
        do {
          bVar22 = puVar21 != puVar7;
          *pfVar8 = *pfVar8 + 1.0;
          pfVar8 = pfVar8 + 1;
          puVar7 = puVar7 + 1;
        } while (bVar22);
        if (0 < unaff_r5) {
          puVar7 = (undefined1 *)0x0;
          do {
            fVar23 = *pfVar6;
            pfVar6 = pfVar6 + 1;
            iVar1 = 0;
            pfVar8 = in_stack_ffffffa8;
            do {
              iVar1 = iVar1 + 1;
              *pfVar8 = *pfVar8 * fVar23;
              pfVar8 = (float *)((int)pfVar8 + (int)param_4);
            } while (unaff_r5 != iVar1);
            bVar22 = puVar21 != puVar7;
            puVar7 = puVar7 + 1;
            in_stack_ffffffa8 = in_stack_ffffffa8 + 1;
          } while (bVar22);
        }
      }
      return;
    case (float *)0x3:
      uStack_48._0_2_ = CONCAT11((char)auStack_50,(undefined1)uStack_48);
      break;
    case (float *)0x4:
    case (float *)0x14:
      break;
    case (float *)0x11:
      break;
    case (float *)0x13:
      goto FUN_0c6d0fe4;
    default:
      goto LAB_0c61082a;
    }
    param_1[0xff] = unaff_s16;
    iVar1 = iRam200e0ef0;
    uVar15 = param_4[7];
    bthci_receive(iRam200e0ef0,iRam200e0ef0 + 4,0x3fc);
    *(float *)(iVar1 + 0x3fc) = (float)(longlong)(int)uVar15;
FUN_0c6d0fe4:
    return;
  case '\f':
    uVar15 = (uint)*(byte *)((int)param_4 + 10);
    iVar1 = (int)(short)param_4[2];
    if (iVar1 < (int)uVar15) {
      iVar2 = FUN_0c61c914();
      if (iVar2 <= (int)uVar15) {
        *(char *)(param_1 + 0xd) = (char)param_1[0xd] + -1;
      }
      iVar2 = FUN_0c61c914(param_1);
      if (iVar2 <= iVar1) {
code_r0x0c610a02:
        *(char *)(param_1 + 0xd) = (char)param_1[0xd] + -1;
      }
    }
    else {
      iVar2 = FUN_0c61c914();
      if (iVar2 <= iVar1) {
        *(char *)(param_1 + 0xd) = (char)param_1[0xd] + -1;
      }
      iVar1 = FUN_0c61c914(param_1);
      if (iVar1 <= (int)uVar15) goto code_r0x0c610a02;
    }
    uVar15 = FUN_0c60d9bc(param_1,(int)(short)param_4[2] << 0x18 |
                                  (uint)*(byte *)((int)param_4 + 10) << 0x10 | 0xc);
    param_4[2] = uVar15;
    *(char *)param_4 = '\x11';
    break;
  case '\r':
    uVar15 = FUN_0c60d9bc(param_1,(int)(short)param_4[2] << 0x18 |
                                  (uint)*(byte *)((int)param_4 + 10) << 0x10 | 0xb);
    param_4[2] = uVar15;
    *(char *)param_4 = '\x11';
    break;
  case '\x0e':
    bVar14 = *(byte *)((int)param_4 + 10);
    iVar1 = FUN_0c61c914();
    if (iVar1 <= (int)(uint)bVar14) {
      *(char *)(param_1 + 0xd) = (char)param_1[0xd] + -1;
    }
    uVar15 = FUN_0c60d9bc(param_1,(int)(short)param_4[2] << 0x18 |
                                  (uint)*(byte *)((int)param_4 + 10) << 0x10 | 0xd);
    param_4[2] = uVar15;
    *(char *)param_4 = '\x11';
    break;
  case '\x0f':
    bVar14 = *(byte *)((int)param_4 + 10);
    iVar1 = FUN_0c61c914();
    if (iVar1 <= (int)(uint)bVar14) {
      *(char *)(param_1 + 0xd) = (char)param_1[0xd] + -1;
    }
    uVar15 = FUN_0c60d9bc(param_1,(int)(short)param_4[2] << 0x18 |
                                  (uint)*(byte *)((int)param_4 + 10) << 0x10 | 0xe);
    param_4[2] = uVar15;
    *(char *)param_4 = '\x11';
    break;
  case '\x12':
  case '\x13':
    uVar15 = param_4[2];
    if ((char)*param_4 == '\x12') {
      *(char *)param_4 = '\b';
      param_4[2] = (uint)(*(int *)(*(int *)(*param_1 + 0x34) + uVar15 * 4) << 0x11) >> 0x18;
    }
    else {
      *(uint *)(*(int *)(*param_1 + 0x34) + uVar15 * 4) =
           *(uint *)(*(int *)(*param_1 + 0x34) + uVar15 * 4) & 0xffffff | 0x2000000;
      *(char *)param_4 = '\x11';
    }
  }
LAB_0c61082a:
  if ((puStack_44 < 0xc) && (iVar1 = FUN_0c60d548(param_1,puStack_44,param_3,param_4), iVar1 != 0))
  {
    return;
  }
  switch(puStack_44) {
  case (uint *)0x0:
  case (uint *)0x2:
    if ((param_3[4] == param_3[5]) && ((byte)*param_3 - 5 < 2)) {
      uStack_40 = *param_3;
      uStack_3c = param_3[1];
      uStack_38 = param_3[2];
      uStack_34 = param_3[3];
      uStack_30 = param_3[4];
      uStack_2c = param_3[5];
      uVar15 = param_4[1];
      uVar9 = param_4[2];
      uVar17 = param_4[3];
      *param_3 = *param_4;
      param_3[1] = uVar15;
      param_3[2] = uVar9;
      param_3[3] = uVar17;
      uVar15 = param_4[5];
      param_3[4] = param_4[4];
      param_3[5] = uVar15;
      uVar20 = 1;
      *param_4 = uStack_40;
      param_4[1] = uStack_3c;
      param_4[2] = uStack_38;
      param_4[3] = uStack_34;
      param_4[4] = uStack_30;
      param_4[5] = uStack_2c;
    }
    else {
      uVar20 = 0;
    }
    if ((((puStack_44 == (uint *)0x0) && ((char)*param_4 == '\x06')) && (param_4[4] == param_4[5]))
       && (uVar9 = param_4[2] + 0x7f, uVar15 = param_4[3] + (uint)(0xffffff80 < param_4[2]),
          uVar15 == 0 && (0xff < uVar9) <= uVar15)) {
      FUN_0c60eda8(param_1,param_3,param_4,0x15,uVar9,uVar20,param_5,0x2f,6);
    }
    else {
      FUN_0c60ef00(param_1,puStack_44,param_3,param_4,uVar20,param_5);
    }
    break;
  case (uint *)0x1:
    if (((char)*param_4 == '\x06') && (param_4[4] == param_4[5])) {
      uVar15 = param_4[2];
      uVar17 = param_4[3];
      uVar9 = uVar17 + (0xffffff80 < uVar15);
      if ((uVar9 == 0 && (0xff < uVar15 + 0x7f) <= uVar9) &&
         (-(uint)(0x7f < uVar15) == uVar17 &&
          (uint)(0xff < 0x7f - uVar15) <= -(uint)(0x7f < uVar15) - uVar17)) {
        FUN_0c60eda8(param_1,param_3,param_4,0x15,0x7f - uVar15,0,param_5,0x2f,7);
        *(uint *)(*(int *)(*param_1 + 0x34) + (param_1[4] + 0x3fffffff) * 4) =
             *(uint *)(*(int *)(*param_1 + 0x34) + (param_1[4] + 0x3fffffff) * 4) & 0xff00ffff |
             (uVar15 + 0x7f) * 0x10000;
        return;
      }
    }
  case (uint *)0x3:
  case (uint *)0x4:
  case (uint *)0x5:
  case (uint *)0x6:
    FUN_0c60ef00(param_1,puStack_44,param_3,param_4,0,param_5);
    break;
  case (uint *)0x7:
  case (uint *)0x8:
  case (uint *)0x9:
    if (((byte)*param_3 == 6) && (iVar1 = FUN_0c60f55c(param_1,param_3), iVar1 != 0)) {
      uStack_40 = *param_3;
      uStack_3c = param_3[1];
      uStack_38 = param_3[2];
      uStack_34 = param_3[3];
      uStack_30 = param_3[4];
      uStack_2c = param_3[5];
      uVar15 = param_4[1];
      uVar9 = param_4[2];
      uVar17 = param_4[3];
      *param_3 = *param_4;
      param_3[1] = uVar15;
      param_3[2] = uVar9;
      param_3[3] = uVar17;
      uVar15 = param_4[5];
      param_3[4] = param_4[4];
      param_3[5] = uVar15;
      uVar20 = 1;
      *param_4 = uStack_40;
      param_4[1] = uStack_3c;
      param_4[2] = uStack_38;
      param_4[3] = uStack_34;
      param_4[4] = uStack_30;
      param_4[5] = uStack_2c;
    }
    else {
      if (((char)*param_4 != '\x06') || (iVar1 = FUN_0c60f55c(param_1,param_4), iVar1 == 0)) {
        uVar20 = FUN_0c60e950(param_1,param_4);
        FUN_0c60eda8(param_1,param_3,param_4,(int)puStack_44 + 0x22U & 0xff,uVar20,0,param_5,0x2e,
                     (int)puStack_44 + 6U & 0xff);
        return;
      }
      uVar20 = 0;
    }
    FUN_0c60eda8(param_1,param_3,param_4,(int)puStack_44 + 0x16U & 0xff,param_4[2],uVar20,param_5,
                 0x30,(int)puStack_44 + 6U & 0xff);
    break;
  case (uint *)0xa:
    puVar10 = puStack_44;
    if (((byte)*param_3 == 6) && (puVar10 = (uint *)param_3[4], puVar10 == (uint *)param_3[5])) {
      puVar10 = (uint *)param_3[2];
      uVar15 = param_3[3] + (uint)(0xffffff80 < puVar10);
      if (uVar15 == 0 && (0xff < (int)puVar10 + 0x7fU) <= uVar15) {
        uStack_40 = *param_3;
        uStack_3c = param_3[1];
        uStack_38 = param_3[2];
        uStack_34 = param_3[3];
        uStack_30 = param_3[4];
        uStack_2c = param_3[5];
        uVar15 = param_4[1];
        uVar9 = param_4[2];
        uVar17 = param_4[3];
        puStack_44 = param_4 + 4;
        *param_3 = *param_4;
        param_3[1] = uVar15;
        param_3[2] = uVar9;
        param_3[3] = uVar17;
        uVar15 = param_4[5];
        param_3[4] = *puStack_44;
        param_3[5] = uVar15;
        *param_4 = uStack_40;
        param_4[1] = uStack_3c;
        param_4[2] = uStack_38;
        param_4[3] = uStack_34;
        *puStack_44 = uStack_30;
        param_4[5] = uStack_2c;
        FUN_0c60eda8(param_1,param_3,param_4,0x21,(int)puVar10 + 0x7fU,1,param_5,0x2f,0x10);
        return;
      }
    }
    if (((char)*param_4 == '\x06') && (puVar10 = (uint *)param_4[4], puVar10 == (uint *)param_4[5]))
    {
      uVar15 = param_4[2];
      puVar10 = (uint *)param_4[3];
      uVar9 = (int)puVar10 + (uint)(0xffffff80 < uVar15);
      if (uVar9 == 0 && (0xff < uVar15 + 0x7f) <= uVar9) {
        uVar9 = 0x7f - uVar15;
        uVar17 = -(int)puVar10 - (uint)(0x7f < uVar15);
        puVar10 = (uint *)(uVar17 - (0xff >= uVar9));
        if (uVar17 == 0 && (0xff < uVar9) <= uVar17) {
          FUN_0c60eda8(param_1,param_3,param_4,0x20,uVar9,0,param_5,0x2f,0x10);
          *(uint *)(*(int *)(*param_1 + 0x34) + (param_1[4] + 0x3fffffff) * 4) =
               *(uint *)(*(int *)(*param_1 + 0x34) + (param_1[4] + 0x3fffffff) * 4) & 0xff00ffff |
               (uVar15 + 0x7f) * 0x10000;
          return;
        }
      }
    }
    uVar3 = FUN_0c60e950(param_1,param_4,puVar10);
    uVar20 = 0x10;
    uVar16 = 0x2c;
    goto code_r0x0c610bb6;
  case (uint *)0xb:
    puVar10 = puStack_44;
    if (((char)*param_4 == '\x06') && (puVar10 = (uint *)param_4[4], puVar10 == (uint *)param_4[5]))
    {
      uVar9 = param_4[2] + 0x7f;
      uVar15 = param_4[3] + (uint)(0xffffff80 < param_4[2]);
      puVar10 = (uint *)(uVar15 - (0xff >= uVar9));
      if (uVar15 == 0 && (0xff < uVar9) <= uVar15) {
        FUN_0c60eda8(param_1,param_3,param_4,0x20,uVar9,0,param_5,0x2f,0x11);
        return;
      }
    }
    uVar3 = FUN_0c60e950(param_1,param_4,puVar10);
    uVar20 = 0x11;
    uVar16 = 0x2d;
code_r0x0c610bb6:
    FUN_0c60eda8(param_1,param_3,param_4,uVar16,uVar3,0,param_5,0x2e,uVar20);
    return;
  case (uint *)0xc:
    FUN_0c60e4b4(param_1,param_4);
    if ((char)*param_4 == '\b') {
      uVar9 = param_4[2];
      iVar1 = FUN_0c61c914(param_1);
      uVar15 = (uint)*(byte *)(param_1 + 0xd);
      if (iVar1 <= (int)uVar9) {
        uVar9 = uVar15 - 1;
        uVar15 = uVar9 & 0xff;
        *(char *)(param_1 + 0xd) = (char)uVar9;
      }
    }
    else {
      uVar15 = (uint)*(byte *)(param_1 + 0xd);
    }
    uVar15 = uVar15 + 1;
    if (*(byte *)(*param_1 + 8) < uVar15) {
      if (0xfe < uVar15) {
        uVar24 = FUN_0c61865c(param_1[2],0x2cc04c48);
        iVar1 = (int)((ulonglong)uVar24 >> 0x20);
        piVar5 = (int *)uVar24;
        iVar4 = *piVar5;
        iVar19 = piVar5[4] + -1;
        iVar2 = (int)*(char *)(*(int *)(iVar4 + 0x40) + iVar19);
        if (iVar2 == -0x80) {
          iVar2 = iVar1 - piVar5[6];
          if (iVar2 < 0) {
            iVar2 = -iVar2;
          }
          iVar11 = piVar5[9] + -1;
          piVar5[9] = iVar11;
          if (0x7f < iVar2) {
            bVar14 = 0x79;
            goto LAB_0c6111e4;
          }
          *(undefined1 *)((int)piVar5 + 0x35) = 0x7a;
        }
        else {
          iVar2 = piVar5[6] - iVar2;
          piVar5[6] = iVar2;
          uVar15 = iVar1 - iVar2;
          bVar14 = *(char *)((int)piVar5 + 0x35) - 1;
          if ((int)((uVar15 ^ (int)uVar15 >> 0x1f) - ((int)uVar15 >> 0x1f)) < 0x80) {
            if (bVar14 < 0x79) {
              uVar18 = (undefined1)uVar15;
              goto LAB_0c6111b2;
            }
            iVar11 = piVar5[9];
          }
          else {
            iVar11 = piVar5[9];
LAB_0c6111e4:
            *(byte *)((int)piVar5 + 0x35) = bVar14;
          }
        }
        uVar18 = 0x80;
        iVar2 = FUN_0c618770(*(undefined4 *)(piVar5[2] + 0x34),*(undefined4 *)(iVar4 + 0x44),iVar11,
                             iVar4 + 0x24,8,0x1fffffff,0x2cb4dfe4);
        *(int *)(iVar4 + 0x44) = iVar2;
        *(int *)(iVar2 + piVar5[9] * 8) = iVar19;
        iVar2 = *(int *)(iVar4 + 0x44);
        iVar11 = piVar5[9];
        piVar5[9] = iVar11 + 1;
        *(int *)(iVar2 + iVar11 * 8 + 4) = iVar1;
        *(undefined1 *)((int)piVar5 + 0x35) = 0;
LAB_0c6111b2:
        iVar2 = FUN_0c618770(*(undefined4 *)(piVar5[2] + 0x34),*(undefined4 *)(iVar4 + 0x40),iVar19,
                             iVar4 + 0x18,1,0x7fffffff,0x2cc04c24);
        *(int *)(iVar4 + 0x40) = iVar2;
        *(undefined1 *)(iVar2 + iVar19) = uVar18;
        piVar5[6] = iVar1;
        return;
      }
      *(char *)(*param_1 + 8) = (char)uVar15;
      uVar15 = *(byte *)(param_1 + 0xd) + 1;
    }
    *(char *)(param_1 + 0xd) = (char)uVar15;
    FUN_0c60e174(param_1,param_4,(uVar15 & 0xff) - 1);
    if (param_1[5] < param_1[4]) {
      iVar2 = *(int *)(*param_1 + 0x34);
      iVar1 = param_1[4] + 0x3fffffff;
      uVar15 = *(uint *)(iVar2 + iVar1 * 4);
      if ((uVar15 & 0x7f) == 0x35) {
        uVar9 = uVar15 << 8;
        if ((char)*param_4 == '\b') {
          uVar15 = param_4[2];
          iVar4 = FUN_0c61c914(param_1);
          if (iVar4 <= (int)uVar15) {
            *(char *)(param_1 + 0xd) = (char)param_1[0xd] + -1;
          }
          uVar15 = *(uint *)(iVar2 + iVar1 * 4);
        }
        *(uint *)(iVar2 + iVar1 * 4) =
             uVar15 & 0xff00807f | (param_3[2] & 0xff) << 7 | ((uVar9 >> 0x18) + 1 & 0xff) << 0x10;
        return;
      }
    }
    FUN_0c60d9bc(param_1,param_3[2] << 7 | 0x20035);
    if (((char)*param_4 == '\b') &&
       (uVar15 = param_4[2], iVar1 = FUN_0c61c914(param_1), iVar1 <= (int)uVar15)) {
      *(char *)(param_1 + 0xd) = (char)param_1[0xd] + -1;
    }
    iVar1 = (int)*(char *)(*(int *)(*param_1 + 0x40) + param_1[4] + -1);
    if (iVar1 == -0x80) {
      cVar13 = 'y';
      param_1[9] = param_1[9] + -1;
    }
    else {
      param_1[6] = param_1[6] - iVar1;
      cVar13 = *(char *)((int)param_1 + 0x35) + -1;
    }
    *(char *)((int)param_1 + 0x35) = cVar13;
    FUN_0c60cfcc(param_1,*param_1,param_5);
    break;
  case (uint *)0xd:
  case (uint *)0x10:
    if ((byte)*param_3 != 8) {
      uStack_40 = *param_3;
      uStack_3c = param_3[1];
      uStack_38 = param_3[2];
      uStack_34 = param_3[3];
      uStack_30 = param_3[4];
      uStack_2c = param_3[5];
      uVar15 = param_4[1];
      uVar9 = param_4[2];
      uVar17 = param_4[3];
      *param_3 = *param_4;
      param_3[1] = uVar15;
      param_3[2] = uVar9;
      param_3[3] = uVar17;
      uVar15 = param_4[5];
      param_3[4] = param_4[4];
      param_3[5] = uVar15;
      *param_4 = uStack_40;
      param_4[1] = uStack_3c;
      param_4[2] = uStack_38;
      param_4[3] = uStack_34;
      param_4[4] = uStack_30;
      param_4[5] = uStack_2c;
    }
    iVar1 = FUN_0c60e950(param_1,param_3);
    if ((char)*param_4 == '\x06') {
      uVar15 = 0;
      uStack_40 = param_4[2];
      uStack_3c = param_4[3];
code_r0x0c610e26:
      if ((param_4[4] != param_4[5]) ||
         (uStack_48 = uStack_40 + 0x7f, uVar9 = uStack_3c + (0xffffff80 < uStack_40),
         uVar9 != 0 || uVar9 < (0xff < uStack_48))) goto code_r0x0c610b06;
      uStack_4c = 0x3d;
    }
    else {
      if (((char)*param_4 == '\x05') &&
         (iVar2 = FUN_0c62002c((int)*(undefined8 *)(param_4 + 2),&uStack_40,0), iVar2 != 0)) {
        uVar15 = 0x1000000;
        goto code_r0x0c610e26;
      }
      uVar15 = 0;
code_r0x0c610b06:
      iVar2 = FUN_0c60f55c(param_1,param_4);
      if (iVar2 == 0) {
        uStack_48 = FUN_0c60e950(param_1,param_4);
        uStack_4c = 0x39;
      }
      else {
        uStack_4c = 0x3c;
        uStack_48 = param_4[2];
      }
    }
    if ((byte)*param_3 == 8) {
      uVar9 = param_3[2];
      if ((char)*param_4 == '\b') goto code_r0x0c611044;
      uVar17 = 0xffffffff;
code_r0x0c611018:
      if ((int)uVar9 <= (int)uVar17) goto code_r0x0c610b34;
      iVar2 = FUN_0c61c914(param_1);
      if (iVar2 <= (int)uVar9) {
        *(char *)(param_1 + 0xd) = (char)param_1[0xd] + -1;
      }
      iVar2 = FUN_0c61c914(param_1);
      if (iVar2 <= (int)uVar17) goto code_r0x0c610b52;
    }
    else {
      if ((char)*param_4 == '\b') {
        uVar9 = 0xffffffff;
code_r0x0c611044:
        uVar17 = param_4[2];
        goto code_r0x0c611018;
      }
      uVar17 = 0xffffffff;
      uVar9 = 0xffffffff;
code_r0x0c610b34:
      iVar2 = FUN_0c61c914(param_1);
      if (iVar2 <= (int)uVar17) {
        *(char *)(param_1 + 0xd) = (char)param_1[0xd] + -1;
      }
      iVar2 = FUN_0c61c914(param_1);
      if (iVar2 <= (int)uVar9) {
code_r0x0c610b52:
        *(char *)(param_1 + 0xd) = (char)param_1[0xd] + -1;
      }
    }
    FUN_0c60d9bc(param_1,iVar1 << 7 | (uint)(puStack_44 == (uint *)0xd) << 0xf | uStack_4c | uVar15
                         | uStack_48 << 0x10);
    uVar15 = FUN_0c60d9bc(param_1,0x7fffff38);
    param_3[2] = uVar15;
    *(byte *)param_3 = 0x10;
    break;
  case (uint *)0xe:
  case (uint *)0xf:
    FUN_0c60ec0c(param_1,(int)puStack_44 + 0x2cU & 0xff,param_3,param_4);
    break;
  case (uint *)0x11:
  case (uint *)0x12:
    puStack_44 = (uint *)((int)puStack_44 + 0x29);
    uStack_40 = *param_3;
    uStack_3c = param_3[1];
    uStack_38 = param_3[2];
    uStack_34 = param_3[3];
    uStack_30 = param_3[4];
    uStack_2c = param_3[5];
    uVar15 = param_4[1];
    uVar9 = param_4[2];
    uVar17 = param_4[3];
    *param_3 = *param_4;
    param_3[1] = uVar15;
    param_3[2] = uVar9;
    param_3[3] = uVar17;
    uVar15 = param_4[5];
    param_3[4] = param_4[4];
    param_3[5] = uVar15;
    *param_4 = uStack_40;
    param_4[1] = uStack_3c;
    param_4[2] = uStack_38;
    param_4[3] = uStack_34;
    param_4[4] = uStack_30;
    param_4[5] = uStack_2c;
    FUN_0c60ec0c(param_1,(uint)puStack_44 & 0xff,param_3,param_4);
    break;
  case (uint *)0x13:
    FUN_0c60d74c(param_1,param_4 + 5,param_3[5]);
    uVar15 = param_4[1];
    uVar9 = param_4[2];
    uVar17 = param_4[3];
    *param_3 = *param_4;
    param_3[1] = uVar15;
    param_3[2] = uVar9;
    param_3[3] = uVar17;
    uVar15 = param_4[5];
    param_3[4] = param_4[4];
    param_3[5] = uVar15;
    break;
  case (uint *)0x14:
    FUN_0c60d74c(param_1,param_4 + 4,param_3[4]);
    uVar15 = param_4[1];
    uVar9 = param_4[2];
    uVar17 = param_4[3];
    *param_3 = *param_4;
    param_3[1] = uVar15;
    param_3[2] = uVar9;
    param_3[3] = uVar17;
    uVar15 = param_4[5];
    param_3[4] = param_4[4];
    param_3[5] = uVar15;
  }
  return;
}


