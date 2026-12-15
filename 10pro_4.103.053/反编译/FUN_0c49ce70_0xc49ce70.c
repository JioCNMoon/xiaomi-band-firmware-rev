// FUN_0c49ce70 @ 0xc49ce70  (thumb)

/* WARNING: Type propagation algorithm not settling */

uint * FUN_0c49ce70(uint *param_1,byte *param_2)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  uint *puVar4;
  uint uVar5;
  int *piVar6;
  int iVar7;
  int *piVar8;
  int *piVar9;
  uint uVar10;
  char *pcVar11;
  int iVar12;
  byte *pbVar13;
  int *piVar14;
  undefined4 uVar15;
  bool bVar16;
  undefined8 uVar17;
  uint auStack_110 [2];
  undefined4 uStack_108;
  uint *puStack_104;
  uint uStack_100;
  uint uStack_fc;
  uint uStack_f4;
  undefined1 *puStack_f0;
  undefined4 uStack_ec;
  int iStack_e8;
  uint uStack_e4;
  byte *pbStack_e0;
  uint uStack_dc;
  byte *pbStack_d8;
  int *piStack_d4;
  char acStack_cc [8];
  undefined4 uStack_c4;
  int iStack_c0;
  int iStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  int aiStack_b0 [3];
  int *piStack_a4;
  uint uStack_a0;
  int *piStack_9c;
  int *apiStack_98 [3];
  uint uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  int *piStack_80;
  uint uStack_7c;
  undefined4 auStack_78 [5];
  uint auStack_64 [13];
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  auStack_78[0] = 0x2cda9d54;
  uStack_b8 = 0x2cda9d40;
  uStack_b4 = 0;
  FUN_0c9b2158(auStack_78,aiStack_b0 + 1);
  uStack_30 = 0;
  uStack_2c = 0xffffffff;
  uStack_b8 = 0x2cda9dcc;
  auStack_78[0] = 0x2cda9df4;
  aiStack_b0[0] = 0x2cda9de0;
  FUN_0c9b2530(aiStack_b0 + 1);
  uStack_88 = 0;
  uStack_84 = 0;
  uStack_8c = 0;
  piStack_80 = (int *)0x0;
  uStack_7c = 0x18;
  aiStack_b0[1] = 0x2cda430c;
  if ((int)((uint)*param_2 << 0x1f) < 0) {
    uVar10 = *(uint *)(param_2 + 4);
    pbVar13 = *(byte **)(param_2 + 8);
  }
  else {
    pbVar13 = param_2 + 1;
    uVar10 = (uint)(*param_2 >> 1);
  }
  FUN_0c9b2588(acStack_cc,aiStack_b0);
  if (acStack_cc[0] != '\0') {
    pbStack_e0 = pbVar13 + uVar10;
    iVar12 = *(int *)(aiStack_b0[0] + -0xc);
    pbStack_d8 = pbStack_e0;
    if ((*(uint *)((int)aiStack_b0 + iVar12 + 4U) & 0xb0) != 0x20) {
      pbStack_d8 = pbVar13;
    }
    piStack_d4 = *(int **)((int)apiStack_98 + iVar12);
    if (*(uint *)((int)auStack_64 + iVar12) == 0xffffffff) {
      FUN_0c9b212c(&uStack_c4,(int)aiStack_b0 + iVar12);
      piVar1 = (int *)FUN_0c9b67e0(&uStack_c4,0x20120084);
      uStack_dc = (**(code **)(*piVar1 + 0x1c))(piVar1,0x20);
      FUN_0c9b60ec(&uStack_c4);
      *(uint *)((int)auStack_64 + iVar12) = uStack_dc;
    }
    else {
      uStack_dc = *(uint *)((int)auStack_64 + iVar12) & 0xff;
    }
    if (piStack_d4 != (int *)0x0) {
      iVar7 = *(int *)((int)&piStack_a4 + iVar12);
      uVar5 = (int)pbStack_d8 - (int)pbVar13;
      if ((int)uVar10 < iVar7) {
        if (((int)uVar5 < 1) ||
           (iStack_e8 = iVar7, uStack_e4 = uVar5,
           uVar5 = (**(code **)(*piStack_d4 + 0x30))(piStack_d4,pbVar13), iVar7 = iStack_e8,
           uVar5 == uStack_e4)) {
          iVar7 = iVar7 - uVar10;
          if (iVar7 < 0xb) {
            uStack_c4 = CONCAT31(uStack_c4._1_3_,(char)iVar7 * '\x02');
            iVar3 = (int)&uStack_c4 + 1;
          }
          else {
            uVar10 = iVar7 + 0x10U & 0xfffffff0;
            iVar3 = FUN_0c9c1e5c(uVar10);
            uStack_c4 = uVar10 | 1;
            iStack_c0 = iVar7;
            iStack_bc = iVar3;
          }
          uVar17 = func_0x0c596e18(iVar3,uStack_dc,iVar7);
          *(undefined1 *)((int)uVar17 + iVar7) = 0;
          bVar16 = (int)(uStack_c4 << 0x1f) < 0;
          iVar3 = (int)((ulonglong)uVar17 >> 0x20);
          if (bVar16) {
            iVar3 = iStack_bc;
          }
          if (!bVar16) {
            iVar3 = (int)&uStack_c4 + 1;
          }
          iVar3 = (**(code **)(*piStack_d4 + 0x30))(piStack_d4,iVar3,iVar7);
          if (iVar3 == iVar7) {
            if ((int)((uStack_c4 & 0xff) << 0x1f) < 0) {
              FUN_0c9c1eac(iStack_bc,uStack_c4 & 0xfffffffe);
            }
            goto LAB_0c49d03a;
          }
          if ((int)((uStack_c4 & 0xff) << 0x1f) < 0) {
            FUN_0c9c1eac(iStack_bc,uStack_c4 & 0xfffffffe);
          }
        }
      }
      else if (((int)uVar5 < 1) ||
              (uStack_dc = uVar5, uVar10 = (**(code **)(*piStack_d4 + 0x30))(piStack_d4,pbVar13),
              uVar10 == uStack_dc)) {
LAB_0c49d03a:
        iVar7 = (int)pbStack_e0 - (int)pbStack_d8;
        if ((iVar7 < 1) ||
           (iVar3 = (**(code **)(*piStack_d4 + 0x30))(piStack_d4,pbStack_d8,iVar7), iVar7 == iVar3))
        {
          *(undefined4 *)((int)&piStack_a4 + iVar12) = 0;
          goto LAB_0c49cf68;
        }
      }
    }
    FUN_0c9b213c((int)aiStack_b0 + *(int *)(aiStack_b0[0] + -0xc),
                 *(uint *)((int)&uStack_a0 + *(int *)(aiStack_b0[0] + -0xc)) | 5);
  }
