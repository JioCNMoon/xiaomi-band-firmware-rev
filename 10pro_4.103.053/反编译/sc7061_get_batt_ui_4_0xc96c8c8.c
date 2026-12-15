// sc7061_get_batt_ui_4 @ 0xc96c8c8  (thumb)

/* WARNING: Instruction at (ram,0x0c96ca0c) overlaps instruction at (ram,0x0c96ca0a)
    */

undefined4
sc7061_get_batt_ui_4(undefined4 *param_1,undefined4 param_2,undefined4 *param_3,undefined4 *param_4)

{
  undefined8 *puVar1;
  int iVar2;
  undefined4 uVar3;
  uint *puVar4;
  uint uVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 *unaff_r4;
  undefined4 *unaff_r5;
  int *unaff_r6;
  undefined8 *unaff_r7;
  undefined4 unaff_r8;
  undefined4 unaff_r9;
  uint unaff_r10;
  undefined4 unaff_r11;
  undefined8 *puVar8;
  undefined4 in_lr;
  char in_OV;
  char cVar9;
  ulonglong uVar10;
  
code_r0x0c96c8c8:
  *(undefined4 *)((int)register0x00000054 + -4) = in_lr;
  *(undefined8 **)((int)register0x00000054 + -8) = unaff_r7;
  *(undefined4 **)((int)register0x00000054 + -0xc) = unaff_r5;
  *(undefined4 **)((int)register0x00000054 + -0x10) = unaff_r4;
  puVar8 = (undefined8 *)((int)register0x00000054 + -0x18);
  puVar7 = param_3;
LAB_0c96c8cc:
  unaff_r7 = puVar8 + 1;
  if ((param_1 != (undefined4 *)0x0) &&
     (param_4 = (undefined4 *)param_1[9], unaff_r4 = param_1, param_4 != (undefined4 *)0x0)) {
    FUN_0c96b58c(0x2ccedd68,*(undefined1 *)param_1[10]);
    *(char *)(param_1 + 0x16) = (char)puVar7;
    if (*(char *)(param_1[10] + 8) != '\0') {
      uVar5 = 0;
      do {
        iVar2 = uVar5 * 4;
        uVar5 = uVar5 + 1;
        *(char *)(*(int *)(param_1[0x12] + iVar2) + 0xad) = (char)puVar7;
      } while ((uVar5 & 0xff) < (uint)*(byte *)(param_1[10] + 8));
    }
    *puVar8 = 0;
    FUN_0ca6c144(0,param_1 + 0xc,&UNK_0c96d2bd,param_1);
    return 0;
  }
  puVar7 = (undefined4 *)0x0;
  in_lr = 0xc96c92d;
  uVar10 = FUN_0ca3dfe4(0x2ccedbc4,0x45d);
  puVar1 = puVar8;
LAB_0c96c934:
  puVar8 = puVar1;
  param_1 = (undefined4 *)uVar10;
  if (param_1 == (undefined4 *)0x0 || (int)param_1 < 0 != (bool)in_OV) {
    *(undefined2 *)(uVar10 >> 0x20) = (short)uVar10;
    goto LAB_0c96c9e2;
  }
  in_OV = SBORROW4((int)unaff_r4,0xce);
  param_3 = puVar7;
  register0x00000054 = (BADSPACEBASE *)puVar8;
  if ((undefined4 *)0xcd < unaff_r4) {
LAB_0c96c8ba:
    param_4 = (undefined4 *)((int)register0x00000054 + 0x294);
    unaff_r6 = (int *)((uint)param_3 >> 0x12);
    if (SBORROW4((int)unaff_r4,0xce)) {
      if ((undefined4 *)0x30d3f < param_4) {
        param_3 = (undefined4 *)0x30d40;
      }
      *unaff_r5 = param_3;
      FUN_0c96b58c(0x2ccedd54,*(undefined1 *)(unaff_r4[10] + 10));
      uVar3 = *unaff_r5;
      *(undefined8 *)register0x00000054 = 0;
      unaff_r4[0x21] = uVar3;
      FUN_0ca6c144(0,unaff_r4 + 0x18,0xc96aba5,unaff_r4);
      return 0;
    }
    in_OV = SBORROW4((int)unaff_r4,0xce);
    goto code_r0x0c96c8c8;
  }
  unaff_r6 = (int *)((uint)puVar7 >> 0x12);
  if (!(bool)in_OV) {
    cVar9 = SBORROW4((int)unaff_r4,0xce);
    *(undefined4 *)((int)puVar8 + -4) = in_lr;
    *(undefined8 **)((int)puVar8 + -8) = unaff_r7;
    *(undefined4 **)((int)puVar8 + -0xc) = unaff_r5;
    unaff_r7 = (undefined8 *)((int)puVar8 + -0x10);
    *(undefined4 **)unaff_r7 = unaff_r4;
    register0x00000054 = (BADSPACEBASE *)((int)puVar8 + -0x18);
    if ((param_1 != (undefined4 *)0x0) &&
       (param_4 = (undefined4 *)param_1[9], unaff_r4 = param_1, param_4 != (undefined4 *)0x0)) {
      param_3 = (undefined4 *)(uint)*(byte *)((int)param_1 + 0xaf);
      puVar6 = (undefined4 *)(uint)*(byte *)(param_1[10] + 10);
      param_1 = (undefined4 *)0x2ccedd84;
      unaff_r5 = puVar7;
LAB_0c96c964:
      FUN_0c96b58c(param_1,puVar6,(uint)param_3 & 1,puVar7);
      *(undefined8 *)((int)puVar8 + -0x18) = 0;
      *(char *)((int)unaff_r4 + 0xad) = (char)unaff_r5;
      FUN_0ca6c144(0,unaff_r4 + 0xc,&UNK_0c96d579,unaff_r4);
      return 0;
    }
    param_3 = (undefined4 *)0x0;
    in_lr = 0xc96c999;
    uVar10 = FUN_0ca3dfe4(0x2ccedbc4,0x29a);
    puVar6 = (undefined4 *)(uVar10 >> 0x20);
    uVar5 = (uint)uVar10;
    if (uVar5 == 0 || (int)uVar5 < 0 != (bool)cVar9) {
      unaff_r7 = (undefined8 *)((uint)unaff_r7 >> 0x14);
      param_1 = (undefined4 *)(uVar5 >> 0x15);
      puVar7 = param_1;
      if (param_1 == (undefined4 *)0x0 || cVar9 != '\0') goto LAB_0c96c964;
      goto LAB_0c96c8ba;
    }
    in_OV = SBORROW4((int)unaff_r4,0xce);
    if ((int)((int)unaff_r4 - 0xceU) < 0) goto code_r0x0c96c9a6;
    goto LAB_0c96ca9a;
  }
  goto LAB_0c96c8cc;
code_r0x0c96c9a6:
  unaff_r6 = (int *)((uint)param_3 >> 0x12);
  puVar7 = param_3;
  puVar1 = (undefined8 *)((int)puVar8 + -0x18);
  if (!(bool)in_OV) {
    *(undefined4 *)((int)puVar8 + -0x1c) = in_lr;
    *(undefined4 *)((int)puVar8 + -0x20) = unaff_r11;
    *(uint *)((int)puVar8 + -0x24) = unaff_r10;
    *(undefined4 *)((int)puVar8 + -0x28) = unaff_r9;
    *(undefined4 *)((int)puVar8 + -0x2c) = unaff_r8;
    *(undefined8 **)((int)puVar8 + -0x30) = unaff_r7;
    *(int **)((int)puVar8 + -0x34) = unaff_r6;
    *(undefined4 **)((int)puVar8 + -0x38) = unaff_r5;
    *(undefined4 **)((int)puVar8 + -0x3c) = unaff_r4;
    unaff_r7 = (undefined8 *)((int)puVar8 + -0x50);
    if (uVar5 == 0) {
      unaff_r8 = 0xf0;
      unaff_r11 = 2;
      unaff_r6 = (int *)0x2011b7a0;
      unaff_r10 = (uint)puVar6 >> 8;
      puVar7 = *(undefined4 **)(*(int *)(iRam2011b7a0 + 0x70) + 0x14);
      (**(code **)*puVar7)(puVar7,1);
      FUN_0c96abcc(iRam2011b7a0);
      *(uint *)((int)puVar8 + -0x4c) = (uint)puVar6 & 0xff;
      unaff_r4 = (undefined4 *)0x0;
      unaff_r5 = puVar6;
LAB_0c96c9e2:
      do {
        iVar2 = *unaff_r6;
        *(char *)((int)unaff_r7 + 0xe) = (char)*(undefined4 *)((int)unaff_r7 + 4);
        *(undefined4 *)(unaff_r7 + 1) = unaff_r8;
        *(char *)((int)unaff_r7 + 0xc) = (char)unaff_r11;
        *(char *)((int)unaff_r7 + 0xd) = (char)unaff_r10;
        FUN_0c96ac04(iVar2,unaff_r7 + 1,7);
        iVar2 = *unaff_r6;
        *(short *)(unaff_r7 + 1) = (short)unaff_r8;
        *(undefined1 *)((int)unaff_r7 + 10) = 0;
        FUN_0c96ac04(iVar2,unaff_r7 + 1,3);
        iVar2 = *unaff_r6;
        *(undefined1 *)(unaff_r7 + 1) = 0xf1;
        FUN_0c96ac04(iVar2,unaff_r7 + 1,3);
        unaff_r4 = (undefined4 *)((int)unaff_r4 + 1);
        if ((undefined4 *)
            ((*(ushort *)((int)unaff_r7 + 9) & 0xff) << 8 |
            (uint)(*(ushort *)((int)unaff_r7 + 9) >> 8)) == unaff_r5) {
          puVar7 = *(undefined4 **)(*(int *)(*unaff_r6 + 0x70) + 0x14);
          uVar3 = (**(code **)*puVar7)(puVar7,0);
          return uVar3;
        }
      } while (unaff_r4 != (undefined4 *)0x5);
      puVar7 = *(undefined4 **)(*(int *)(*unaff_r6 + 0x70) + 0x14);
      (**(code **)*puVar7)(puVar7,0);
      uVar3 = FUN_0c96b58c(0x2ccedd98,0,unaff_r5);
    }
    else {
      *(char *)((int)puVar8 + -0x47) = (char)(uVar10 >> 8);
      *(undefined1 *)((int)puVar8 + -0x44) = 2;
      *(char *)((int)puVar8 + -0x43) = (char)(uVar10 >> 0x28);
      *(char *)((int)puVar8 + -0x46) = (char)uVar10;
      *(char *)((int)puVar8 + -0x42) = (char)(uVar10 >> 0x20);
      *(undefined1 *)((int)puVar8 + -0x48) = 0xf0;
      *(undefined1 *)((int)puVar8 + -0x45) = 0;
      puVar7 = *(undefined4 **)(*(int *)(iRam2011b7a0 + 0x70) + 0x14);
      (**(code **)*puVar7)(puVar7,1);
      FUN_0c96abcc(iRam2011b7a0);
      FUN_0c96ac04(iRam2011b7a0,(undefined1 *)((int)puVar8 + -0x48),7);
      puVar4 = *(uint **)(*(int *)(iRam2011b7a0 + 0x70) + 0x14);
      uVar10 = ZEXT48(puVar4);
      param_4 = (undefined4 *)*puVar4;
LAB_0c96ca9a:
      uVar3 = (*(code *)*param_4)((int)uVar10,(int)(uVar10 >> 0x20));
    }
    return uVar3;
  }
  goto LAB_0c96c934;
}


