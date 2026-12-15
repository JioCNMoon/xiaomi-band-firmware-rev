// FUN_0c252ee4 @ 0xc252ee4  (thumb)

ulonglong FUN_0c252ee4(int param_1,undefined4 param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 extraout_r1;
  int extraout_r1_00;
  int extraout_r1_01;
  int extraout_r1_02;
  int extraout_r1_03;
  int extraout_r1_04;
  undefined4 extraout_r1_05;
  undefined4 uVar4;
  undefined4 extraout_r1_06;
  uint uVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  ulonglong uVar9;
  undefined8 uVar10;
  undefined4 *in_stack_00000004;
  int in_stack_00000008;
  int *piStack_4c;
  undefined2 uStack_48;
  undefined1 uStack_46;
  int iStack_40;
  int iStack_3c;
  int iStack_38;
  uint uStack_34;
  int iStack_30;
  undefined4 uStack_2c;
  
  uVar9 = FUN_0c21a550(param_1,param_2,*in_stack_00000004,in_stack_00000004[1],0);
  iVar2 = (int)(uVar9 >> 0x20);
  piVar1 = (int *)uVar9;
  if (iVar2 != 6) {
    uStack_34 = piVar1[1] & 0x7fffffff;
    iStack_38 = 0;
    iStack_30 = 0;
    uStack_2c = 0;
    iStack_40 = param_1;
    uVar10 = FUN_0c230b48(param_1);
    iStack_3c = (int)uVar10;
    if (iStack_3c == 0) {
      uStack_2c = 0xffffffff;
      uStack_34 = 0;
    }
    uVar5 = piVar1[1] & 0x7fffffff;
    if (uVar5 != 0) {
      if (in_stack_00000008 == 0) {
        iVar7 = 0;
        do {
          iVar3 = iVar7 + 1;
          if (*(char *)((int)piVar1 + 7) < '\0') {
            uVar8 = (uint)*(ushort *)((int)piVar1 + iVar7 * 2 + 0x10);
            if (uVar8 < 0x100) goto LAB_0c253190;
            if (uVar8 - 0xdc00 < 0x400) goto LAB_0c2533d6;
            if (uVar8 - 0xd800 < 0x400) {
              if ((int)uVar5 <= iVar7 + 1) goto LAB_0c253396;
              uVar5 = (uint)*(ushort *)((int)piVar1 + iVar7 * 2 + 0x12);
              iVar3 = iVar7 + 2;
              if (0x3ff < uVar5 - 0xdc00) goto LAB_0c253396;
              uVar5 = (uVar8 & 0x3ff) << 10 | uVar5 & 0x3ff;
              uVar8 = uVar5 + 0x10000;
              uStack_46 = *(undefined1 *)(((int)uVar8 >> 0x12) + 0x2cbe2884);
              uStack_48 = 0x4625;
              FUN_0c22e870(&iStack_40,&uStack_48,3);
              uStack_48 = CONCAT11(*(undefined1 *)((uVar8 * 0x4000 >> 0x1e | 8) + 0x2cbe2884),0x25);
              uStack_46 = *(undefined1 *)(((uVar5 << 0x10) >> 0x1c) + 0x2cbe2884);
              FUN_0c22e870(&iStack_40,&uStack_48,3);
LAB_0c253270:
              piStack_4c = (int *)&uStack_48;
              uStack_48 = CONCAT11(*(undefined1 *)(((uVar8 << 0x14) >> 0x1e | 8) + 0x2cbe2884),0x25)
              ;
              uStack_46 = *(undefined1 *)(((uVar8 << 0x16) >> 0x1c) + 0x2cbe2884);
              uVar5 = (int)uVar8 >> 4;
              FUN_0c22e870(&iStack_40,piStack_4c,3);
              uVar6 = uVar8 & 0xf;
            }
            else {
              if (0x7ff < uVar8) {
                uStack_48 = 0x4525;
                uStack_46 = *(undefined1 *)(((int)uVar8 >> 0xc) + 0x2cbe2884);
                FUN_0c22e870(&iStack_40,&uStack_48,3);
                goto LAB_0c253270;
              }
              uVar5 = (int)uVar8 >> 4;
              uVar6 = uVar8 & 0xf;
LAB_0c25330e:
              uStack_46 = *(undefined1 *)(((uVar8 << 0x16) >> 0x1c) + 0x2cbe2884);
              uStack_48 = CONCAT11(*(undefined1 *)(((int)uVar8 >> 10 | 0xcU) + 0x2cbe2884),0x25);
              FUN_0c22e870(&iStack_40,&uStack_48,3);
            }
            piStack_4c = (int *)&uStack_48;
            uStack_46 = *(undefined1 *)(uVar6 + 0x2cbe2884);
            uStack_48 = CONCAT11(*(undefined1 *)((uVar5 & 3 | 8) + 0x2cbe2884),0x25);
            FUN_0c22e870(&iStack_40,piStack_4c,3);
            iVar7 = extraout_r1_02;
          }
          else {
            uVar8 = (uint)*(byte *)((int)piVar1 + iVar7 + 0x10);
LAB_0c253190:
            if (((((uVar8 & 0xffffffdf) - 0x41 < 0x1a) || (uVar8 - 0x30 < 10)) ||
                (iVar7 = func_0x0c596668(0x2cbe2cb8,uVar8,9), iVar7 != 0)) ||
               (iVar7 = func_0x0c596668(0x2cbe2cc4,uVar8,0xb), iVar7 != 0)) {
              if (iStack_38 < (int)uStack_34) {
                iVar7 = iStack_30;
                if (iStack_30 == 0) {
                  *(char *)(iStack_3c + iStack_38 + 0x10) = (char)uVar8;
                  iStack_38 = iStack_38 + 1;
                }
                else {
                  *(short *)(iStack_3c + (iStack_38 + 8) * 2) = (short)uVar8;
                  iStack_38 = iStack_38 + 1;
                }
              }
              else {
                FUN_0c22ea20(&iStack_40,uVar8);
                iVar7 = extraout_r1_03;
              }
            }
            else {
              uVar5 = (int)uVar8 >> 4;
              uVar6 = uVar8 & 0xf;
              if (0x7f < uVar8) goto LAB_0c25330e;
              uStack_46 = *(undefined1 *)(uVar6 + 0x2cbe2884);
              uStack_48 = CONCAT11(*(undefined1 *)(uVar5 + 0x2cbe2884),0x25);
              FUN_0c22e870(&iStack_40,&uStack_48,3);
              iVar7 = extraout_r1_04;
            }
          }
          uVar10 = CONCAT44(iVar7,iStack_3c);
          uVar5 = piVar1[1] & 0x7fffffff;
          iVar7 = iVar3;
        } while (iVar3 < (int)uVar5);
      }
      else {
        iVar7 = 0;
        do {
          while (iVar3 = iVar7 + 1, -1 < *(char *)((int)piVar1 + 7)) {
            uVar8 = (uint)*(byte *)((int)piVar1 + iVar7 + 0x10);
LAB_0c252f48:
            if ((((uVar8 & 0xffffffdf) - 0x41 < 0x1a) || (uVar8 - 0x30 < 10)) ||
               (iVar7 = func_0x0c596668(0x2cbe2cb8,uVar8,9), iVar7 != 0)) {
              if (iStack_38 < (int)uStack_34) {
                iVar7 = iStack_30;
                if (iStack_30 == 0) {
                  *(char *)(iStack_3c + iStack_38 + 0x10) = (char)uVar8;
                  iStack_38 = iStack_38 + 1;
                }
                else {
                  *(short *)(iStack_3c + (iStack_38 + 8) * 2) = (short)uVar8;
                  iStack_38 = iStack_38 + 1;
                }
              }
              else {
                FUN_0c22ea20(&iStack_40,uVar8);
                iVar7 = extraout_r1_00;
              }
            }
            else {
              uVar5 = (int)uVar8 >> 4;
              uVar6 = uVar8 & 0xf;
              if (0x7f < uVar8) {
LAB_0c2530fe:
                uStack_48 = CONCAT11(*(undefined1 *)(((int)uVar8 >> 10 | 0xcU) + 0x2cbe2884),0x25);
                uStack_46 = *(undefined1 *)(((uVar8 << 0x16) >> 0x1c) + 0x2cbe2884);
                FUN_0c22e870(&iStack_40,&uStack_48,3);
                goto LAB_0c253048;
              }
              uStack_46 = *(undefined1 *)(uVar6 + 0x2cbe2884);
              uStack_48 = CONCAT11(*(undefined1 *)(uVar5 + 0x2cbe2884),0x25);
              FUN_0c22e870(&iStack_40,&uStack_48,3);
              iVar7 = extraout_r1_01;
            }
            uVar10 = CONCAT44(iVar7,iStack_3c);
            uVar5 = piVar1[1] & 0x7fffffff;
            iVar7 = iVar3;
            if ((int)uVar5 <= iVar3) goto LAB_0c25307a;
          }
          uVar8 = (uint)*(ushort *)((int)piVar1 + iVar7 * 2 + 0x10);
          if (uVar8 < 0x100) goto LAB_0c252f48;
          if (uVar8 - 0xdc00 < 0x400) goto LAB_0c2533d6;
          if (0x3ff < uVar8 - 0xd800) {
            if (0x7ff < uVar8) {
              uStack_46 = *(undefined1 *)(((int)uVar8 >> 0xc) + 0x2cbe2884);
              uStack_48 = 0x4525;
              FUN_0c22e870(&iStack_40,&uStack_48,3);
              goto LAB_0c25301e;
            }
            uVar5 = (int)uVar8 >> 4;
            uVar6 = uVar8 & 0xf;
            goto LAB_0c2530fe;
          }
          if ((int)uVar5 <= iVar7 + 1) goto LAB_0c253396;
          uVar5 = (uint)*(ushort *)((int)piVar1 + iVar7 * 2 + 0x12);
          iVar3 = iVar7 + 2;
          if (0x3ff < uVar5 - 0xdc00) goto LAB_0c253396;
          uVar5 = (uVar8 & 0x3ff) << 10 | uVar5 & 0x3ff;
          uVar8 = uVar5 + 0x10000;
          uStack_46 = *(undefined1 *)(((int)uVar8 >> 0x12) + 0x2cbe2884);
          uStack_48 = 0x4625;
          FUN_0c22e870(&iStack_40,&uStack_48,3);
          uStack_48 = CONCAT11(*(undefined1 *)((uVar8 * 0x4000 >> 0x1e | 8) + 0x2cbe2884),0x25);
          uStack_46 = *(undefined1 *)(((uVar5 << 0x10) >> 0x1c) + 0x2cbe2884);
          FUN_0c22e870(&iStack_40,&uStack_48,3);
LAB_0c25301e:
          piStack_4c = &iStack_40;
          uStack_48 = CONCAT11(*(undefined1 *)(((uVar8 << 0x14) >> 0x1e | 8) + 0x2cbe2884),0x25);
          uStack_46 = *(undefined1 *)(((uVar8 << 0x16) >> 0x1c) + 0x2cbe2884);
          uVar5 = (int)uVar8 >> 4;
          FUN_0c22e870(piStack_4c,&uStack_48,3);
          uVar6 = uVar8 & 0xf;
LAB_0c253048:
          piStack_4c = &iStack_40;
          uStack_46 = *(undefined1 *)(uVar6 + 0x2cbe2884);
          uStack_48 = CONCAT11(*(undefined1 *)((uVar5 & 3 | 8) + 0x2cbe2884),0x25);
          FUN_0c22e870(piStack_4c,&uStack_48,3);
          uVar10 = CONCAT44(extraout_r1,iStack_3c);
          uVar5 = piVar1[1] & 0x7fffffff;
          iVar7 = iVar3;
        } while (iVar3 < (int)uVar5);
      }
    }
LAB_0c25307a:
    iStack_3c = (int)uVar10;
    if ((0xfffffff4ffffffff < uVar9) && (iVar7 = *piVar1, *piVar1 = iVar7 + -1, iVar7 + -1 < 1)) {
      FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),(int)((ulonglong)uVar10 >> 0x20),piVar1,iVar2);
    }
    uVar9 = FUN_0c212220(&iStack_40);
  }
  return uVar9;
LAB_0c2533d6:
  FUN_0c252ebc(param_1,0x2cbe2cd0);
  uVar4 = extraout_r1_06;
  goto LAB_0c2533a2;
LAB_0c253396:
  FUN_0c252ebc(param_1,0x2cbe2ce4);
  uVar4 = extraout_r1_05;
LAB_0c2533a2:
  if ((0xfffffff4ffffffff < uVar9) && (iVar7 = *piVar1, *piVar1 = iVar7 + -1, iVar7 + -1 < 1)) {
    FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),uVar4,piVar1,iVar2);
  }
  (**(code **)(*(int *)(iStack_40 + 0x10) + 4))(*(int *)(iStack_40 + 0x10) + 0x10,iStack_3c);
  return 0x600000000;
}


