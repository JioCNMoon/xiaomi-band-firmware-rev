// FUN_0c538f4c @ 0xc538f4c  (thumb)

void FUN_0c538f4c(uint *param_1,uint *param_2,uint *param_3,uint *param_4)

{
  uint *puVar1;
  uint *puVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint *unaff_r4;
  uint *unaff_r5;
  int iVar7;
  uint *unaff_r6;
  uint *unaff_r8;
  int unaff_r11;
  uint in_r12;
  undefined8 uVar8;
  
  uVar4 = (uint)*(ushort *)((int)param_1 + 0xe);
  if (uVar4 == 3) {
    uVar3 = *(ushort *)((int)param_2 + 0xe) & 0x400;
    unaff_r6 = param_2;
    unaff_r8 = param_3;
    if ((*(ushort *)((int)param_2 + 0xe) & 0x400) == 0) goto LAB_0c5390ae;
    uVar4 = *param_1;
    uVar5 = param_1[1];
    if (uVar4 < uVar5) {
      unaff_r5 = (uint *)param_1[2];
      goto LAB_0c538f9e;
    }
    if (uVar5 == 0) {
      param_1[1] = 0x10;
      puVar1 = (uint *)*param_4;
      if (puVar1 == (uint *)0x0) {
LAB_0c539068:
        uVar4 = param_4[1];
        if (uVar4 < 0x200) {
          uVar4 = 0x200;
        }
        if (param_4[3] == 0) {
          uVar3 = FUN_0c9c1e5c(1);
          param_4[3] = uVar3;
          param_4[4] = uVar3;
        }
        if ((uVar4 != 0xfffffff4) && (puVar1 = (uint *)FUN_0ca57fd4(), puVar1 != (uint *)0x0)) {
          uVar3 = *param_4;
          *puVar1 = uVar4;
          uVar4 = 0x200;
          iVar7 = 0xc;
          puVar1[1] = 0;
          puVar1[2] = uVar3;
          *param_4 = (uint)puVar1;
          goto LAB_0c538f92;
        }
        unaff_r5 = (uint *)0x0;
      }
      else {
        uVar4 = puVar1[1] + 0x200;
        if (*puVar1 < uVar4) goto LAB_0c539068;
        iVar7 = puVar1[1] + 0xc;
LAB_0c538f92:
        unaff_r5 = (uint *)(iVar7 + (int)puVar1);
        puVar1[1] = uVar4;
      }
      uVar4 = *param_1;
      param_1[2] = (uint)unaff_r5;
      goto LAB_0c538f9e;
    }
    unaff_r5 = (uint *)param_1[2];
    uVar3 = uVar5 + (uVar5 + 1 >> 1);
    param_1[1] = uVar3;
    uVar3 = uVar3 * 0x20;
    if (unaff_r5 != (uint *)0x0) {
      if (uVar3 != 0) {
        unaff_r11 = uVar5 * 0x20;
        if (uVar3 < uVar5 * 0x20 || uVar3 + uVar5 * -0x20 == 0) goto LAB_0c539064;
        puVar2 = (uint *)*param_4;
        in_r12 = *puVar2;
        uVar4 = puVar2[1];
        uVar8 = CONCAT44(uVar4 + 0xc,puVar2);
        puVar1 = unaff_r5;
        if (unaff_r5 == (uint *)(uVar4 + 0xc + uVar5 * -0x20 + (int)puVar2)) goto LAB_0c5390b8;
        goto LAB_0c53900c;
      }
      unaff_r5 = (uint *)0x0;
      goto LAB_0c539064;
    }
    if (uVar3 == 0) goto LAB_0c539064;
    puVar2 = (uint *)*param_4;
    if (puVar2 != (uint *)0x0) {
      uVar4 = uVar3 + puVar2[1];
      if (*puVar2 < uVar4) goto LAB_0c53910c;
      iVar7 = puVar2[1] + 0xc;
      uVar3 = uVar4;
LAB_0c5390e4:
      puVar2[1] = uVar3;
      uVar4 = *param_1;
      unaff_r5 = (uint *)((int)puVar2 + iVar7);
      goto LAB_0c539064;
    }
LAB_0c53910c:
    uVar4 = param_4[1];
    if (param_4[1] < uVar3) {
      uVar4 = uVar3;
    }
    if (param_4[3] == 0) {
      uVar5 = FUN_0c9c1e5c(1);
      param_4[3] = uVar5;
      param_4[4] = uVar5;
    }
    if (uVar4 != 0xfffffff4) {
      puVar2 = (uint *)FUN_0ca57fd4();
      if (puVar2 != (uint *)0x0) {
        puVar2[1] = 0;
        uVar5 = *param_4;
        iVar7 = 0xc;
        *puVar2 = uVar4;
        *param_4 = (uint)puVar2;
        puVar2[2] = uVar5;
        goto LAB_0c5390e4;
      }
      goto LAB_0c539142;
    }
LAB_0c539062:
    uVar4 = *param_1;
  }
  else {
    uVar3 = 0;
    FUN_0ca3dfe4(0x2cc09220,0x4a4);
LAB_0c5390ae:
    uVar8 = FUN_0ca3dfe4(0x2cc09220,0x4a5);
    param_1 = unaff_r4;
    param_2 = unaff_r6;
    param_3 = unaff_r8;
LAB_0c5390b8:
    uVar5 = (uVar4 - unaff_r11) + uVar3;
    puVar1 = unaff_r5;
    if (in_r12 < uVar5) {
LAB_0c53900c:
      uVar5 = uVar4 + uVar3;
      if (in_r12 < uVar4 + uVar3) {
        uVar4 = param_4[1];
        if (param_4[1] < uVar3) {
          uVar4 = uVar3;
        }
        if (param_4[3] == 0) {
          uVar5 = FUN_0c9c1e5c(1);
          param_4[3] = uVar5;
          param_4[4] = uVar5;
        }
        puVar2 = (uint *)(uVar4 + 0xc);
        if ((puVar2 == (uint *)0x0) || (puVar2 = (uint *)FUN_0ca57fd4(), puVar2 == (uint *)0x0)) {
LAB_0c539142:
          uVar4 = *param_1;
          unaff_r5 = puVar2;
          goto LAB_0c539064;
        }
        *puVar2 = uVar4;
        uVar8 = CONCAT44(0xc,puVar2);
        puVar2[1] = 0;
        uVar4 = *param_4;
        *param_4 = (uint)puVar2;
        puVar2[2] = uVar4;
        uVar5 = uVar3;
      }
      *(uint *)((int)uVar8 + 4) = uVar5;
      unaff_r5 = (uint *)((int)uVar8 + (int)((ulonglong)uVar8 >> 0x20));
      if (unaff_r11 != 0) {
        func_0x0c595e30(unaff_r5,puVar1,unaff_r11);
      }
      goto LAB_0c539062;
    }
    *(uint *)((int)uVar8 + 4) = uVar5;
    uVar4 = *param_1;
  }
LAB_0c539064:
  param_1[2] = (uint)unaff_r5;
LAB_0c538f9e:
  puVar1 = unaff_r5 + uVar4 * 8;
  uVar4 = param_2[1];
  uVar3 = param_2[2];
  uVar5 = param_2[3];
  *puVar1 = *param_2;
  puVar1[1] = uVar4;
  puVar1[2] = uVar3;
  puVar1[3] = uVar5;
  *(undefined2 *)((int)param_2 + 0xe) = 0;
  uVar5 = *param_1;
  uVar4 = param_3[1];
  uVar3 = param_3[2];
  uVar6 = param_3[3];
  unaff_r5[uVar5 * 8 + 4] = *param_3;
  unaff_r5[uVar5 * 8 + 5] = uVar4;
  unaff_r5[uVar5 * 8 + 6] = uVar3;
  unaff_r5[uVar5 * 8 + 7] = uVar6;
  *(undefined2 *)((int)param_3 + 0xe) = 0;
  *param_1 = *param_1 + 1;
  return;
}


