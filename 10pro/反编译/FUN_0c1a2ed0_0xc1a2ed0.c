// FUN_0c1a2ed0 @ 0xc1a2ed0  (thumb)

uint FUN_0c1a2ed0(void)

{
  byte bVar1;
  bool bVar2;
  uint uVar3;
  uint uVar4;
  undefined4 *puVar5;
  int *piVar6;
  undefined4 *puVar7;
  int in_r3;
  int iVar8;
  int iVar9;
  int unaff_r4;
  uint uVar10;
  int *unaff_r6;
  uint uVar11;
  uint uVar12;
  
  do {
    if (((char)unaff_r6[2] == '\x16') && (*(char *)*unaff_r6 == '\x14')) {
      if ((*(char **)(in_r3 + 0x228) == (char *)*unaff_r6 + 0xc) &&
         (uVar3 = FUN_0c1a2044(), uVar3 != 0)) {
        return uVar3;
      }
      bVar2 = true;
    }
    else {
      bVar2 = false;
    }
    uVar3 = FUN_0c1a61b0();
    if (0x3fff < uVar3) {
      uVar3 = 0x4000;
    }
    uVar12 = *(uint *)(unaff_r4 + 0xe4);
    if (uVar12 < uVar3) {
      uVar4 = FUN_0c1a620c();
      if (uVar4 == 0) {
        uVar4 = 0x417d - uVar12;
      }
      else {
        if (0x417c < uVar4) {
          uVar4 = 0x417d;
        }
        if (uVar4 < uVar12) {
          return 0xffff9400;
        }
        uVar4 = uVar4 - uVar12;
        if ((int)uVar4 < 0) {
          return uVar4;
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
      if (uVar4 <= uVar10) goto LAB_0c1a3054;
      uVar11 = uVar3 - uVar12;
      if (uVar4 - uVar10 <= uVar3 - uVar12) {
        uVar11 = uVar4 - uVar10;
      }
      if ((int)uVar11 < 0) {
        return uVar11;
      }
      puVar5 = (undefined4 *)*unaff_r6;
      if ((char)unaff_r6[2] != '\x14') {
        iVar8 = *(int *)(*(int *)(unaff_r4 + 0x40) + 0x228);
        if ((0xb < uVar11) && ((uVar11 != 0xc || (unaff_r6[1] + -0xc == 0)))) {
          iVar9 = iVar8 - (int)(puVar5 + 3);
          uVar3 = (unaff_r6[1] + -0xc) - iVar9;
          if (uVar11 - 0xc <= uVar3) {
            uVar3 = uVar11 - 0xc;
          }
          puVar7 = *(undefined4 **)(unaff_r4 + 0xd8);
          *puVar7 = *puVar5;
          *(undefined2 *)(puVar7 + 1) = *(undefined2 *)(puVar5 + 1);
          *(char *)(*(int *)(unaff_r4 + 0xd8) + 6) = (char)((uint)iVar9 >> 0x10);
          *(char *)(*(int *)(unaff_r4 + 0xd8) + 7) = (char)((uint)iVar9 >> 8);
          *(char *)(*(int *)(unaff_r4 + 0xd8) + 8) = (char)iVar9;
          *(undefined1 *)(*(int *)(unaff_r4 + 0xd8) + 9) = 0;
          *(char *)(*(int *)(unaff_r4 + 0xd8) + 10) = (char)(uVar3 >> 8);
          *(char *)(*(int *)(unaff_r4 + 0xd8) + 0xb) = (char)uVar3;
          func_0x0c4c8db0(*(int *)(unaff_r4 + 0xd8) + 0xc,iVar8,uVar3);
          *(uint *)(unaff_r4 + 0xe0) = uVar3 + 0xc;
          *(uint *)(unaff_r4 + 0xdc) = (uint)*(byte *)(unaff_r6 + 2);
          *(uint *)(*(int *)(unaff_r4 + 0x40) + 0x228) =
               *(int *)(*(int *)(unaff_r4 + 0x40) + 0x228) + uVar3;
          goto LAB_0c1a301a;
        }
        goto LAB_0c1a305a;
      }
      func_0x0c4c8db0(*(undefined4 *)(unaff_r4 + 0xd8),puVar5);
      *(int *)(unaff_r4 + 0xe0) = unaff_r6[1];
      *(uint *)(unaff_r4 + 0xdc) = (uint)*(byte *)(unaff_r6 + 2);
      *(int *)(*(int *)(unaff_r4 + 0x40) + 0x228) =
           *(int *)(*(int *)(unaff_r4 + 0x40) + 0x228) + unaff_r6[1];
LAB_0c1a301a:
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
      uVar3 = FUN_0c1a2b64();
    }
    else {
LAB_0c1a3054:
      if ((char)unaff_r6[2] != '\x14') {
LAB_0c1a305a:
        if ((bVar2) && (uVar3 = FUN_0c1a2044(), uVar3 != 0)) {
          return uVar3;
        }
      }
      uVar3 = FUN_0c1a28c4();
    }
    if (uVar3 != 0) {
      return uVar3;
    }
    in_r3 = *(int *)(unaff_r4 + 0x40);
    unaff_r6 = *(int **)(in_r3 + 0x224);
    if (unaff_r6 == (int *)0x0) {
      uVar3 = FUN_0c1a28c4();
      if (uVar3 == 0) {
        if (*(int *)(unaff_r4 + 4) < 0x1c) {
          *(undefined1 *)(*(int *)(unaff_r4 + 0x40) + 9) = 2;
          if (*(code **)(unaff_r4 + 0x58) != (code *)0x0) {
            (**(code **)(unaff_r4 + 0x58))
                      (*(undefined4 *)(unaff_r4 + 0x54),
                       *(uint *)(*(int *)(unaff_r4 + 0x40) + 0x21c) >> 2);
          }
        }
        else {
          *(undefined1 *)(*(int *)(unaff_r4 + 0x40) + 9) = 3;
        }
      }
      return uVar3;
    }
  } while( true );
}


