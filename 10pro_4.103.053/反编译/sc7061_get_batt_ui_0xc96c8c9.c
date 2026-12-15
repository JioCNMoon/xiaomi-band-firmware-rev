// sc7061_get_batt_ui @ 0xc96c8c9  (thumb)

/* WARNING: Instruction at (ram,0x0c96ca0c) overlaps instruction at (ram,0x0c96ca0a)
    */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 sc7061_get_batt_ui(undefined4 *param_1,undefined4 param_2,undefined4 *param_3)

{
  undefined8 *puVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined4 *puVar5;
  undefined4 *extraout_r2;
  undefined4 *puVar6;
  undefined4 *extraout_r2_00;
  undefined4 *puVar7;
  undefined4 *extraout_r3;
  undefined4 *unaff_r4;
  undefined4 *unaff_r5;
  int *unaff_r6;
  int *piVar8;
  undefined8 *unaff_r7;
  undefined4 unaff_r8;
  undefined4 unaff_r9;
  uint unaff_r10;
  undefined4 unaff_r11;
  undefined8 *puVar9;
  undefined4 unaff_lr;
  char in_OV;
  char cVar10;
  ulonglong uVar11;
  
code_r0x0c96c8c8:
  *(undefined4 *)((int)register0x00000054 + -4) = unaff_lr;
  *(undefined8 **)((int)register0x00000054 + -8) = unaff_r7;
  *(undefined4 **)((int)register0x00000054 + -0xc) = unaff_r5;
  *(undefined4 **)((int)register0x00000054 + -0x10) = unaff_r4;
  puVar9 = (undefined8 *)((int)register0x00000054 + -0x18);
LAB_0c96c8cc:
  unaff_r7 = puVar9 + 1;
  if ((param_1 != (undefined4 *)0x0) && (unaff_r4 = param_1, param_1[9] != 0)) {
    func_0x0c96b58c(0x2ccedd68,*(undefined1 *)param_1[10]);
    *(char *)(param_1 + 0x16) = (char)param_3;
    if (*(char *)(param_1[10] + 8) != '\0') {
      uVar4 = 0;
      do {
        iVar2 = uVar4 * 4;
        uVar4 = uVar4 + 1;
        *(char *)(*(int *)(param_1[0x12] + iVar2) + 0xad) = (char)param_3;
      } while ((uVar4 & 0xff) < (uint)*(byte *)(param_1[10] + 8));
    }
    *puVar9 = 0;
    func_0x0ca6c144(0,param_1 + 0xc,0xc96d2bd,param_1);
    return 0;
  }
  unaff_lr = 0xc96c92d;
  uVar11 = func_0x0ca3dfe4(0x2ccedbc4,0x45d,0);
  param_3 = extraout_r2;
  puVar1 = puVar9;
LAB_0c96c934:
  puVar9 = puVar1;
  piVar8 = unaff_r6;
  param_1 = (undefined4 *)uVar11;
  if (param_1 == (undefined4 *)0x0 || (int)param_1 < 0 != (bool)in_OV) {
    *(undefined2 *)(uVar11 >> 0x20) = (short)uVar11;
    goto LAB_0c96c9e2;
  }
  in_OV = SBORROW4((int)unaff_r4,0xce);
  register0x00000054 = (BADSPACEBASE *)puVar9;
  if ((undefined4 *)0xcd < unaff_r4) {
LAB_0c96c8ba:
    unaff_r6 = (int *)((uint)param_3 >> 0x12);
    if (SBORROW4((int)unaff_r4,0xce)) {
      if ((undefined1 *)0x30d3f < (undefined1 *)((int)register0x00000054 + 0x294)) {
        param_3 = (undefined4 *)0x30d40;
      }
      *unaff_r5 = param_3;
      func_0x0c96b58c(0x2ccedd54,*(undefined1 *)(unaff_r4[10] + 10));
      uVar3 = *unaff_r5;
      *(undefined8 *)register0x00000054 = uRam0c96c8a8;
      unaff_r4[0x21] = uVar3;
      func_0x0ca6c144(0,unaff_r4 + 0x18,0xc96aba5,unaff_r4);
      return 0;
    }
    in_OV = SBORROW4((int)unaff_r4,0xce);
    goto code_r0x0c96c8c8;
  }
  unaff_r6 = (int *)((uint)param_3 >> 0x12);
  if (!(bool)in_OV) {
    cVar10 = SBORROW4((int)unaff_r4,0xce);
    *(undefined4 *)((int)puVar9 + -4) = unaff_lr;
    *(undefined8 **)((int)puVar9 + -8) = unaff_r7;
    *(undefined4 **)((int)puVar9 + -0xc) = unaff_r5;
    unaff_r7 = (undefined8 *)((int)puVar9 + -0x10);
    *(undefined4 **)unaff_r7 = unaff_r4;
    register0x00000054 = (BADSPACEBASE *)((int)puVar9 + -0x18);
    if ((param_1 != (undefined4 *)0x0) && (unaff_r4 = param_1, param_1[9] != 0)) {
      puVar6 = (undefined4 *)(uint)*(byte *)((int)param_1 + 0xaf);
      puVar5 = (undefined4 *)(uint)*(byte *)(param_1[10] + 10);
      param_1 = (undefined4 *)0x2ccedd84;
      puVar7 = param_3;
      unaff_r5 = param_3;
LAB_0c96c964:
      func_0x0c96b58c(param_1,puVar5,(uint)puVar6 & 1,puVar7);
      *(undefined8 *)((int)puVar9 + -0x18) = 0;
      *(char *)((int)unaff_r4 + 0xad) = (char)unaff_r5;
      func_0x0ca6c144(0,unaff_r4 + 0xc,0xc96d579,unaff_r4);
      return 0;
    }
    unaff_lr = 0xc96c999;
    uVar11 = func_0x0ca3dfe4(0x2ccedbc4,0x29a,0);
    piVar8 = _DAT_0c96cabc;
    puVar5 = (undefined4 *)(uVar11 >> 0x20);
    uVar4 = (uint)uVar11;
    param_3 = extraout_r2_00;
    if (uVar4 == 0 || (int)uVar4 < 0 != (bool)cVar10) {
      unaff_r7 = (undefined8 *)((uint)unaff_r7 >> 0x14);
      param_1 = (undefined4 *)(uVar4 >> 0x15);
      puVar6 = extraout_r2_00;
      puVar7 = param_1;
      if (param_1 == (undefined4 *)0x0 || cVar10 != '\0') goto LAB_0c96c964;
      goto LAB_0c96c8ba;
    }
    in_OV = SBORROW4((int)unaff_r4,0xce);
    puVar6 = extraout_r3;
    if ((int)((int)unaff_r4 - 0xceU) < 0) goto code_r0x0c96c9a6;
    goto LAB_0c96ca9a;
  }
  goto LAB_0c96c8cc;
code_r0x0c96c9a6:
  unaff_r6 = (int *)((uint)extraout_r2_00 >> 0x12);
  puVar1 = (undefined8 *)((int)puVar9 + -0x18);
  if (!(bool)in_OV) {
    *(undefined4 *)((int)puVar9 + -0x1c) = 0xc96c999;
    *(undefined4 *)((int)puVar9 + -0x20) = unaff_r11;
    *(uint *)((int)puVar9 + -0x24) = unaff_r10;
    *(undefined4 *)((int)puVar9 + -0x28) = unaff_r9;
    *(undefined4 *)((int)puVar9 + -0x2c) = unaff_r8;
    *(undefined8 **)((int)puVar9 + -0x30) = unaff_r7;
    *(int **)((int)puVar9 + -0x34) = (int *)((uint)extraout_r2_00 >> 0x12);
    *(undefined4 **)((int)puVar9 + -0x38) = unaff_r5;
    *(undefined4 **)((int)puVar9 + -0x3c) = unaff_r4;
    unaff_r7 = (undefined8 *)((int)puVar9 + -0x50);
    if (uVar4 == 0) {
      unaff_r8 = 0xf0;
      unaff_r11 = 2;
      unaff_r10 = (uint)puVar5 >> 8;
      puVar6 = *(undefined4 **)(*(int *)(*_DAT_0c96cabc + 0x70) + 0x14);
      (**(code **)*puVar6)(puVar6,1);
      func_0x0c96abcc(*piVar8);
      *(uint *)((int)puVar9 + -0x4c) = (uint)puVar5 & 0xff;
      unaff_r4 = (undefined4 *)0x0;
      unaff_r5 = puVar5;
LAB_0c96c9e2:
      do {
        iVar2 = *piVar8;
        *(char *)((int)unaff_r7 + 0xe) = (char)*(undefined4 *)((int)unaff_r7 + 4);
        *(undefined4 *)(unaff_r7 + 1) = unaff_r8;
        *(char *)((int)unaff_r7 + 0xc) = (char)unaff_r11;
        *(char *)((int)unaff_r7 + 0xd) = (char)unaff_r10;
        func_0x0c96ac04(iVar2,unaff_r7 + 1,7);
        iVar2 = *piVar8;
        *(short *)(unaff_r7 + 1) = (short)unaff_r8;
        *(undefined1 *)((int)unaff_r7 + 10) = 0;
        func_0x0c96ac04(iVar2,unaff_r7 + 1,3);
        iVar2 = *piVar8;
        *(undefined1 *)(unaff_r7 + 1) = 0xf1;
        func_0x0c96ac04(iVar2,unaff_r7 + 1,3);
        unaff_r4 = (undefined4 *)((int)unaff_r4 + 1);
        if ((undefined4 *)
            ((*(ushort *)((int)unaff_r7 + 9) & 0xff) << 8 |
            (uint)(*(ushort *)((int)unaff_r7 + 9) >> 8)) == unaff_r5) {
          puVar5 = *(undefined4 **)(*(int *)(*piVar8 + 0x70) + 0x14);
          uVar3 = (**(code **)*puVar5)(puVar5,0);
          return uVar3;
        }
      } while (unaff_r4 != (undefined4 *)0x5);
      puVar5 = *(undefined4 **)(*(int *)(*piVar8 + 0x70) + 0x14);
      (**(code **)*puVar5)(puVar5,0);
      uVar3 = func_0x0c96b58c(_DAT_0c96cac0,0,unaff_r5);
    }
    else {
      *(char *)((int)puVar9 + -0x47) = (char)(uVar11 >> 8);
      iVar2 = *_DAT_0c96cabc;
      *(undefined1 *)((int)puVar9 + -0x44) = 2;
      *(char *)((int)puVar9 + -0x43) = (char)(uVar11 >> 0x28);
      *(char *)((int)puVar9 + -0x46) = (char)uVar11;
      *(char *)((int)puVar9 + -0x42) = (char)(uVar11 >> 0x20);
      *(undefined1 *)((int)puVar9 + -0x48) = 0xf0;
      *(undefined1 *)((int)puVar9 + -0x45) = 0;
      puVar5 = *(undefined4 **)(*(int *)(iVar2 + 0x70) + 0x14);
      (**(code **)*puVar5)(puVar5,1);
      func_0x0c96abcc(*piVar8);
      func_0x0c96ac04(*piVar8,(undefined1 *)((int)puVar9 + -0x48),7);
      puVar6 = *(undefined4 **)(*(int *)(*piVar8 + 0x70) + 0x14);
      uVar11 = ZEXT48(puVar6);
      puVar6 = (undefined4 *)*puVar6;
LAB_0c96ca9a:
      uVar3 = (*(code *)*puVar6)((int)uVar11,(int)(uVar11 >> 0x20));
    }
    return uVar3;
  }
  goto LAB_0c96c934;
}


