// FUN_0c1a2fd8 @ 0xc1a2fd8  (thumb)

uint FUN_0c1a2fd8(undefined4 param_1,int param_2,undefined4 param_3,int param_4)

{
  byte bVar1;
  bool bVar2;
  uint uVar3;
  undefined4 *puVar4;
  uint uVar5;
  undefined4 *puVar6;
  int iVar7;
  int *piVar8;
  int unaff_r4;
  uint uVar9;
  uint unaff_r5;
  int *unaff_r6;
  uint uVar10;
  uint uVar11;
  undefined1 in_r12;
  
code_r0x0c1a2fd8:
  *(char *)(*(int *)(unaff_r4 + 0xd8) + 8) = (char)param_4;
  *(undefined1 *)(*(int *)(unaff_r4 + 0xd8) + 9) = in_r12;
  *(char *)(*(int *)(unaff_r4 + 0xd8) + 10) = (char)(unaff_r5 >> 8);
  *(char *)(*(int *)(unaff_r4 + 0xd8) + 0xb) = (char)unaff_r5;
  func_0x0c4c8db0(*(int *)(unaff_r4 + 0xd8) + 0xc,param_2,unaff_r5);
  *(uint *)(unaff_r4 + 0xe0) = unaff_r5 + 0xc;
  *(uint *)(unaff_r4 + 0xdc) = (uint)*(byte *)(unaff_r6 + 2);
  *(uint *)(*(int *)(unaff_r4 + 0x40) + 0x228) =
       *(int *)(*(int *)(unaff_r4 + 0x40) + 0x228) + unaff_r5;
LAB_0c1a301a:
  if ((uint)(*unaff_r6 + unaff_r6[1]) <= *(uint *)(*(int *)(unaff_r4 + 0x40) + 0x228)) {
    piVar8 = (int *)unaff_r6[3];
    *(int **)(*(int *)(unaff_r4 + 0x40) + 0x224) = piVar8;
    if (piVar8 == (int *)0x0) {
      *(undefined4 *)(*(int *)(unaff_r4 + 0x40) + 0x228) = 0;
    }
    else {
      *(int *)(*(int *)(unaff_r4 + 0x40) + 0x228) = *piVar8 + 0xc;
    }
  }
  uVar5 = FUN_0c1a2b64();
  do {
    if (uVar5 != 0) {
      return uVar5;
    }
    unaff_r6 = *(int **)(*(int *)(unaff_r4 + 0x40) + 0x224);
    if (unaff_r6 == (int *)0x0) {
      uVar5 = FUN_0c1a28c4();
      if (uVar5 != 0) {
        return uVar5;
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
                (*(undefined4 *)(unaff_r4 + 0x54),*(uint *)(*(int *)(unaff_r4 + 0x40) + 0x21c) >> 2)
      ;
      return 0;
    }
    if (((char)unaff_r6[2] == '\x16') && (*(char *)*unaff_r6 == '\x14')) {
      if ((*(char **)(*(int *)(unaff_r4 + 0x40) + 0x228) == (char *)*unaff_r6 + 0xc) &&
         (uVar5 = FUN_0c1a2044(), uVar5 != 0)) {
        return uVar5;
      }
      bVar2 = true;
    }
    else {
      bVar2 = false;
    }
    uVar5 = FUN_0c1a61b0();
    if (0x3fff < uVar5) {
      uVar5 = 0x4000;
    }
    uVar11 = *(uint *)(unaff_r4 + 0xe4);
    if (uVar11 < uVar5) {
      uVar3 = FUN_0c1a620c();
      if (uVar3 == 0) {
        uVar3 = 0x417d - uVar11;
      }
      else {
        if (0x417c < uVar3) {
          uVar3 = 0x417d;
        }
        if (uVar3 < uVar11) {
          return 0xffff9400;
        }
        uVar3 = uVar3 - uVar11;
        if ((int)uVar3 < 0) {
          return uVar3;
        }
      }
      piVar8 = *(int **)(unaff_r4 + 0x48);
      uVar9 = *(int *)(unaff_r4 + 0xd4) - *(int *)(unaff_r4 + 200);
      if (piVar8 != (int *)0x0) {
        iVar7 = piVar8[0x15];
        if (iVar7 == 0) {
          return 0xffff9400;
        }
        bVar1 = *(byte *)(iVar7 + 1);
        if (bVar1 < 9) {
          if (5 < bVar1) goto LAB_0c1a3104;
          if (bVar1 != 2) {
            return 0xffff9400;
          }
          iVar7 = piVar8[3] + *(int *)(iVar7 + 0x14) * 2;
        }
        else {
          if (bVar1 != 0xb) {
            return 0xffff9400;
          }
LAB_0c1a3104:
          iVar7 = *piVar8;
        }
        if (*(char *)((int)piVar8 + 0xdd) != '\0') {
          iVar7 = iVar7 + 0x10;
        }
        uVar9 = uVar9 + iVar7;
      }
      if ((int)uVar9 < 0) {
        return uVar9;
      }
      if (uVar3 <= uVar9) goto LAB_0c1a3054;
      uVar10 = uVar5 - uVar11;
      if (uVar3 - uVar9 <= uVar5 - uVar11) {
        uVar10 = uVar3 - uVar9;
      }
      if ((int)uVar10 < 0) {
        return uVar10;
      }
      puVar4 = (undefined4 *)*unaff_r6;
      if ((char)unaff_r6[2] == '\x14') break;
      param_2 = *(int *)(*(int *)(unaff_r4 + 0x40) + 0x228);
      if ((0xb < uVar10) && ((uVar10 != 0xc || (unaff_r6[1] + -0xc == 0)))) {
        param_4 = param_2 - (int)(puVar4 + 3);
        unaff_r5 = (unaff_r6[1] + -0xc) - param_4;
        in_r12 = 0;
        if (uVar10 - 0xc <= unaff_r5) {
          unaff_r5 = uVar10 - 0xc;
        }
        puVar6 = *(undefined4 **)(unaff_r4 + 0xd8);
        *puVar6 = *puVar4;
        *(undefined2 *)(puVar6 + 1) = *(undefined2 *)(puVar4 + 1);
        *(char *)(*(int *)(unaff_r4 + 0xd8) + 6) = (char)((uint)param_4 >> 0x10);
        *(char *)(*(int *)(unaff_r4 + 0xd8) + 7) = (char)((uint)param_4 >> 8);
        goto code_r0x0c1a2fd8;
      }
LAB_0c1a305a:
      if ((bVar2) && (uVar5 = FUN_0c1a2044(), uVar5 != 0)) {
        return uVar5;
      }
    }
    else {
LAB_0c1a3054:
      if ((char)unaff_r6[2] != '\x14') goto LAB_0c1a305a;
    }
    uVar5 = FUN_0c1a28c4();
  } while( true );
  func_0x0c4c8db0(*(undefined4 *)(unaff_r4 + 0xd8),puVar4);
  *(int *)(unaff_r4 + 0xe0) = unaff_r6[1];
  *(uint *)(unaff_r4 + 0xdc) = (uint)*(byte *)(unaff_r6 + 2);
  *(int *)(*(int *)(unaff_r4 + 0x40) + 0x228) =
       *(int *)(*(int *)(unaff_r4 + 0x40) + 0x228) + unaff_r6[1];
  goto LAB_0c1a301a;
}


