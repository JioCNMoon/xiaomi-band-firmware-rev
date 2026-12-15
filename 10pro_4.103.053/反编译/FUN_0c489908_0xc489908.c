// FUN_0c489908 @ 0xc489908  (thumb)

undefined4 FUN_0c489908(int param_1,uint param_2,undefined1 *param_3,int *param_4)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  char cVar5;
  code *pcVar6;
  int unaff_r4;
  int *piVar7;
  int *unaff_r5;
  int iVar8;
  uint uVar9;
  int unaff_r7;
  int *unaff_r8;
  int *piVar10;
  undefined4 unaff_r9;
  int unaff_r10;
  undefined4 unaff_r11;
  uint in_lr;
  uint uVar11;
  undefined1 in_NG;
  undefined1 in_ZR;
  undefined1 in_CY;
  undefined1 in_OV;
  
  if (uRam20103c78 != 0) {
    uVar11 = uRam20103c78 - 1;
    if ((uRam20103c78 & uVar11) == 0) {
      uVar9 = param_2 & uVar11;
    }
    else {
      uVar9 = param_2;
      if (uRam20103c78 <= param_2) {
        uVar9 = param_2 - uRam20103c78 * (param_2 / uRam20103c78);
      }
    }
    piVar7 = *(int **)(iRam20103c74 + uVar9 * 4);
    in_CY = 1;
    in_OV = false;
    in_NG = (int)piVar7 < 0;
    in_ZR = piVar7 == (int *)0x0;
    if (!(bool)in_ZR) {
      piVar7 = (int *)*piVar7;
      in_NG = (int)piVar7 < 0;
      in_ZR = piVar7 == (int *)0x0;
      in_CY = 1;
      in_OV = false;
      if (!(bool)in_ZR) {
        if ((uRam20103c78 & uVar11) == 0) {
          do {
            uVar4 = uVar11 & piVar7[1];
            if (param_2 == piVar7[1]) {
              if (piVar7[2] == param_2) {
LAB_0c48997a:
                iVar8 = piVar7[4] >> 1;
                if (piVar7[4] << 0x1f < 0) {
                  (**(code **)((code *)piVar7[3] + *(int *)(param_1 + iVar8)))(param_1 + iVar8);
                  return 0;
                }
                (*(code *)piVar7[3])(param_1 + iVar8);
                return 0;
              }
            }
            else {
              in_CY = uVar4 <= uVar9;
              in_OV = SBORROW4(uVar9,uVar4);
              in_NG = (int)(uVar9 - uVar4) < 0;
              in_ZR = uVar9 == uVar4;
              if (!(bool)in_ZR) break;
            }
            piVar7 = (int *)*piVar7;
            in_NG = (int)piVar7 < 0;
            in_ZR = piVar7 == (int *)0x0;
            in_CY = 1;
            in_OV = false;
          } while (!(bool)in_ZR);
        }
        else {
          uVar11 = piVar7[1];
          if (param_2 == uVar11) goto LAB_0c489970;
          while( true ) {
            if (uRam20103c78 <= uVar11) {
              uVar11 = uVar11 - uRam20103c78 * (uVar11 / uRam20103c78);
            }
            in_ZR = uVar9 == uVar11;
            in_NG = (int)(uVar9 - uVar11) < 0;
            in_OV = SBORROW4(uVar9,uVar11);
            in_CY = uVar11 <= uVar9;
            if (!(bool)in_ZR) break;
            while( true ) {
              piVar7 = (int *)*piVar7;
              in_NG = (int)piVar7 < 0;
              in_ZR = piVar7 == (int *)0x0;
              in_CY = 1;
              in_OV = false;
              if ((bool)in_ZR) goto LAB_0c489916;
              uVar11 = piVar7[1];
              if (param_2 != uVar11) break;
LAB_0c489970:
              if (param_2 == piVar7[2]) goto LAB_0c48997a;
            }
          }
        }
      }
    }
  }
