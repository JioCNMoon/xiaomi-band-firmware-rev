// FUN_0c82f90c @ 0xc82f90c  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0c82f90c(int param_1,uint *param_2,uint *param_3,uint *param_4)

{
  byte bVar1;
  bool bVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint *puVar8;
  uint uVar9;
  uint *puVar10;
  uint *puVar12;
  int iVar13;
  uint *unaff_r10;
  uint unaff_r11;
  uint *puVar14;
  undefined4 uStack_48;
  uint uStack_44;
  uint uStack_40;
  uint uStack_3c;
  int *piStack_38;
  undefined4 uStack_34;
  uint uStack_30;
  uint uStack_2c;
  uint *puVar11;
  
  if (*(int *)(param_1 + 100) == 0) {
    FUN_0c85475c(2,0x2cca0a3c,0x2cca0b00,0x404);
    return;
  }
  fusion_center_page_control_next(param_1 + 0x18c);
  if ((int)((uint)(byte)*param_2 << 0x1f) < 0) {
    uVar6 = param_2[1];
    unaff_r11 = param_2[2];
    if (uVar6 < 0xb) {
      uStack_48 = CONCAT31(uStack_48._1_3_,(char)(uVar6 << 1));
      uVar7 = (int)&uStack_48 + 1;
    }
    else {
      if (0xffffffef < uVar6) goto LAB_0c82fcb0;
      unaff_r10 = (uint *)(uVar6 + 0x10 & 0xfffffff0);
      uVar7 = FUN_0c689664(unaff_r10);
      uStack_48 = (uint)unaff_r10 | 1;
      uStack_44 = uVar6;
      uStack_40 = uVar7;
    }
    func_0x0c4c7d80(uVar7,unaff_r11,uVar6 + 1);
  }
  else {
    uStack_48 = *param_2;
    uStack_44 = param_2[1];
    uStack_40 = param_2[2];
  }
  uStack_3c = *param_3;
  piStack_38 = (int *)param_3[1];
  if (piStack_38 != (int *)0x0) {
    piVar4 = piStack_38 + 1;
    do {
      ExclusiveAccess(piVar4);
      bVar2 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar2);
    *piVar4 = *piVar4 + 1;
  }
  if ((int)((uint)(byte)*param_4 << 0x1f) < 0) {
    uVar6 = param_4[1];
    param_3 = (uint *)param_4[2];
    if (uVar6 < 0xb) {
      uStack_34 = CONCAT31(uStack_34._1_3_,(char)(uVar6 << 1));
      uVar7 = (int)&uStack_34 + 1;
    }
    else {
      if (0xffffffef < uVar6) goto LAB_0c82fcb0;
      uVar9 = uVar6 + 0x10 & 0xfffffff0;
      uVar7 = FUN_0c689664(uVar9);
      uStack_34 = uVar9 | 1;
      uStack_30 = uVar6;
      uStack_2c = uVar7;
    }
    func_0x0c4c7d80(uVar7,param_3,uVar6 + 1);
  }
  else {
    uStack_34 = *param_4;
    uStack_30 = param_4[1];
    uStack_2c = param_4[2];
  }
  uVar9 = uStack_40;
  uVar7 = uStack_44;
  uVar6 = uStack_48;
  puVar14 = *(uint **)(param_1 + 0x184);
  if (puVar14 < *(uint **)(param_1 + 0x188)) {
    if (puVar14 == (uint *)0x0) {
      *(undefined4 *)(param_1 + 0x184) = 0x20;
      piVar4 = piStack_38;
      if ((uStack_34 & 1) == 0) goto LAB_0c82fb2e;
      goto LAB_0c82fbcc;
    }
    puVar14[4] = (uint)piStack_38;
    puVar14[3] = uStack_3c;
    uStack_48 = 0;
    uStack_44 = 0;
    uStack_40 = 0;
    *puVar14 = uVar6;
    puVar14[1] = uVar7;
    puVar14[2] = uVar9;
    puVar14[5] = uStack_34;
    puVar14[6] = uStack_30;
    puVar14[7] = uStack_2c;
    *(uint **)(param_1 + 0x184) = puVar14 + 8;
    goto LAB_0c82f9b8;
  }
  param_3 = *(uint **)(param_1 + 0x180);
  iVar3 = (int)puVar14 - (int)param_3;
  uVar6 = (iVar3 >> 5) + 1;
  if (0x7ffffff < uVar6) {
LAB_0c82fcb0:
    heapcheck();
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  uVar9 = (int)*(uint **)(param_1 + 0x188) - (int)param_3;
  uVar7 = (int)uVar9 >> 5;
  if (uVar9 < 0x7fffffc1) {
    if (uVar7 * 2 < uVar6) {
      iVar13 = iVar3 + 0x20;
    }
    else {
      if ((uVar7 & 0x7fffffff) == 0) {
        iVar5 = 0;
        unaff_r11 = 0;
        goto LAB_0c82fa18;
      }
      iVar13 = uVar7 << 6;
    }
  }
  else {
    iVar13 = -0x20;
  }
  iVar5 = FUN_0c689664(iVar13);
  param_3 = *(uint **)(param_1 + 0x180);
  puVar14 = *(uint **)(param_1 + 0x184);
  unaff_r11 = iVar13 + iVar5;
LAB_0c82fa18:
  uVar6 = uStack_3c;
  unaff_r10 = (uint *)(iVar5 + iVar3);
  if (unaff_r10 != (uint *)0x0) {
    unaff_r10[4] = (uint)piStack_38;
    uStack_3c = 0;
    piStack_38 = (int *)0x0;
    unaff_r10[3] = uVar6;
    *unaff_r10 = uStack_48;
    unaff_r10[1] = uStack_44;
    unaff_r10[2] = uStack_40;
    unaff_r10[5] = uStack_34;
    unaff_r10[6] = uStack_30;
    unaff_r10[7] = uStack_2c;
    uStack_48 = 0;
    uStack_34 = 0;
    uStack_44 = 0;
    uStack_40 = 0;
    uStack_30 = 0;
    uStack_2c = 0;
  }
  puVar8 = unaff_r10 + 8;
  puVar10 = puVar14;
  puVar12 = unaff_r10;
  if (puVar14 == param_3) goto LAB_0c82fc94;
  do {
    puVar11 = puVar10 + -8;
    uVar6 = puVar10[-7];
    uVar7 = puVar10[-6];
    puVar12[-8] = *puVar11;
    puVar12[-7] = uVar6;
    puVar12[-6] = uVar7;
    *puVar11 = 0;
    puVar10[-7] = 0;
    puVar10[-6] = 0;
    puVar12[-4] = puVar10[-4];
    puVar10[-4] = 0;
    puVar12[-5] = puVar10[-5];
    puVar10[-5] = 0;
    uVar6 = puVar10[-3];
    uVar7 = puVar10[-2];
    uVar9 = puVar10[-1];
    puVar10[-3] = 0;
    puVar12[-3] = uVar6;
    puVar12[-2] = uVar7;
    puVar12[-1] = uVar9;
    puVar10[-2] = 0;
    puVar10[-1] = 0;
    puVar10 = puVar11;
    puVar12 = puVar12 + -8;
  } while (puVar11 != param_3);
  iVar3 = -0x20 - (int)param_3;
  param_3 = *(uint **)(param_1 + 0x180);
  puVar12 = *(uint **)(param_1 + 0x184);
  iVar13 = *(int *)(param_1 + 0x188);
  *(uint **)(param_1 + 0x184) = puVar8;
  *(uint *)(param_1 + 0x188) = unaff_r11;
  *(uint *)(param_1 + 0x180) = ~((uint)((int)puVar14 + iVar3) & 0xffffffe0 ^ 0x1f) + (int)unaff_r10;
  if (param_3 == puVar12) goto LAB_0c82fca0;
  do {
    bVar1 = (byte)puVar12[-3];
    puVar14 = puVar12;
    while( true ) {
      puVar12 = puVar14 + -8;
      if ((int)((uint)bVar1 << 0x1f) < 0) {
        FUN_0c688864(puVar14[-1],puVar14[-3] & 0xfffffffe);
      }
      piVar4 = (int *)puVar14[-4];
      if ((piVar4 != (int *)0x0) && (iVar3 = piVar4[1], piVar4[1] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)(*piVar4 + 8))();
        FUN_0c15ca60(piVar4);
      }
      if (-1 < (int)((uint)(byte)*puVar12 << 0x1f)) break;
      FUN_0c688864(puVar14[-6],*puVar12 & 0xfffffffe);
      if (puVar12 == param_3) goto LAB_0c82fb18;
      bVar1 = (byte)puVar14[-0xb];
      puVar14 = puVar12;
    }
  } while (puVar12 != param_3);
LAB_0c82fb18:
  do {
    FUN_0c688864(param_3,iVar13 - (int)param_3);
    do {
      piVar4 = piStack_38;
      if ((uStack_34 & 1) != 0) {
LAB_0c82fbcc:
        piVar4 = piStack_38;
        FUN_0c688864(uStack_2c,uStack_34 & 0xfffffffe);
      }
LAB_0c82fb2e:
      if ((piVar4 != (int *)0x0) && (iVar3 = piVar4[1], piVar4[1] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)(*piVar4 + 8))(piVar4);
        FUN_0c15ca60(piVar4);
      }
LAB_0c82f9b8:
      if ((int)(uStack_48 << 0x1f) < 0) {
        FUN_0c688864(uStack_40,uStack_48 & 0xfffffffe);
      }
      FUN_0c21cdc4(param_1 + 0x18c);
      iVar3 = FUN_0c2215a4(param_1 + 0x110);
      if (iVar3 == 0) {
        return;
      }
      FUN_0c85475c(3,0x2cc960e0,0x2cca0b00,0x40c,0x2cca0ba4,0x2cca0b14,0x2cb343d8,0x2cca0960);
      puVar8 = (uint *)0x0;
      FUN_0c124180(0x2cca0438,0x40c);
LAB_0c82fc94:
      iVar13 = *(int *)(param_1 + 0x188);
      *(uint **)(param_1 + 0x184) = puVar8;
      *(uint *)(param_1 + 0x188) = unaff_r11;
      *(uint **)(param_1 + 0x180) = unaff_r10;
LAB_0c82fca0:
    } while (param_3 == (uint *)0x0);
  } while( true );
}