LAB_0c49cf68:
  FUN_0c9b27e8(acStack_cc);
  if ((int)(uStack_7c << 0x1b) < 0) {
    piVar1 = piStack_80;
    if (piStack_80 < apiStack_98[1]) {
      piVar1 = apiStack_98[1];
    }
    uVar10 = (int)piVar1 - (int)apiStack_98[0];
    if (piStack_80 < apiStack_98[1]) {
      piStack_80 = apiStack_98[1];
    }
    if (0xffffffef < uVar10) {
LAB_0c49d250:
      uVar15 = 0xc49d255;
      uVar17 = FUN_0ca47fd4();
      puVar4 = (uint *)((ulonglong)uVar17 >> 0x20);
      uStack_f4 = uVar10;
      puStack_f0 = (undefined1 *)&iStack_e8;
      uStack_ec = uVar15;
      uVar15 = FUN_0c49ca8c(*(undefined4 *)((int)uVar17 + 0xac),0x20000);
      FUN_0c4accec(auStack_110,uVar15);
      FUN_0c49ce70(&puStack_104,auStack_110);
      if ((int)((uint)(byte)*puVar4 << 0x1f) < 0) {
        FUN_0c9c1eac(puVar4[2],*puVar4 & 0xfffffffe);
      }
      *puVar4 = (uint)puStack_104;
      puVar4[1] = uStack_100;
      puVar4[2] = uStack_fc;
      if (-1 < (int)(auStack_110[0] << 0x1f)) {
        return puStack_104;
      }
      puVar4 = (uint *)FUN_0c9c1eac(uStack_108,auStack_110[0] & 0xfffffffe);
      return puVar4;
    }
    if (uVar10 < 0xb) {
      piVar8 = (int *)((int)param_1 + 1);
      *(char *)param_1 = (char)uVar10 * '\x02';
    }
    else {
      piStack_d4 = (int *)(uVar10 + 0x10 & 0xfffffff0);
      piVar8 = (int *)FUN_0c9c1e5c(piStack_d4);
      param_1[1] = uVar10;
      param_1[2] = (uint)piVar8;
      *param_1 = (uint)piStack_d4 | 1;
    }
    if (apiStack_98[0] != piVar1) {
      if ((uVar10 - 1 < 6) || ((uint)((int)piVar8 - ((int)apiStack_98[0] + 1)) < 3)) {
        pcVar11 = (char *)((int)apiStack_98[0] + -1);
        piVar1 = piVar8;
        do {
          pcVar11 = pcVar11 + 1;
          piVar9 = (int *)((int)piVar1 + 1);
          *(char *)piVar1 = *pcVar11;
          piVar1 = piVar9;
        } while (piVar9 != (int *)(uVar10 + (int)piVar8));
      }
      else {
        uVar5 = uVar10 & 0xfffffffc;
        piVar14 = (int *)((int)piVar8 + uVar5);
        piVar9 = apiStack_98[0];
        piVar2 = piVar8;
        do {
          piVar6 = piVar2 + 1;
          *piVar2 = *piVar9;
          piVar9 = piVar9 + 1;
          piVar2 = piVar6;
        } while (piVar14 != piVar6);
        piStack_d4 = piVar1;
        if (uVar10 != uVar5) {
          *(char *)(piVar8 + (uVar10 >> 2)) = (char)apiStack_98[0][uVar10 >> 2];
          if ((piVar1 != (int *)((int)apiStack_98[0] + uVar5 + 1)) &&
             (*(char *)((int)piVar14 + 1) = *(char *)((int)apiStack_98[0] + uVar5 + 1),
             piVar1 != (int *)((int)apiStack_98[0] + uVar5 + 2))) {
            *(char *)((int)piVar14 + 2) = *(char *)((int)apiStack_98[0] + uVar5 + 2);
          }
        }
      }
      piVar8 = (int *)(uVar10 + (int)piVar8);
    }
    *(char *)piVar8 = '\0';
  }
  else if ((uStack_7c & 8) == 0) {
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
  }
  else {
    uVar10 = (int)piStack_9c - (int)piStack_a4;
    if (0xffffffef < uVar10) goto LAB_0c49d250;
    if (uVar10 < 0xb) {
      piVar1 = (int *)((int)param_1 + 1);
      *(char *)param_1 = (char)uVar10 * '\x02';
    }
    else {
      piStack_d4 = (int *)(uVar10 + 0x10 & 0xfffffff0);
      piVar1 = (int *)FUN_0c9c1e5c(piStack_d4);
      param_1[2] = (uint)piVar1;
      *param_1 = (uint)piStack_d4 | 1;
      param_1[1] = uVar10;
    }
    piVar8 = piVar1;
    if (piStack_a4 != piStack_9c) {
      if ((uVar10 - 1 < 6) || ((uint)((int)piVar1 - ((int)piStack_a4 + 1)) < 3)) {
        pcVar11 = (char *)((int)piStack_a4 + -1);
        piVar9 = piVar1;
        do {
          pcVar11 = pcVar11 + 1;
          piVar2 = (int *)((int)piVar9 + 1);
          *(char *)piVar9 = *pcVar11;
          piVar9 = piVar2;
          piVar8 = (int *)(uVar10 + (int)piVar1);
        } while (piVar2 != (int *)(uVar10 + (int)piVar1));
      }
      else {
        uVar5 = uVar10 & 0xfffffffc;
        piStack_d4 = piStack_a4;
        piVar9 = piStack_a4;
        do {
          piVar2 = piVar9;
          *piVar8 = *piVar2;
          piVar8 = piVar8 + 1;
          piVar9 = piVar2 + 1;
        } while (piVar2 + 1 != (int *)((int)piStack_a4 + uVar5));
        piVar8 = (int *)((int)piVar1 + uVar5);
        if (uVar10 != uVar5) {
          *(char *)(piVar1 + (uVar10 >> 2)) = (char)piStack_a4[uVar10 >> 2];
          if ((piStack_9c == (int *)((int)piVar2 + 5)) ||
             (*(char *)((int)piVar8 + 1) = *(char *)((int)piVar2 + 5),
             piStack_9c == (int *)((int)piVar2 + 6))) {
            piVar8 = (int *)(uVar10 + (int)piVar1);
          }
          else {
            *(char *)((int)piVar8 + 2) = *(char *)((int)piVar2 + 6);
            piVar8 = (int *)(uVar10 + (int)piVar1);
            piStack_d4 = piStack_a4;
          }
        }
      }
    }
    *(char *)piVar8 = '\0';
  }
  uStack_b8 = 0x2cda9dcc;
  auStack_78[0] = 0x2cda9df4;
  aiStack_b0[0] = 0x2cda9de0;
  aiStack_b0[1] = 0x2cda430c;
  if ((int)(uStack_8c << 0x1f) < 0) {
    FUN_0c9c1eac(uStack_84,uStack_8c & 0xfffffffe);
  }
  FUN_0c9b240c(aiStack_b0 + 1);
  FUN_0c9b30c8(&uStack_b8,0x2cda9d9c);
  FUN_0c9b2284(auStack_78);
  return param_1;
}


