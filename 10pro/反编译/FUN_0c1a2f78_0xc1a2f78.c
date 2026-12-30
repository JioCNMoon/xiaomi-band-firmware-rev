// FUN_0c1a2f78 @ 0xc1a2f78  (thumb)

uint FUN_0c1a2f78(undefined4 param_1,undefined4 param_2,uint param_3)

{
  byte bVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  int *piVar6;
  int unaff_r4;
  uint uVar7;
  uint uVar8;
  int *unaff_r6;
  uint unaff_r8;
  int unaff_r9;
  uint uVar9;
  char in_CY;
  
code_r0x0c1a2f78:
  if (in_CY != '\0') {
    unaff_r8 = param_3;
  }
  if (-1 < (int)unaff_r8) {
    puVar2 = (undefined4 *)*unaff_r6;
    if ((char)unaff_r6[2] == '\x14') {
      func_0x0c4c8db0(*(undefined4 *)(unaff_r4 + 0xd8),puVar2);
      *(int *)(unaff_r4 + 0xe0) = unaff_r6[1];
      *(uint *)(unaff_r4 + 0xdc) = (uint)*(byte *)(unaff_r6 + 2);
      *(int *)(*(int *)(unaff_r4 + 0x40) + 0x228) =
           *(int *)(*(int *)(unaff_r4 + 0x40) + 0x228) + unaff_r6[1];
    }
    else {
      iVar3 = *(int *)(*(int *)(unaff_r4 + 0x40) + 0x228);
      if (unaff_r8 < 0xc) goto LAB_0c1a305a;
      if ((unaff_r8 == 0xc) && (unaff_r6[1] + -0xc != 0)) goto LAB_0c1a305a;
      iVar5 = iVar3 - (int)(puVar2 + 3);
      uVar8 = (unaff_r6[1] + -0xc) - iVar5;
      if (unaff_r8 - 0xc <= uVar8) {
        uVar8 = unaff_r8 - 0xc;
      }
      puVar4 = *(undefined4 **)(unaff_r4 + 0xd8);
      *puVar4 = *puVar2;
      *(undefined2 *)(puVar4 + 1) = *(undefined2 *)(puVar2 + 1);
      *(char *)(*(int *)(unaff_r4 + 0xd8) + 6) = (char)((uint)iVar5 >> 0x10);
      *(char *)(*(int *)(unaff_r4 + 0xd8) + 7) = (char)((uint)iVar5 >> 8);
      *(char *)(*(int *)(unaff_r4 + 0xd8) + 8) = (char)iVar5;
      *(undefined1 *)(*(int *)(unaff_r4 + 0xd8) + 9) = 0;
      *(char *)(*(int *)(unaff_r4 + 0xd8) + 10) = (char)(uVar8 >> 8);
      *(char *)(*(int *)(unaff_r4 + 0xd8) + 0xb) = (char)uVar8;
      func_0x0c4c8db0(*(int *)(unaff_r4 + 0xd8) + 0xc,iVar3,uVar8);
      *(uint *)(unaff_r4 + 0xe0) = uVar8 + 0xc;
      *(uint *)(unaff_r4 + 0xdc) = (uint)*(byte *)(unaff_r6 + 2);
      *(uint *)(*(int *)(unaff_r4 + 0x40) + 0x228) =
           *(int *)(*(int *)(unaff_r4 + 0x40) + 0x228) + uVar8;
    }
    if ((uint)(*unaff_r6 + unaff_r6[1]) <= *(uint *)(*(int *)(unaff_r4 + 0x40) + 0x228)) {
      piVar6 = (int *)unaff_r6[3];
      *(int **)(*(int *)(unaff_r4 + 0x40) + 0x224) = piVar6;
      if (piVar6 == (int *)0x0) {
        *(undefined4 *)(*(int *)(unaff_r4 + 0x40) + 0x228) = 0;
      }
      else {
        *(int *)(*(int *)(unaff_r4 + 0x40) + 0x228) = *piVar6 + 0xc;
      }
    }
    unaff_r8 = FUN_0c1a2b64();
    if (unaff_r8 == 0) {
      do {
        unaff_r6 = *(int **)(*(int *)(unaff_r4 + 0x40) + 0x224);
        if (unaff_r6 == (int *)0x0) {
          uVar8 = FUN_0c1a28c4();
          if (uVar8 != 0) {
            return uVar8;
          }
          if (0x1b < *(int *)(unaff_r4 + 4)) {
            *(undefined1 *)(*(int *)(unaff_r4 + 0x40) + 9) = 3;
            return 0;
          }
          *(undefined1 *)(*(int *)(unaff_r4 + 0x40) + 9) = 2;
          if (*(code **)(unaff_r4 + 0x58) == (code *)0x0) {
            return 0;
          }
          (**(code **)(unaff_r4 + 0x58))
                    (*(undefined4 *)(unaff_r4 + 0x54),
                     *(uint *)(*(int *)(unaff_r4 + 0x40) + 0x21c) >> 2);
          return 0;
        }
        if (((char)unaff_r6[2] == '\x16') && (*(char *)*unaff_r6 == '\x14')) {
          if ((*(char **)(*(int *)(unaff_r4 + 0x40) + 0x228) == (char *)*unaff_r6 + 0xc) &&
             (uVar8 = FUN_0c1a2044(), uVar8 != 0)) {
            return uVar8;
          }
          unaff_r9 = 1;
        }
        else {
          unaff_r9 = 0;
        }
        uVar8 = FUN_0c1a61b0();
        if (0x3fff < uVar8) {
          uVar8 = 0x4000;
        }
        uVar9 = *(uint *)(unaff_r4 + 0xe4);
        if (uVar9 < uVar8) {
          param_3 = FUN_0c1a620c();
          if (param_3 == 0) {
            param_3 = 0x417d - uVar9;
          }
          else {
            if (0x417c < param_3) {
              param_3 = 0x417d;
            }
            if (param_3 < uVar9) {
              return 0xffff9400;
            }
            param_3 = param_3 - uVar9;
            if ((int)param_3 < 0) {
              return param_3;
            }
          }
          piVar6 = *(int **)(unaff_r4 + 0x48);
          uVar7 = *(int *)(unaff_r4 + 0xd4) - *(int *)(unaff_r4 + 200);
          if (piVar6 != (int *)0x0) {
            iVar3 = piVar6[0x15];
            if (iVar3 == 0) {
              return 0xffff9400;
            }
            bVar1 = *(byte *)(iVar3 + 1);
            if (bVar1 < 9) {
              if (5 < bVar1) goto LAB_0c1a3104;
              if (bVar1 != 2) {
                return 0xffff9400;
              }
              iVar3 = piVar6[3] + *(int *)(iVar3 + 0x14) * 2;
            }
            else {
              if (bVar1 != 0xb) {
                return 0xffff9400;
              }
LAB_0c1a3104:
              iVar3 = *piVar6;
            }
            if (*(char *)((int)piVar6 + 0xdd) != '\0') {
              iVar3 = iVar3 + 0x10;
            }
            uVar7 = uVar7 + iVar3;
          }
          if ((int)uVar7 < 0) {
            return uVar7;
          }
          if (uVar7 < param_3) goto code_r0x0c1a2f6e;
        }
        if ((char)unaff_r6[2] != '\x14') {
LAB_0c1a305a:
          if ((unaff_r9 != 0) && (uVar8 = FUN_0c1a2044(), uVar8 != 0)) {
            return uVar8;
          }
        }
        uVar8 = FUN_0c1a28c4();
        if (uVar8 != 0) {
          return uVar8;
        }
      } while( true );
    }
  }
  return unaff_r8;
code_r0x0c1a2f6e:
  unaff_r8 = uVar8 - uVar9;
  param_3 = param_3 - uVar7;
  in_CY = param_3 <= unaff_r8;
  goto code_r0x0c1a2f78;
}


