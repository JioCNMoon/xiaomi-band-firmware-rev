// get_charger_info_cb @ 0xc96c949  (thumb)

/* WARNING: Instruction at (ram,0x0c96ca0c) overlaps instruction at (ram,0x0c96ca0a)
    */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 get_charger_info_cb(uint *param_1,undefined4 param_2,uint *param_3)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  uint *puVar5;
  uint *extraout_r2;
  uint *puVar6;
  uint *extraout_r2_00;
  uint *puVar7;
  undefined4 *extraout_r3;
  uint *unaff_r4;
  uint *unaff_r5;
  int *piVar8;
  int *piVar9;
  uint *unaff_r7;
  uint unaff_r8;
  undefined4 unaff_r9;
  uint unaff_r10;
  undefined4 unaff_r11;
  undefined8 *puVar10;
  undefined8 *puVar11;
  undefined4 unaff_lr;
  char in_OV;
  char cVar12;
  ulonglong uVar13;
  
code_r0x0c96c948:
  *(undefined4 *)((int)register0x00000054 + -4) = unaff_lr;
  *(uint **)((int)register0x00000054 + -8) = unaff_r7;
  *(uint **)((int)register0x00000054 + -0xc) = unaff_r5;
  unaff_r7 = (uint *)((int)register0x00000054 + -0x10);
  *unaff_r7 = (uint)unaff_r4;
  puVar10 = (undefined8 *)((int)register0x00000054 + -0x18);
  puVar11 = (undefined8 *)((int)register0x00000054 + -0x18);
  if ((param_1 == (uint *)0x0) || (unaff_r4 = param_1, param_1[9] == 0)) {
    unaff_lr = 0xc96c999;
    uVar13 = func_0x0ca3dfe4(0x2ccedbc4,0x29a,0);
    piVar9 = _DAT_0c96cabc;
    puVar5 = (uint *)(uVar13 >> 0x20);
    uVar4 = (uint)uVar13;
    param_3 = extraout_r2_00;
    if (uVar4 != 0 && (int)uVar4 < 0 == (bool)in_OV) {
      puVar1 = extraout_r3;
      if ((int)((int)unaff_r4 - 0xceU) < 0) {
        cVar12 = '\x01';
        piVar8 = (int *)((uint)extraout_r2_00 >> 0x12);
        if (SBORROW4((int)unaff_r4,0xce)) goto LAB_0c96c934;
        *(undefined4 *)((int)register0x00000054 + -0x1c) = 0xc96c999;
        *(undefined4 *)((int)register0x00000054 + -0x20) = unaff_r11;
        *(uint *)((int)register0x00000054 + -0x24) = unaff_r10;
        *(undefined4 *)((int)register0x00000054 + -0x28) = unaff_r9;
        *(uint *)((int)register0x00000054 + -0x2c) = unaff_r8;
        *(uint **)((int)register0x00000054 + -0x30) = unaff_r7;
        *(int **)((int)register0x00000054 + -0x34) = (int *)((uint)extraout_r2_00 >> 0x12);
        *(uint **)((int)register0x00000054 + -0x38) = unaff_r5;
        *(uint **)((int)register0x00000054 + -0x3c) = unaff_r4;
        unaff_r7 = (uint *)((int)register0x00000054 + -0x50);
        if (uVar4 == 0) {
          unaff_r8 = 0xf0;
          unaff_r11 = 2;
          unaff_r10 = (uint)puVar5 >> 8;
          puVar1 = *(undefined4 **)(*(int *)(*_DAT_0c96cabc + 0x70) + 0x14);
          (**(code **)*puVar1)(puVar1,1);
          func_0x0c96abcc(*piVar9);
          *(uint *)((int)register0x00000054 + -0x4c) = (uint)puVar5 & 0xff;
          unaff_r4 = (uint *)0x0;
          unaff_r5 = puVar5;
LAB_0c96c9e2:
          do {
            iVar2 = *piVar9;
            *(char *)((int)unaff_r7 + 0xe) = (char)unaff_r7[1];
            unaff_r7[2] = unaff_r8;
            *(char *)(unaff_r7 + 3) = (char)unaff_r11;
            *(char *)((int)unaff_r7 + 0xd) = (char)unaff_r10;
            func_0x0c96ac04(iVar2,unaff_r7 + 2,7);
            iVar2 = *piVar9;
            *(short *)(unaff_r7 + 2) = (short)unaff_r8;
            *(undefined1 *)((int)unaff_r7 + 10) = 0;
            func_0x0c96ac04(iVar2,unaff_r7 + 2,3);
            iVar2 = *piVar9;
            *(undefined1 *)(unaff_r7 + 2) = 0xf1;
            func_0x0c96ac04(iVar2,unaff_r7 + 2,3);
            unaff_r4 = (uint *)((int)unaff_r4 + 1);
            if ((uint *)((*(ushort *)((int)unaff_r7 + 9) & 0xff) << 8 |
                        (uint)(*(ushort *)((int)unaff_r7 + 9) >> 8)) == unaff_r5) {
              puVar1 = *(undefined4 **)(*(int *)(*piVar9 + 0x70) + 0x14);
              uVar3 = (**(code **)*puVar1)(puVar1,0);
              return uVar3;
            }
          } while (unaff_r4 != (uint *)0x5);
          puVar1 = *(undefined4 **)(*(int *)(*piVar9 + 0x70) + 0x14);
          (**(code **)*puVar1)(puVar1,0);
          uVar3 = func_0x0c96b58c(_DAT_0c96cac0,0,unaff_r5);
          return uVar3;
        }
        *(char *)((int)register0x00000054 + -0x47) = (char)(uVar13 >> 8);
        iVar2 = *_DAT_0c96cabc;
        *(undefined1 *)((int)register0x00000054 + -0x44) = 2;
        *(char *)((int)register0x00000054 + -0x43) = (char)(uVar13 >> 0x28);
        *(char *)((int)register0x00000054 + -0x46) = (char)uVar13;
        *(char *)((int)register0x00000054 + -0x42) = (char)(uVar13 >> 0x20);
        *(undefined1 *)((int)register0x00000054 + -0x48) = 0xf0;
        *(undefined1 *)((int)register0x00000054 + -0x45) = 0;
        puVar1 = *(undefined4 **)(*(int *)(iVar2 + 0x70) + 0x14);
        (**(code **)*puVar1)(puVar1,1);
        func_0x0c96abcc(*piVar9);
        func_0x0c96ac04(*piVar9,(undefined1 *)((int)register0x00000054 + -0x48),7);
        puVar1 = *(undefined4 **)(*(int *)(*piVar9 + 0x70) + 0x14);
        uVar13 = ZEXT48(puVar1);
        puVar1 = (undefined4 *)*puVar1;
      }
      uVar3 = (*(code *)*puVar1)((int)uVar13,(int)(uVar13 >> 0x20));
      return uVar3;
    }
    unaff_r7 = (uint *)((uint)unaff_r7 >> 0x14);
    param_1 = (uint *)(uVar4 >> 0x15);
    puVar6 = extraout_r2_00;
    puVar7 = param_1;
    if (param_1 != (uint *)0x0 && in_OV == '\0') {
      do {
        if (SBORROW4((int)unaff_r4,0xce)) {
          if ((undefined1 *)0x30d3f < (undefined1 *)((int)puVar10 + 0x294)) {
            param_3 = (uint *)0x30d40;
          }
          *unaff_r5 = (uint)param_3;
          func_0x0c96b58c(0x2ccedd54,*(undefined1 *)(unaff_r4[10] + 10));
          uVar4 = *unaff_r5;
          *puVar10 = uRam0c96c8a8;
          unaff_r4[0x21] = uVar4;
          func_0x0ca6c144(0,unaff_r4 + 0x18,0xc96aba5,unaff_r4);
          return 0;
        }
        cVar12 = SBORROW4((int)unaff_r4,0xce);
        *(undefined4 *)((int)puVar10 + -4) = unaff_lr;
        *(uint **)(puVar10 + -1) = unaff_r7;
        *(uint **)((int)puVar10 + -0xc) = unaff_r5;
        *(uint **)(puVar10 + -2) = unaff_r4;
        puVar11 = puVar10 + -3;
        while( true ) {
          piVar8 = (int *)((uint)param_3 >> 0x12);
          unaff_r7 = (uint *)(puVar11 + 1);
          if ((param_1 != (uint *)0x0) && (unaff_r4 = param_1, param_1[9] != 0)) {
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
            *puVar11 = 0;
            func_0x0ca6c144(0,param_1 + 0xc,0xc96d2bd,param_1);
            return 0;
          }
          unaff_lr = 0xc96c92d;
          uVar13 = func_0x0ca3dfe4(0x2ccedbc4,0x45d,0);
          param_3 = extraout_r2;
LAB_0c96c934:
          piVar9 = piVar8;
          param_1 = (uint *)uVar13;
          if (param_1 == (uint *)0x0 || (int)param_1 < 0 != (bool)cVar12) {
            *(undefined2 *)(uVar13 >> 0x20) = (short)uVar13;
            goto LAB_0c96c9e2;
          }
          cVar12 = SBORROW4((int)unaff_r4,0xce);
          puVar10 = puVar11;
          if ((uint *)0xcd < unaff_r4) break;
          if (!(bool)cVar12) {
            in_OV = SBORROW4((int)unaff_r4,0xce);
            register0x00000054 = (BADSPACEBASE *)puVar11;
            goto code_r0x0c96c948;
          }
        }
      } while( true );
    }
  }
  else {
    puVar6 = (uint *)(uint)*(byte *)((int)param_1 + 0xaf);
    puVar5 = (uint *)(uint)*(byte *)(param_1[10] + 10);
    param_1 = (uint *)0x2ccedd84;
    puVar7 = param_3;
    unaff_r5 = param_3;
  }
  func_0x0c96b58c(param_1,puVar5,(uint)puVar6 & 1,puVar7);
  *(undefined8 *)((int)register0x00000054 + -0x18) = 0;
  *(char *)((int)unaff_r4 + 0xad) = (char)unaff_r5;
  func_0x0ca6c144(0,unaff_r4 + 0xc,0xc96d579,unaff_r4);
  return 0;
}


