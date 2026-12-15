// FUN_0c228448 @ 0xc228448  (thumb)

undefined4 FUN_0c228448(int param_1,int param_2)

{
  int *piVar1;
  int *piVar2;
  byte *pbVar3;
  int iVar4;
  undefined4 uVar5;
  byte bVar6;
  ushort uVar7;
  int iVar8;
  byte *pbVar9;
  undefined4 *puVar10;
  int *piVar11;
  int *piVar12;
  char cVar13;
  uint uVar14;
  undefined1 *puVar15;
  int *piVar16;
  int unaff_r5;
  uint unaff_r6;
  int *piVar17;
  undefined4 uStack_60;
  undefined2 uStack_5c;
  undefined1 uStack_5a;
  int iStack_58;
  
  puVar10 = &uStack_60;
  iVar8 = *(int *)(param_1 + 0x10);
  uVar14 = *(uint *)(*(int *)(iVar8 + 0x44) + param_2 * 0x18 + 4);
  if ((int)uVar14 < 0) {
    FUN_0ca46938(&uStack_60,0x40,0x2cca9584,uVar14 & 0x7fffffff);
    goto LAB_0c228500;
  }
  if (*(uint *)(iVar8 + 0x2c) <= uVar14) {
    FUN_0ca3dfe4(0x2cbe1774,0xc48,0);
    goto LAB_0c228550;
  }
  if (uVar14 == 0) {
    uStack_60 = uRam2cbe17a8;
    uStack_5c = (undefined2)uRam2cbe17ac;
    uStack_5a = (undefined1)((uint)uRam2cbe17ac >> 0x10);
    puVar10 = &uStack_60;
    goto LAB_0c228500;
  }
  unaff_r6 = *(uint *)(*(int *)(iVar8 + 0x38) + uVar14 * 4);
  if ((unaff_r6 & 1) != 0) {
    iVar8 = 0;
    FUN_0ca3dfe4(0x2cbe1774,0xc52);
    if (((uVar14 != 0xffffffff) || (iStack_58 + 0x1fU != (uint)*(ushort *)(iVar8 + 6))) ||
       (piVar17 = *(int **)(iVar8 + 0x20), piVar17 == (int *)0x0)) {
      FUN_0c228448(unaff_r5 >> 0x1e);
      return 0;
    }
    piVar11 = (int *)((int *)piVar17[2])[1];
    piVar2 = (int *)piVar17[2];
    do {
      piVar1 = piVar11;
      if (piVar2 == piVar17 + 1) {
        return 0;
      }
      iVar8 = *(int *)((unaff_r5 >> 0x1e) + 0x10);
      if (piVar2[-3] == 0) {
        iVar4 = piVar2[2];
        piVar11 = (int *)piVar2[3];
        *(int **)(iVar4 + 4) = piVar11;
        *piVar11 = iVar4;
        piVar2[2] = 0;
        piVar2[3] = 0;
        piVar11 = piVar2 + -4;
        if (*piVar17 == 0) {
LAB_0c2285ec:
          if ((0xfffffff4 < (uint)piVar2[5]) &&
             (iVar4 = *(int *)piVar2[4] + -1, *(int *)piVar2[4] = iVar4, iVar4 < 1)) {
            FUN_0c2149a4();
          }
        }
        else {
          piVar16 = *(int **)(piVar2[4] + 0x18);
          if (piVar16 == (int *)0x0) {
LAB_0c2285e0:
            iVar8 = FUN_0ca3dfe4(0x2cbe1774,0xb458,0);
            goto LAB_0c2285ec;
          }
          if (piVar11 == piVar16) {
            piVar12 = (int *)(piVar2[4] + 0x18);
          }
          else {
            do {
              piVar12 = piVar16;
              piVar16 = (int *)piVar12[3];
              if (piVar16 == (int *)0x0) goto LAB_0c2285e0;
            } while (piVar11 != piVar16);
            piVar12 = piVar12 + 3;
          }
          *piVar12 = piVar16[3];
        }
        if ((0xfffffff4 < (uint)piVar2[7]) &&
           (iVar4 = *(int *)piVar2[6] + -1, *(int *)piVar2[6] = iVar4, iVar4 < 1)) {
          FUN_0c2149a4();
        }
        iVar4 = piVar2[-4];
        piVar2[-4] = iVar4 + -1;
        if (iVar4 + -1 == 0) {
          iVar4 = *piVar2;
          piVar16 = (int *)piVar2[1];
          *(int **)(iVar4 + 4) = piVar16;
          *piVar16 = iVar4;
          *piVar2 = 0;
          piVar2[1] = 0;
          (**(code **)(iVar8 + 4))(iVar8 + 0x10,piVar11);
        }
        else {
          piVar2[-3] = 1;
          piVar2[4] = 0;
          piVar2[5] = 3;
          piVar2[6] = 0;
          piVar2[7] = 3;
        }
        piVar17[3] = piVar17[3] + -1;
      }
      piVar11 = (int *)piVar1[1];
      piVar2 = piVar1;
    } while( true );
  }
  puVar10 = &uStack_60;
  if (unaff_r6 != 0) {
    cVar13 = *(char *)(unaff_r6 + 7);
    uVar14 = *(uint *)(unaff_r6 + 4) & 0x7fffffff;
    if (-1 < cVar13) {
      if (uVar14 != 0) {
        pbVar9 = (byte *)(unaff_r6 + 0xf);
        pbVar3 = pbVar9 + uVar14;
        bVar6 = 0;
        do {
          pbVar9 = pbVar9 + 1;
          bVar6 = bVar6 | *pbVar9;
        } while (pbVar9 != pbVar3);
        if (0x7f < bVar6) goto LAB_0c2284ac;
      }
LAB_0c228550:
      puVar10 = (undefined4 *)(unaff_r6 + 0x10);
      goto LAB_0c228500;
    }
    puVar10 = &uStack_60;
    if (uVar14 != 0) {
LAB_0c2284ac:
      iVar8 = 0;
      puVar10 = &uStack_60;
      while( true ) {
        if (cVar13 < '\0') {
          uVar7 = *(ushort *)(unaff_r6 + 0x10 + iVar8 * 2);
        }
        else {
          uVar7 = (ushort)*(byte *)(unaff_r6 + 0x10 + iVar8);
        }
        if (0x39 < (int)puVar10 - (int)&uStack_60) break;
        if (uVar7 < 0x80) {
          puVar15 = (undefined1 *)((int)puVar10 + 1);
          *(char *)puVar10 = (char)uVar7;
          puVar10 = (undefined4 *)puVar15;
          if ((int)(*(uint *)(unaff_r6 + 4) & 0x7fffffff) <= iVar8 + 1) break;
        }
        else {
          iVar4 = FUN_0c276f84(puVar10);
          puVar15 = (undefined1 *)((int)puVar10 + iVar4);
          puVar10 = (undefined4 *)puVar15;
          if ((int)(*(uint *)(unaff_r6 + 4) & 0x7fffffff) <= iVar8 + 1) break;
        }
        iVar8 = iVar8 + 1;
        cVar13 = *(char *)(unaff_r6 + 7);
        puVar10 = (undefined4 *)puVar15;
      }
    }
  }
  *(undefined1 *)puVar10 = 0;
  puVar10 = &uStack_60;
LAB_0c228500:
  uVar5 = FUN_0c22687c(param_1,0x2cbe2410,puVar10);
  return uVar5;
}