LAB_0c489916:
  if ((bool)in_NG) {
    in_CY = (byte)((uint)&stack0x00000000 >> 0x11) & 1;
    in_lr = ~((uint)&stack0x00000000 >> 0x12);
    in_NG = -1 < (int)((uint)&stack0x00000000 >> 0x12);
    in_ZR = in_lr == 0;
  }
  piVar7 = unaff_r5;
  if ((bool)in_NG) {
    piVar7 = (int *)((int)unaff_r5 + -0x31);
    *unaff_r5 = unaff_r4;
  }
  iVar8 = param_4[1];
  if (in_NG == in_OV) {
    software_interrupt(0x4690);
  }
  if ((bool)in_ZR || in_NG != in_OV) {
    param_3 = &stack0x00000000 + param_1 * -0x10000000;
  }
  if ((bool)in_CY && !(bool)in_ZR) {
    *(uint *)param_2 = param_2;
    *(undefined1 **)(param_2 + 4) = param_3;
    *(int **)(param_2 + 8) = param_4;
    *(int *)(param_2 + 0xc) = iVar8;
    *(int **)(param_2 + 0x10) = unaff_r8;
    *(undefined4 *)(param_2 + 0x14) = unaff_r9;
    *(undefined4 *)(param_2 + 0x18) = unaff_r11;
    *(uint *)(param_2 + 0x1c) = param_2;
    *(BADSPACEBASE **)(param_2 + 0x20) = register0x00000054;
    *(uint *)(param_2 + 0x24) = in_lr;
    *(undefined4 *)(param_2 + 0x28) = 0xc9aaa66;
  }
  piVar10 = unaff_r8;
  if (!(bool)in_CY) {
    piVar10 = unaff_r8 + -0x39e;
    *unaff_r8 = unaff_r4;
  }
  if (!(bool)in_OV) {
    *param_4 = (int)param_3;
    param_4[1] = (int)param_4;
    param_4[2] = (int)piVar7;
    param_4[3] = unaff_r10;
    param_4[4] = in_lr;
    param_4 = param_4 + 5;
  }
  if (param_4 == (int *)0x0) {
    if (((*(char *)(iVar8 + 0x130) != '\x02') || (cRam2011eb50 != '\0')) ||
       ((**(code **)(*(int *)(iVar8 + 0x1d4) + 0x1c))(4,unaff_r7 + 4),
       *(char *)(unaff_r7 + 4) != '\x01')) {
code_r0x0c9aaa7c:
      uRam2011f3aa = *(undefined2 *)(unaff_r4 + 9);
      (**(code **)(*(int *)(iVar8 + 0x1d4) + 0x1c))(6,unaff_r7 + 6);
code_r0x0c9aaa90:
      if (*(short *)(unaff_r7 + 6) == 0) {
        if (*(char *)(iVar8 + 0x1f8) == '\0') {
          uVar2 = FUN_0c9a7d8c(1);
          return uVar2;
        }
        *(undefined1 *)(iVar8 + 0x20) = 0;
        *(undefined1 *)(iVar8 + 0x22) = 0;
        FUN_0c9a8ee0(3);
        *(int **)(iVar8 + 0x1d0) = piVar7;
        uVar2 = (**(code **)(*(int *)(iVar8 + 0x1d4) + 0x14))(unaff_r4);
        return uVar2;
      }
      goto code_r0x0c9aab5c;
    }
    iVar3 = (**(code **)(*(int *)(iVar8 + 0x1d4) + 0x34))();
    if (iVar3 != 1) {
      iVar3 = *(int *)(iVar8 + 0x1d4);
      *(undefined4 *)(unaff_r7 + 0x1a) = 0;
      *(undefined4 *)(unaff_r7 + 0x1e) = 0;
      pcVar6 = *(code **)(iVar3 + 0x1c);
      *(int **)(unaff_r7 + 0x1c) = piVar10;
      *(undefined4 *)(unaff_r7 + 0x22) = 0;
      *(undefined2 *)(unaff_r7 + 0x26) = 0;
      *(undefined2 *)(unaff_r7 + 0x18) = 8;
      (*pcVar6)(7,unaff_r7 + 0x18);
    }
    (**(code **)(*(int *)(iVar8 + 0x1d4) + 0x1c))(5,unaff_r7 + 3);
    if (*(char *)(unaff_r7 + 3) != '\0') {
      FUN_0c99b9d4();
      (**(code **)(*(int *)(iVar8 + 0x1d4) + 0x1c))(4,unaff_r7 + 4);
      (**(code **)(*(int *)(iVar8 + 0x1d4) + 0x1c))(8,unaff_r7 + 3);
      if (*(char *)(unaff_r7 + 3) != '\0') goto code_r0x0c9aaa7c;
    }
    cVar5 = '\x03';
    *(undefined4 *)(unaff_r7 + 0x2a) = 0;
    *(undefined4 *)(unaff_r7 + 0xc) = 0x10020;
    *(undefined4 *)(unaff_r7 + 0x2e) = 0;
    *(undefined4 *)(unaff_r7 + 0x32) = 0;
    *(int *)(unaff_r7 + 0x2c) = unaff_r7 + 0xc;
    *(undefined2 *)(unaff_r7 + 0x28) = 4;
    *(undefined2 *)(unaff_r7 + 0x36) = 0;
    do {
      cVar1 = (**(code **)(*(int *)(iVar8 + 0x1d4) + 0x1c))(7,unaff_r7 + 0x28);
      cVar5 = cVar5 + -1;
      if (cVar1 == '\0') {
        iVar3 = FUN_0c9aa9ac(unaff_r7 + 8);
        if (iVar3 == 0) {
          iVar3 = *(int *)(unaff_r7 + 8);
          *(ushort *)((int)piVar7 + 2) = *(byte *)(iVar3 + 2) + 3;
          func_0x0cbbb388(*(ushort *)(piVar7 + 1) + 8 + (int)piVar7,iVar3);
          FUN_0c99cc54(iVar3);
          uRam2011f3aa = *(undefined2 *)(unaff_r4 + 9);
          (**(code **)(*(int *)(iVar8 + 0x1d4) + 0x1c))(6,unaff_r7 + 6);
          goto code_r0x0c9aaa90;
        }
        if (*(int *)(unaff_r7 + 8) != 0) {
          FUN_0c99cc54();
          uRam2011f3aa = *(undefined2 *)(unaff_r4 + 9);
          (**(code **)(*(int *)(iVar8 + 0x1d4) + 0x1c))(6,unaff_r7 + 6);
          goto code_r0x0c9aab5c;
        }
        break;
      }
    } while (cVar5 != '\0');
  }
  uRam2011f3aa = *(undefined2 *)(unaff_r4 + 9);
  (**(code **)(*(int *)(iVar8 + 0x1d4) + 0x1c))(6,unaff_r7 + 6);
code_r0x0c9aab5c:
  if (*(char *)(iVar8 + 0x1f8) != '\0') {
    if (*(short *)(unaff_r7 + 6) == 5) {
      uVar2 = 0xf0;
    }
    else {
      uVar2 = 3;
    }
    FUN_0c9a9168(uVar2,0);
    uVar2 = FUN_0c99cc54(piVar7);
    return uVar2;
  }
  *(undefined1 *)(iVar8 + 0x1f8) = 0x10;
  uVar2 = FUN_0c9a7d8c(1);
  return uVar2;
}


