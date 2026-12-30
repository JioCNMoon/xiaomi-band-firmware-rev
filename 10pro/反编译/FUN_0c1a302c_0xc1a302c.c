// FUN_0c1a302c @ 0xc1a302c  (thumb)

uint FUN_0c1a302c(undefined4 param_1,undefined4 param_2,int param_3,int *param_4)

{
  byte bVar1;
  bool bVar2;
  uint uVar3;
  undefined4 *puVar4;
  uint uVar5;
  int *piVar6;
  undefined4 *puVar7;
  int iVar8;
  int iVar9;
  int unaff_r4;
  uint uVar10;
  int *piVar11;
  uint uVar12;
  uint uVar13;
  
code_r0x0c1a302c:
  *(int **)(param_3 + 0x224) = param_4;
  if (param_4 == (int *)0x0) {
    *(undefined4 *)(*(int *)(unaff_r4 + 0x40) + 0x228) = 0;
  }
  else {
    *(int *)(*(int *)(unaff_r4 + 0x40) + 0x228) = *param_4 + 0xc;
  }
LAB_0c1a303e:
  uVar5 = FUN_0c1a2b64();
  do {
    if (uVar5 != 0) {
      return uVar5;
    }
    piVar11 = *(int **)(*(int *)(unaff_r4 + 0x40) + 0x224);
    if (piVar11 == (int *)0x0) {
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
    if (((char)piVar11[2] == '\x16') && (*(char *)*piVar11 == '\x14')) {
      if ((*(char **)(*(int *)(unaff_r4 + 0x40) + 0x228) == (char *)*piVar11 + 0xc) &&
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
    uVar13 = *(uint *)(unaff_r4 + 0xe4);
    if (uVar13 < uVar5) {
      uVar3 = FUN_0c1a620c();
      if (uVar3 == 0) {
        uVar3 = 0x417d - uVar13;
      }
      else {
        if (0x417c < uVar3) {
          uVar3 = 0x417d;
        }
        if (uVar3 < uVar13) {
          return 0xffff9400;
        }
        uVar3 = uVar3 - uVar13;
        if ((int)uVar3 < 0) {
          return uVar3;
        }
      }
      piVar6 = *(int **)(unaff_r4 + 0x48);
      uVar10 = *(int *)(unaff_r4 + 0xd4) - *(int *)(unaff_r4 + 200);
      if (piVar6 != (int *)0x0) {
        iVar8 = piVar6[0x15];
        if (iVar8 == 0) {
          return 0xffff9400;
        }
        bVar1 = *(byte *)(iVar8 + 1);
        if (bVar1 < 9) {
          if (5 < bVar1) goto LAB_0c1a3104;
          if (bVar1 != 2) {
            return 0xffff9400;
          }
          iVar8 = piVar6[3] + *(int *)(iVar8 + 0x14) * 2;
        }
        else {
          if (bVar1 != 0xb) {
            return 0xffff9400;
          }
LAB_0c1a3104:
          iVar8 = *piVar6;
        }
        if (*(char *)((int)piVar6 + 0xdd) != '\0') {
          iVar8 = iVar8 + 0x10;
        }
        uVar10 = uVar10 + iVar8;
      }
      if ((int)uVar10 < 0) {
        return uVar10;
      }
      if (uVar3 <= uVar10) goto LAB_0c1a3054;
      uVar12 = uVar5 - uVar13;
      if (uVar3 - uVar10 <= uVar5 - uVar13) {
        uVar12 = uVar3 - uVar10;
      }
      if ((int)uVar12 < 0) {
        return uVar12;
      }
      puVar4 = (undefined4 *)*piVar11;
      if ((char)piVar11[2] == '\x14') {
        func_0x0c4c8db0(*(undefined4 *)(unaff_r4 + 0xd8),puVar4);
        *(int *)(unaff_r4 + 0xe0) = piVar11[1];
        *(uint *)(unaff_r4 + 0xdc) = (uint)*(byte *)(piVar11 + 2);
        *(int *)(*(int *)(unaff_r4 + 0x40) + 0x228) =
             *(int *)(*(int *)(unaff_r4 + 0x40) + 0x228) + piVar11[1];
        goto LAB_0c1a301a;
      }
      iVar8 = *(int *)(*(int *)(unaff_r4 + 0x40) + 0x228);
      if ((0xb < uVar12) && ((uVar12 != 0xc || (piVar11[1] + -0xc == 0)))) break;
LAB_0c1a305a:
      if ((bVar2) && (uVar5 = FUN_0c1a2044(), uVar5 != 0)) {
        return uVar5;
      }
    }
    else {
LAB_0c1a3054:
      if ((char)piVar11[2] != '\x14') goto LAB_0c1a305a;
    }
    uVar5 = FUN_0c1a28c4();
  } while( true );
  iVar9 = iVar8 - (int)(puVar4 + 3);
  uVar5 = (piVar11[1] + -0xc) - iVar9;
  if (uVar12 - 0xc <= uVar5) {
    uVar5 = uVar12 - 0xc;
  }
  puVar7 = *(undefined4 **)(unaff_r4 + 0xd8);
  *puVar7 = *puVar4;
  *(undefined2 *)(puVar7 + 1) = *(undefined2 *)(puVar4 + 1);
  *(char *)(*(int *)(unaff_r4 + 0xd8) + 6) = (char)((uint)iVar9 >> 0x10);
  *(char *)(*(int *)(unaff_r4 + 0xd8) + 7) = (char)((uint)iVar9 >> 8);
  *(char *)(*(int *)(unaff_r4 + 0xd8) + 8) = (char)iVar9;
  *(undefined1 *)(*(int *)(unaff_r4 + 0xd8) + 9) = 0;
  *(char *)(*(int *)(unaff_r4 + 0xd8) + 10) = (char)(uVar5 >> 8);
  *(char *)(*(int *)(unaff_r4 + 0xd8) + 0xb) = (char)uVar5;
  func_0x0c4c8db0(*(int *)(unaff_r4 + 0xd8) + 0xc,iVar8,uVar5);
  *(uint *)(unaff_r4 + 0xe0) = uVar5 + 0xc;
  *(uint *)(unaff_r4 + 0xdc) = (uint)*(byte *)(piVar11 + 2);
  *(uint *)(*(int *)(unaff_r4 + 0x40) + 0x228) = *(int *)(*(int *)(unaff_r4 + 0x40) + 0x228) + uVar5
  ;
LAB_0c1a301a:
  param_3 = *(int *)(unaff_r4 + 0x40);
  if ((uint)(*piVar11 + piVar11[1]) <= *(uint *)(param_3 + 0x228)) goto code_r0x0c1a302a;
  goto LAB_0c1a303e;
code_r0x0c1a302a:
  param_4 = (int *)piVar11[3];
  goto code_r0x0c1a302c;
}


