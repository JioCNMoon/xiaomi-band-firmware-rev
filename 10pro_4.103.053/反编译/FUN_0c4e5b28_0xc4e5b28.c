// FUN_0c4e5b28 @ 0xc4e5b28  (thumb)

uint * FUN_0c4e5b28(uint *param_1,int param_2,byte *param_3,int *param_4)

{
  uint *puVar1;
  bool bVar2;
  uint *puVar3;
  uint *puVar4;
  undefined4 *puVar5;
  int iVar6;
  int *piVar7;
  undefined1 *puVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint *puVar12;
  undefined1 *puVar13;
  int *piVar14;
  uint uVar15;
  undefined4 *puStack_74;
  int *piStack_70;
  uint *puStack_6c;
  uint *puStack_68;
  int iStack_64;
  undefined1 auStack_60 [4];
  int *piStack_5c;
  int *piStack_58;
  int *piStack_54;
  int *piStack_50;
  undefined1 *puStack_4c;
  undefined1 auStack_44 [4];
  int *piStack_40;
  int *piStack_3c;
  int *piStack_38;
  int *piStack_34;
  int *piStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined1 uStack_24;
  
  FUN_0c517d34(&puStack_6c,param_3,0x2e);
  if (param_4 != (int *)0x0) {
    *(undefined1 *)param_4 = 0;
  }
  if ((int)((uint)*param_3 << 0x1f) < 0) {
    uVar9 = *(uint *)(param_3 + 4);
  }
  else {
    uVar9 = (uint)(*param_3 >> 1);
  }
  if (uVar9 == 0) {
    *(undefined2 *)param_1 = 0;
    goto LAB_0c4e5b58;
  }
  FUN_0c4e5010(&puStack_74,param_2);
  piVar7 = piStack_70;
  if (puStack_74 == (undefined4 *)0x0) {
    if ((int)((uint)*(byte *)(param_2 + 0x3c) << 0x1f) < 0) {
      uVar9 = *(uint *)(param_2 + 0x40);
      if (uVar9 != 0) {
        piVar7 = (int *)(uVar9 + 1);
        if (piVar7 < (int *)0xfffffff0) goto LAB_0c4e5c50;
        FUN_0ca47fd4();
LAB_0c4e5e34:
        FUN_0ca3dfe4(0x2cc09334,0x89);
      }
LAB_0c4e5e3c:
      auStack_44 = (undefined1  [4])0x0;
      piStack_40 = (int *)0x0;
      piStack_3c = (int *)0x0;
    }
    else {
      uVar9 = (uint)(*(byte *)(param_2 + 0x3c) >> 1);
      if (uVar9 == 0) goto LAB_0c4e5e3c;
      piVar7 = (int *)(uVar9 + 1);
LAB_0c4e5c50:
      if (piVar7 < (int *)0xb) {
        auStack_44 = (undefined1  [4])(((uint)piVar7 & 0x7f) << 1);
        piStack_40 = (int *)0x0;
        piStack_3c = (int *)0x0;
      }
      else {
        uVar10 = uVar9 + 0x11 & 0xfffffff0;
        piStack_3c = (int *)FUN_0c9c1e5c(uVar10);
        auStack_44 = (undefined1  [4])(uVar10 | 1);
        piStack_40 = piVar7;
      }
      piVar14 = piStack_3c;
      if (-1 < (int)auStack_44 << 0x1f) {
        piVar14 = (int *)(auStack_44 + 1);
      }
      *(undefined1 *)piVar14 = 0x5f;
      if ((int)((uint)*(byte *)(param_2 + 0x3c) << 0x1f) < 0) {
        param_2 = *(int *)(param_2 + 0x44);
      }
      else {
        param_2 = param_2 + 0x3d;
      }
      func_0x0c595c58((undefined1 *)((int)piVar14 + 1),param_2,uVar9);
      *(undefined1 *)((int)piVar14 + (int)piVar7) = 0;
    }
    puVar5 = (undefined4 *)FUN_0c9c2244(auStack_44,0);
    auStack_60 = (undefined1  [4])*puVar5;
    piStack_5c = (int *)puVar5[1];
    piStack_58 = (int *)puVar5[2];
    *puVar5 = 0;
    puVar5[1] = 0;
    puVar5[2] = 0;
    if ((int)auStack_44 << 0x1f < 0) {
      FUN_0c9c1eac(piStack_3c,(uint)auStack_44 & 0xfffffffe);
    }
    piVar7 = piStack_58;
    if (-1 < (int)auStack_60 << 0x1f) {
      piVar7 = (int *)(auStack_60 + 1);
    }
    FUN_0ca4ef40(4,0,0x2cc21db4,0x2cc21da4,0x170,piVar7);
    if ((int)auStack_60 << 0x1f < 0) {
      FUN_0c9c1eac(piStack_58,(uint)auStack_60 & 0xfffffffe);
    }
LAB_0c4e5d0a:
    *(undefined2 *)param_1 = 0;
  }
  else {
    auStack_44 = (undefined1  [4])puStack_74;
    piStack_40 = piStack_70;
    if (piStack_70 == (int *)0x0) {
      uVar9 = FUN_0c4e2180(auStack_44,&puStack_6c);
    }
    else {
      piVar14 = piStack_70 + 1;
      do {
        ExclusiveAccess(piVar14);
        bVar2 = (bool)hasExclusiveAccess(piVar14);
      } while (!bVar2);
      *piVar14 = *piVar14 + 1;
      uVar9 = FUN_0c4e2180(auStack_44,&puStack_6c);
      if ((piVar7 != (int *)0x0) && (iVar6 = piVar7[1], piVar7[1] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)(*piVar7 + 8))(piVar7);
        FUN_0c9c1c5c(piVar7);
      }
    }
    if (uVar9 == 0) goto LAB_0c4e5d0a;
    uVar10 = (uint)*(ushort *)(uVar9 + 0xe);
    piVar7 = (int *)(uVar10 & 0x400);
    if ((*(ushort *)(uVar9 + 0xe) & 0x400) == 0) {
      if (uVar10 != 4) goto LAB_0c4e5d0a;
      auStack_44 = (undefined1  [4])auStack_60;
      uStack_24 = 0;
      uStack_2c = 0x100;
      uStack_28 = 0x144;
      puStack_4c = (undefined1 *)0x100;
      auStack_60 = (undefined1  [4])piVar7;
      piStack_5c = piVar7;
      piStack_58 = piVar7;
      piStack_54 = piVar7;
      piStack_50 = piVar7;
      piStack_40 = piVar7;
      piStack_3c = piVar7;
      piStack_38 = piVar7;
      piStack_34 = piVar7;
      piStack_30 = piVar7;
      FUN_0c4b5f8c(uVar9,auStack_44);
      piVar7 = (int *)((int)piStack_54 + 1);
      if (piStack_50 < piVar7) {
        piVar7 = piStack_58;
        piVar14 = piStack_54;
        if (piStack_58 == (int *)0x0) goto LAB_0c4e5ee4;
        puVar8 = (undefined1 *)
                 ((int)piStack_50 +
                 (((uint)((int)piStack_50 + (1 - (int)piStack_58)) >> 1) - (int)piStack_58));
LAB_0c4e5eb6:
        piVar14 = (int *)((int)piVar14 - (int)piVar7);
        puVar13 = (undefined1 *)((int)piVar14 + 1);
        if ((undefined1 *)((int)piVar14 + 1) < puVar8) {
          puVar13 = puVar8;
        }
        if (puVar13 == (undefined1 *)0x0) {
          FUN_0ca57f88();
          piStack_58 = (int *)0x0;
          piStack_50 = (int *)0x0;
        }
        else {
          piStack_58 = (int *)norflash_calib_magic_word_valid_3(piVar7,puVar13);
          piStack_54 = (int *)((int)piVar14 + (int)piStack_58);
          piStack_50 = (int *)(puVar13 + (int)piStack_58);
          piVar7 = (int *)((int)piStack_54 + 1);
          piVar14 = piStack_54;
          if (piVar7 <= piStack_50) goto LAB_0c4e5d80;
        }
        piStack_54 = piVar14;
        piVar7 = (int *)FUN_0ca3dfe4(0x2cc09334,0x81,0);
LAB_0c4e5ee4:
        puVar8 = puStack_4c;
        if (auStack_60 == (undefined1  [4])0x0) {
          auStack_60 = (undefined1  [4])FUN_0c9c1e5c(1);
          piVar7 = piStack_58;
          puVar8 = puStack_4c;
          piVar14 = piStack_54;
          piStack_5c = (int *)auStack_60;
        }
        goto LAB_0c4e5eb6;
      }
LAB_0c4e5d80:
      param_4 = piStack_58;
      *(undefined1 *)piStack_54 = 0;
      piStack_54 = piVar7;
      if (piVar7 == piStack_58) goto LAB_0c4e5e34;
      piStack_54 = (int *)((int)piVar7 + -1);
      uVar10 = func_0x0c5975d8(piStack_58);
      uVar9 = uVar10;
      if (10 < uVar10) goto LAB_0c4e5e62;
      uVar11 = (int)param_1 + 1;
      *(char *)param_1 = (char)(uVar10 << 1);
      if (uVar10 != 0) goto LAB_0c4e5e7c;
LAB_0c4e5daa:
      *(undefined1 *)(uVar11 + uVar10) = 0;
      FUN_0ca57f88(piStack_38);
      if (piStack_3c != (int *)0x0) {
        FUN_0c9c1eac(piStack_3c,1);
      }
      FUN_0ca57f88(piStack_58);
      if (piStack_5c != (int *)0x0) {
        FUN_0c9c1eac(piStack_5c,1);
      }
    }
    else {
      if (param_4 != (int *)0x0) {
        *(undefined1 *)param_4 = 1;
        uVar10 = (uint)*(ushort *)(uVar9 + 0xe);
        if ((*(ushort *)(uVar9 + 0xe) & 0x400) == 0) {
          uVar10 = FUN_0ca3dfe4(0x2cc09220,0x692);
LAB_0c4e5e62:
          uVar10 = uVar10 + 0x10 & 0xfffffff0;
          uVar11 = FUN_0c9c1e5c(uVar10);
          *param_1 = uVar10 | 1;
          param_1[1] = uVar9;
          param_1[2] = uVar11;
          uVar10 = uVar9;
LAB_0c4e5e7c:
          uVar11 = func_0x0c595c58(uVar11,param_4,uVar10);
          goto LAB_0c4e5daa;
        }
      }
      if (-1 < (int)(uVar10 << 0x13)) {
        uVar9 = *(uint *)(uVar9 + 8);
      }
      uVar10 = func_0x0c5975d8(uVar9);
      if (uVar10 < 0xb) {
        uVar11 = (int)param_1 + 1;
        *(char *)param_1 = (char)(uVar10 << 1);
        if (uVar10 != 0) goto LAB_0c4e5dfe;
      }
      else {
        uVar15 = uVar10 + 0x10 & 0xfffffff0;
        uVar11 = FUN_0c9c1e5c(uVar15);
        *param_1 = uVar15 | 1;
        param_1[1] = uVar10;
        param_1[2] = uVar11;
LAB_0c4e5dfe:
        uVar11 = func_0x0c595c58(uVar11,uVar9,uVar10);
      }
      *(undefined1 *)(uVar11 + uVar10) = 0;
    }
  }
  if ((piStack_70 != (int *)0x0) && (iVar6 = piStack_70[1], piStack_70[1] = iVar6 + -1, iVar6 == 0))
  {
    (**(code **)(*piStack_70 + 8))(piStack_70);
    FUN_0c9c1c5c(piStack_70);
  }
LAB_0c4e5b58:
  puVar3 = puStack_6c;
  bVar2 = puStack_6c != (uint *)0x0;
  puVar4 = puStack_6c;
  puVar1 = puStack_68;
  puStack_6c = puStack_68;
  if (bVar2) {
    while (puVar12 = puVar1, puVar3 != puVar1) {
      while (puStack_6c = puVar4, puVar1 = puVar12 + -3, puVar4 = puStack_6c,
            (int)((uint)(byte)*puVar1 << 0x1f) < 0) {
        FUN_0c9c1eac(puVar12[-1],*puVar1 & 0xfffffffe);
        puVar12 = puVar1;
        puVar4 = puStack_6c;
        if (puVar3 == puVar1) goto LAB_0c4e5b70;
      }
    }
LAB_0c4e5b70:
    puStack_68 = puVar3;
    FUN_0c9c1eac(puStack_6c,iStack_64 - (int)puStack_6c);
  }
  return param_1;
}


