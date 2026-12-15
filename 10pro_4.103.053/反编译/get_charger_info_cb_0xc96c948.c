// get_charger_info_cb @ 0xc96c948  (thumb)

/* WARNING: Instruction at (ram,0x0c96ca0c) overlaps instruction at (ram,0x0c96ca0a)
    */

undefined4 get_charger_info_cb(uint *param_1,undefined4 param_2,uint *param_3,undefined4 *param_4)

{
  uint *puVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  uint *puVar6;
  uint *puVar7;
  uint *puVar8;
  uint *unaff_r4;
  uint *unaff_r5;
  int *piVar9;
  uint *unaff_r7;
  uint unaff_r8;
  undefined4 unaff_r9;
  uint unaff_r10;
  undefined4 unaff_r11;
  undefined8 *puVar10;
  undefined8 *puVar11;
  undefined4 in_lr;
  char in_OV;
  char cVar12;
  ulonglong uVar13;
  
code_r0x0c96c948:
  *(undefined4 *)((int)register0x00000054 + -4) = in_lr;
  *(uint **)((int)register0x00000054 + -8) = unaff_r7;
  *(uint **)((int)register0x00000054 + -0xc) = unaff_r5;
  unaff_r7 = (uint *)((int)register0x00000054 + -0x10);
  *unaff_r7 = (uint)unaff_r4;
  puVar10 = (undefined8 *)((int)register0x00000054 + -0x18);
  puVar11 = (undefined8 *)((int)register0x00000054 + -0x18);
  if ((param_1 == (uint *)0x0) ||
     (param_4 = (undefined4 *)param_1[9], unaff_r4 = param_1, param_4 == (undefined4 *)0x0)) {
    param_3 = (uint *)0x0;
    in_lr = 0xc96c999;
    uVar13 = FUN_0ca3dfe4(0x2ccedbc4,0x29a);
    puVar6 = (uint *)(uVar13 >> 0x20);
    uVar5 = (uint)uVar13;
    if (uVar5 != 0 && (int)uVar5 < 0 == (bool)in_OV) {
      cVar12 = SBORROW4((int)unaff_r4,0xce);
      if ((int)((int)unaff_r4 - 0xceU) < 0) {
        piVar9 = (int *)((uint)param_3 >> 0x12);
        if ((bool)cVar12) goto LAB_0c96c934;
        *(undefined4 *)((int)register0x00000054 + -0x1c) = in_lr;
        *(undefined4 *)((int)register0x00000054 + -0x20) = unaff_r11;
        *(uint *)((int)register0x00000054 + -0x24) = unaff_r10;
        *(undefined4 *)((int)register0x00000054 + -0x28) = unaff_r9;
        *(uint *)((int)register0x00000054 + -0x2c) = unaff_r8;
        *(uint **)((int)register0x00000054 + -0x30) = unaff_r7;
        *(int **)((int)register0x00000054 + -0x34) = piVar9;
        *(uint **)((int)register0x00000054 + -0x38) = unaff_r5;
        *(uint **)((int)register0x00000054 + -0x3c) = unaff_r4;
        unaff_r7 = (uint *)((int)register0x00000054 + -0x50);
        if (uVar5 == 0) {
          unaff_r8 = 0xf0;
          unaff_r11 = 2;
          piVar9 = (int *)0x2011b7a0;
          unaff_r10 = (uint)puVar6 >> 8;
          puVar2 = *(undefined4 **)(*(int *)(iRam2011b7a0 + 0x70) + 0x14);
          (**(code **)*puVar2)(puVar2,1);
          FUN_0c96abcc(iRam2011b7a0);
          *(uint *)((int)register0x00000054 + -0x4c) = (uint)puVar6 & 0xff;
          unaff_r4 = (uint *)0x0;
          unaff_r5 = puVar6;
LAB_0c96c9e2:
          do {
            iVar3 = *piVar9;
            *(char *)((int)unaff_r7 + 0xe) = (char)unaff_r7[1];
            unaff_r7[2] = unaff_r8;
            *(char *)(unaff_r7 + 3) = (char)unaff_r11;
            *(char *)((int)unaff_r7 + 0xd) = (char)unaff_r10;
            FUN_0c96ac04(iVar3,unaff_r7 + 2,7);
            iVar3 = *piVar9;
            *(short *)(unaff_r7 + 2) = (short)unaff_r8;
            *(undefined1 *)((int)unaff_r7 + 10) = 0;
            FUN_0c96ac04(iVar3,unaff_r7 + 2,3);
            iVar3 = *piVar9;
            *(undefined1 *)(unaff_r7 + 2) = 0xf1;
            FUN_0c96ac04(iVar3,unaff_r7 + 2,3);
            unaff_r4 = (uint *)((int)unaff_r4 + 1);
            if ((uint *)((*(ushort *)((int)unaff_r7 + 9) & 0xff) << 8 |
                        (uint)(*(ushort *)((int)unaff_r7 + 9) >> 8)) == unaff_r5) {
              puVar2 = *(undefined4 **)(*(int *)(*piVar9 + 0x70) + 0x14);
              uVar4 = (**(code **)*puVar2)(puVar2,0);
              return uVar4;
            }
          } while (unaff_r4 != (uint *)0x5);
          puVar2 = *(undefined4 **)(*(int *)(*piVar9 + 0x70) + 0x14);
          (**(code **)*puVar2)(puVar2,0);
          uVar4 = FUN_0c96b58c(0x2ccedd98,0,unaff_r5);
          return uVar4;
        }
        *(char *)((int)register0x00000054 + -0x47) = (char)(uVar13 >> 8);
        *(undefined1 *)((int)register0x00000054 + -0x44) = 2;
        *(char *)((int)register0x00000054 + -0x43) = (char)(uVar13 >> 0x28);
        *(char *)((int)register0x00000054 + -0x46) = (char)uVar13;
        *(char *)((int)register0x00000054 + -0x42) = (char)(uVar13 >> 0x20);
        *(undefined1 *)((int)register0x00000054 + -0x48) = 0xf0;
        *(undefined1 *)((int)register0x00000054 + -0x45) = 0;
        puVar2 = *(undefined4 **)(*(int *)(iRam2011b7a0 + 0x70) + 0x14);
        (**(code **)*puVar2)(puVar2,1);
        FUN_0c96abcc(iRam2011b7a0);
        FUN_0c96ac04(iRam2011b7a0,(undefined1 *)((int)register0x00000054 + -0x48),7);
        puVar6 = *(uint **)(*(int *)(iRam2011b7a0 + 0x70) + 0x14);
        uVar13 = ZEXT48(puVar6);
        param_4 = (undefined4 *)*puVar6;
      }
      uVar4 = (*(code *)*param_4)((int)uVar13,(int)(uVar13 >> 0x20));
      return uVar4;
    }
    unaff_r7 = (uint *)((uint)unaff_r7 >> 0x14);
    puVar1 = (uint *)(uVar5 >> 0x15);
    param_1 = puVar1;
    puVar7 = param_3;
    puVar8 = puVar1;
    if (puVar1 != (uint *)0x0 && in_OV == '\0') {
      do {
        param_4 = (undefined4 *)((int)puVar10 + 0x294);
        if (SBORROW4((int)unaff_r4,0xce)) {
          if ((undefined4 *)0x30d3f < param_4) {
            param_3 = (uint *)0x30d40;
          }
          *unaff_r5 = (uint)param_3;
          FUN_0c96b58c(0x2ccedd54,*(undefined1 *)(unaff_r4[10] + 10));
          uVar5 = *unaff_r5;
          *puVar10 = 0;
          unaff_r4[0x21] = uVar5;
          FUN_0ca6c144(0,unaff_r4 + 0x18,0xc96aba5,unaff_r4);
          return 0;
        }
        cVar12 = SBORROW4((int)unaff_r4,0xce);
        *(undefined4 *)((int)puVar10 + -4) = in_lr;
        *(uint **)(puVar10 + -1) = unaff_r7;
        *(uint **)((int)puVar10 + -0xc) = unaff_r5;
        *(uint **)(puVar10 + -2) = unaff_r4;
        puVar11 = puVar10 + -3;
        while( true ) {
          piVar9 = (int *)((uint)param_3 >> 0x12);
          unaff_r7 = (uint *)(puVar11 + 1);
          if ((param_1 != (uint *)0x0) &&
             (param_4 = (undefined4 *)param_1[9], unaff_r4 = param_1, param_4 != (undefined4 *)0x0))
          {
            FUN_0c96b58c(0x2ccedd68,*(undefined1 *)param_1[10]);
            *(char *)(param_1 + 0x16) = (char)param_3;
            if (*(char *)(param_1[10] + 8) != '\0') {
              uVar5 = 0;
              do {
                iVar3 = uVar5 * 4;
                uVar5 = uVar5 + 1;
                *(char *)(*(int *)(param_1[0x12] + iVar3) + 0xad) = (char)param_3;
              } while ((uVar5 & 0xff) < (uint)*(byte *)(param_1[10] + 8));
            }
            *puVar11 = 0;
            FUN_0ca6c144(0,param_1 + 0xc,&UNK_0c96d2bd,param_1);
            return 0;
          }
          param_3 = (uint *)0x0;
          in_lr = 0xc96c92d;
          uVar13 = FUN_0ca3dfe4(0x2ccedbc4,0x45d);
LAB_0c96c934:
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
    puVar6 = (uint *)(uint)*(byte *)(param_1[10] + 10);
    puVar1 = (uint *)0x2ccedd84;
    puVar7 = (uint *)(uint)*(byte *)((int)param_1 + 0xaf);
    puVar8 = param_3;
    unaff_r5 = param_3;
  }
  FUN_0c96b58c(puVar1,puVar6,(uint)puVar7 & 1,puVar8);
  *(undefined8 *)((int)register0x00000054 + -0x18) = 0;
  *(char *)((int)unaff_r4 + 0xad) = (char)unaff_r5;
  FUN_0ca6c144(0,unaff_r4 + 0xc,&UNK_0c96d579,unaff_r4);
  return 0;
}


