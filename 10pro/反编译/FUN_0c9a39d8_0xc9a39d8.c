// FUN_0c9a39d8 @ 0xc9a39d8  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c9a4076) */
/* WARNING: Removing unreachable block (ram,0x0c9a3dd8) */
/* WARNING: Removing unreachable block (ram,0x0c9a4038) */
/* WARNING: Removing unreachable block (ram,0x0c9a3da2) */
/* WARNING: Removing unreachable block (ram,0x0c9a3daa) */
/* WARNING: Removing unreachable block (ram,0x0c9a3c38) */
/* WARNING: Type propagation algorithm not settling */

void FUN_0c9a39d8(int param_1,int param_2)

{
  char cVar1;
  char cVar2;
  char cVar3;
  char cVar4;
  undefined1 uVar5;
  char cVar6;
  undefined1 *puVar7;
  undefined1 *puVar8;
  undefined1 *puVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  int iVar13;
  byte bVar14;
  undefined1 *puVar15;
  undefined1 *puVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  int iVar20;
  uint uVar21;
  int iVar22;
  char acStack_2c [8];
  
  if (param_1 == 0) {
    return;
  }
  if (param_2 == 0) {
    return;
  }
  puVar7 = (undefined1 *)FUN_0c13083c(param_2,0x2ccab678);
  if (puVar7 == (undefined1 *)0x0) {
    puVar7 = (undefined1 *)FUN_0c13083c(param_2,0x2ccab67c);
    puVar8 = (undefined1 *)FUN_0c13083c(param_2,0x2cb5acd8);
    if (puVar8 == (undefined1 *)0x0) goto LAB_0c9a3c4a;
LAB_0c9a3a10:
    puVar9 = (undefined1 *)FUN_0c13083c(param_2,0x2cc9dfc8);
    if (puVar9 != (undefined1 *)0x0) goto LAB_0c9a3a20;
LAB_0c9a3c10:
    puVar9 = (undefined1 *)FUN_0c13083c(param_2,0x2cb3d978);
    if (puVar7 != (undefined1 *)0x0) goto LAB_0c9a3a26;
    if (puVar8 != (undefined1 *)0x0) {
      *(byte *)(param_1 + 0x78) = *(byte *)(param_1 + 0x78) & 0xfc;
      puVar16 = puVar8;
      if (puVar8 < puVar9) {
        puVar16 = puVar9;
      }
      if (puVar8 != puVar16) goto LAB_0c9a3a7c;
      goto LAB_0c9a3c46;
    }
    if (puVar9 == (undefined1 *)0x0) {
      return;
    }
    *(byte *)(param_1 + 0x78) = *(byte *)(param_1 + 0x78) & 0xf0;
    *(byte *)(param_1 + 0x78) = *(byte *)(param_1 + 0x78) | 0x30;
    iVar13 = 0;
    iVar20 = 0;
  }
  else {
    puVar8 = (undefined1 *)FUN_0c13083c(param_2,0x2cb5acd8);
    if (puVar8 != (undefined1 *)0x0) goto LAB_0c9a3a10;
LAB_0c9a3c4a:
    puVar8 = (undefined1 *)FUN_0c13083c(param_2,0x2cbfb264);
    puVar9 = (undefined1 *)FUN_0c13083c(param_2,0x2cc9dfc8);
    if (puVar9 == (undefined1 *)0x0) goto LAB_0c9a3c10;
LAB_0c9a3a20:
    if (puVar7 == (undefined1 *)0x0) {
      *(byte *)(param_1 + 0x78) = *(byte *)(param_1 + 0x78) & 0xfc;
      if (puVar8 != (undefined1 *)0x0) {
        puVar16 = puVar8;
        if (puVar8 < puVar9) {
          puVar16 = puVar9;
        }
        if (puVar8 != puVar16) {
          *(byte *)(param_1 + 0x78) = *(byte *)(param_1 + 0x78) & 0xf3 | 8;
          goto LAB_0c9a3a92;
        }
        *(byte *)(param_1 + 0x78) = *(byte *)(param_1 + 0x78) | 0xc;
        iVar10 = 3;
LAB_0c9a3dac:
        iVar22 = 0;
        iVar13 = 10;
        iVar20 = 10;
        goto LAB_0c9a3ac0;
      }
      *(byte *)(param_1 + 0x78) = *(byte *)(param_1 + 0x78) & 0xf3;
      *(byte *)(param_1 + 0x78) = *(byte *)(param_1 + 0x78) | 0x30;
      iVar22 = 0;
    }
    else {
LAB_0c9a3a26:
      puVar16 = puVar7;
      if (puVar7 < puVar8) {
        puVar16 = puVar8;
      }
      if (puVar16 < puVar9) {
        puVar16 = puVar9;
      }
      if (puVar7 == puVar16) {
        bVar14 = 3;
      }
      else {
        puVar15 = puVar7;
        if (puVar8 <= puVar7) {
          puVar15 = puVar8;
        }
        if (puVar9 <= puVar15) {
          puVar15 = puVar9;
        }
        if (puVar7 == puVar15) {
          bVar14 = 1;
        }
        else {
          bVar14 = 2;
        }
      }
      *(byte *)(param_1 + 0x78) = *(byte *)(param_1 + 0x78) & 0xfc | bVar14;
      if (puVar8 == (undefined1 *)0x0) {
        *(byte *)(param_1 + 0x78) = *(byte *)(param_1 + 0x78) & 0xf3;
        if (puVar9 == (undefined1 *)0x0) {
          *(byte *)(param_1 + 0x78) = *(byte *)(param_1 + 0x78) & 0xcf;
          iVar22 = 5;
          goto LAB_0c9a3d84;
        }
        puVar16 = puVar7;
        if (puVar7 < puVar9) {
          puVar16 = puVar9;
        }
        if (puVar9 != puVar16) {
LAB_0c9a3aa0:
          puVar16 = puVar7;
          if (puVar9 <= puVar7) {
            puVar16 = puVar9;
          }
          if (puVar9 == puVar16) {
            iVar10 = 1;
          }
          else {
            iVar10 = 2;
          }
          goto LAB_0c9a3ab0;
        }
        iVar10 = 3;
      }
      else {
        if (puVar8 == puVar16) {
LAB_0c9a3c46:
          iVar13 = 3;
LAB_0c9a3a7e:
          *(byte *)(param_1 + 0x78) = *(byte *)(param_1 + 0x78) & 0xf3 | (byte)(iVar13 << 2);
        }
        else {
          puVar16 = puVar7;
          if (puVar8 <= puVar7) {
            puVar16 = puVar8;
          }
          if (puVar9 <= puVar16) {
            puVar16 = puVar9;
          }
          if (puVar8 != puVar16) {
LAB_0c9a3a7c:
            iVar13 = 2;
            goto LAB_0c9a3a7e;
          }
          *(byte *)(param_1 + 0x78) = *(byte *)(param_1 + 0x78) & 0xf3 | 4;
        }
        if (puVar9 == (undefined1 *)0x0) {
          iVar10 = 0;
        }
        else {
LAB_0c9a3a92:
          puVar16 = puVar7;
          if (puVar7 < puVar9) {
            puVar16 = puVar9;
          }
          if (puVar9 != puVar16) goto LAB_0c9a3aa0;
          iVar10 = 3;
        }
LAB_0c9a3ab0:
        if (puVar7 == (undefined1 *)0x0) goto LAB_0c9a3dac;
      }
      iVar13 = 0xf;
      iVar22 = 5;
      iVar20 = 0xf;
LAB_0c9a3ac0:
      *(byte *)(param_1 + 0x78) = *(byte *)(param_1 + 0x78) & 0xcf | (byte)(iVar10 << 4);
      if (puVar8 != (undefined1 *)0x0) goto LAB_0c9a3ad2;
    }
LAB_0c9a3d84:
    iVar13 = iVar22;
    iVar20 = iVar13;
  }
LAB_0c9a3ad2:
  iVar10 = func_0x0ca008e0(iVar13);
  if (iVar10 == 0) {
    return;
  }
  func_0x0ca00c08(iVar10,0,iVar13);
  uVar21 = 0;
  for (uVar19 = 0; uVar11 = func_0x0ca00c88(param_2), uVar19 < uVar11; uVar19 = uVar19 + 2) {
    while( true ) {
      if (iVar20 - 1U <= uVar21) goto LAB_0c9a3b64;
      puVar16 = (undefined1 *)(param_2 + uVar19);
      uVar11 = uVar19 + 1;
      if (((((puVar7 != (undefined1 *)0x0) && (puVar7 <= puVar16)) && (puVar16 < puVar7 + 2)) ||
          (((puVar8 != (undefined1 *)0x0 && (puVar8 <= puVar16)) && (puVar16 < puVar8 + 2)))) ||
         (((puVar9 != (undefined1 *)0x0 && (puVar9 <= puVar16)) && (puVar16 < puVar9 + 2)))) break;
      *(undefined1 *)(iVar10 + uVar21) = *puVar16;
      uVar12 = func_0x0ca00c88(param_2);
      uVar21 = uVar21 + 1;
      uVar19 = uVar11;
      if (uVar12 <= uVar11) goto LAB_0c9a3b64;
    }
    iVar13 = func_0x0ca00c88(iVar10);
    uVar5 = uRam2cba2224;
    uVar21 = uVar21 + 4;
    *(undefined4 *)(iVar10 + iVar13) = uRam2cba2220;
    *(undefined1 *)(iVar13 + iVar10 + 4) = uVar5;
  }
LAB_0c9a3b64:
  if (*(int *)(param_1 + 0x70) != 0) {
    func_0x0ca008d0();
  }
  uVar12 = 0;
  uVar18 = *(uint *)(param_1 + 0x74);
  uVar17 = uVar18 % 0xe10;
  *(int *)(param_1 + 0x70) = iVar10;
  bVar14 = *(byte *)(param_1 + 0x78);
  uVar11 = (uint)bVar14;
  cVar3 = (char)uVar17 + (char)(uVar17 / 0x3c) * -0x3c;
  uVar21 = uVar11 & 3;
  acStack_2c[2] = 0;
  acStack_2c[0] = '\0';
  acStack_2c[1] = '\0';
  cVar6 = acStack_2c[1];
  uVar19 = uVar11 & 0x30;
  cVar1 = (char)((uint)((int)((ulonglong)uVar18 * 0x88888889 >> 0x20) << 0x13) >> 0x18);
  cVar2 = (char)((uint)((int)((ulonglong)uVar17 * 0x88888889 >> 0x20) << 0x13) >> 0x18);
  acStack_2c[1] = '\0';
  if ((bVar14 & 3) == 0) {
    if ((bVar14 & 0xc) == 0) {
      if ((bVar14 & 0x30) == 0) {
        return;
      }
      uVar11 = uVar11 << 0x1a;
    }
    else {
      if ((bVar14 & 0x30) != 0) {
        uVar12 = (uVar11 << 0x1c) >> 0x1e;
        uVar11 = (uVar11 << 0x1a) >> 0x1e;
        acStack_2c[1] = cVar3;
        if (uVar12 == 1) {
          acStack_2c[0] = cVar1;
          if (uVar11 == 1) goto LAB_0c9a3fd2;
LAB_0c9a3fb0:
          acStack_2c[0] = cVar1;
          if (uVar11 == 2) goto LAB_0c9a3fd2;
          uVar21 = 1;
        }
        else {
          cVar4 = cVar3;
          uVar19 = uVar12;
          if (uVar11 == 1) {
            acStack_2c[0] = cVar3;
            acStack_2c[1] = cVar2;
            if (uVar12 == 2) goto LAB_0c9a3fd2;
joined_r0x0c9a4098:
            cVar6 = '\0';
joined_r0x0c9a3fcc:
            acStack_2c[0] = cVar4;
            acStack_2c[1] = cVar2;
            if (uVar19 == 3) goto LAB_0c9a3fd2;
            goto LAB_0c9a3e8a;
          }
          if (uVar12 == 2) goto LAB_0c9a3fb0;
          if ((uVar11 == 2) || (cVar2 = cVar3, cVar4 = cVar1, uVar19 = uVar11, uVar12 == 3))
          goto joined_r0x0c9a4098;
        }
        acStack_2c[1] = '\0';
        if (uVar11 == 3) {
          acStack_2c[uVar21] = cVar3;
          cVar4 = acStack_2c[0];
          cVar6 = acStack_2c[1];
          if (uVar21 == 1) goto LAB_0c9a3fd2;
          goto LAB_0c9a3e8a;
        }
        if (uVar21 == 2) goto LAB_0c9a3fd2;
        goto LAB_0c9a3fe4;
      }
      uVar11 = uVar11 << 0x1c;
      cVar3 = cVar1;
    }
    uVar11 = uVar11 >> 0x1e;
    cVar4 = cVar3;
    cVar6 = '\0';
    if (((uVar11 != 1) && (cVar6 = '\0', uVar11 != 2)) && (cVar6 = '\0', uVar11 != 3)) {
      return;
    }
  }
  else {
    uVar17 = uVar11 & 3;
    cVar4 = (char)(uVar18 / 0xe10);
    if (uVar17 != 1) {
      if ((bVar14 & 0xc) == 0) {
        uVar12 = uVar11 & 0xc;
        if ((bVar14 & 0x30) != 0) goto LAB_0c9a3ea8;
        acStack_2c[1] = cVar6;
        if (uVar17 != 2) {
          if (uVar17 != 3) {
            return;
          }
          acStack_2c[1] = '\0';
          cVar6 = acStack_2c[1];
          goto LAB_0c9a3e8a;
        }
      }
      else if ((uVar11 << 0x1c) >> 0x1e == 1) {
        acStack_2c[0] = cVar1;
        if ((bVar14 & 0x30) != 0) goto LAB_0c9a3ea6;
        uVar19 = 1;
        if (uVar17 != 2) goto LAB_0c9a3fa2;
      }
      else {
        if ((bVar14 & 0x30) != 0) goto LAB_0c9a3ea8;
        acStack_2c[1] = cVar6;
        if (uVar17 != 2) goto LAB_0c9a3cda;
      }
      goto LAB_0c9a3f02;
    }
    acStack_2c[1] = '\0';
    acStack_2c[0] = cVar4;
    if ((bVar14 & 0xc) == 0) {
      cVar6 = acStack_2c[1];
      if ((bVar14 & 0x30) == 0) goto LAB_0c9a3e8a;
LAB_0c9a3ea6:
      uVar12 = 1;
LAB_0c9a3ea8:
      acStack_2c[1] = '\0';
      if ((uVar11 << 0x1a) >> 0x1e == 1) {
LAB_0c9a400a:
        acStack_2c[uVar12] = cVar3;
        uVar19 = uVar12 + 1;
        if (uVar17 == 2) goto LAB_0c9a3f02;
LAB_0c9a3f12:
        uVar21 = uVar19;
        if ((bVar14 & 0xc) != 0) {
          if ((uVar11 << 0x1c) >> 0x1e == 2) goto LAB_0c9a3f22;
          goto joined_r0x0c9a3f8e;
        }
      }
      else {
        uVar19 = uVar12;
        if (uVar17 == 2) {
LAB_0c9a3f02:
          acStack_2c[uVar19] = cVar4;
          uVar19 = uVar19 + 1;
          goto LAB_0c9a3f12;
        }
LAB_0c9a3eb8:
        uVar21 = uVar19;
        if ((bVar14 & 0xc) != 0) goto LAB_0c9a3cda;
      }
      if ((bVar14 & 0x30) == 0) {
        if (uVar17 == 3) {
LAB_0c9a3ed0:
          acStack_2c[uVar21] = cVar4;
          uVar21 = uVar21 + 1;
          if ((bVar14 & 0xc) != 0) goto LAB_0c9a3d12;
        }
      }
      else {
LAB_0c9a3cec:
        if ((uVar11 << 0x1a) >> 0x1e == 2) {
          acStack_2c[uVar21] = cVar3;
          uVar21 = uVar21 + 1;
        }
        if (uVar17 == 3) {
          acStack_2c[uVar21] = cVar4;
          uVar21 = uVar21 + 1;
        }
        if ((bVar14 & 0xc) != 0) {
LAB_0c9a3d12:
          if ((uVar11 << 0x1c) >> 0x1e == 3) {
            uVar19 = uVar21;
            if (uVar21 == 0) {
              cVar4 = cVar1;
              cVar6 = acStack_2c[1];
              if ((bVar14 & 0x30) == 0) goto LAB_0c9a3e8a;
              uVar19 = (uVar11 << 0x1a) >> 0x1e;
              cVar2 = cVar3;
              goto joined_r0x0c9a3fcc;
            }
            goto LAB_0c9a3f50;
          }
          if ((bVar14 & 0x30) == 0) goto LAB_0c9a3d3a;
        }
        if ((uVar11 << 0x1a) >> 0x1e == 3) {
          acStack_2c[uVar21] = cVar3;
          uVar21 = uVar21 + 1;
        }
      }
LAB_0c9a3d3a:
      if (uVar21 == 2) {
LAB_0c9a3fd2:
        func_0x0ca00708(param_1,iVar10,acStack_2c[0],acStack_2c[1]);
        return;
      }
    }
    else {
      if ((uVar11 << 0x1c) >> 0x1e == 1) {
        if ((bVar14 & 0x30) != 0) {
          uVar19 = 2;
          uVar12 = 2;
          acStack_2c[1] = cVar2;
          if ((uVar11 << 0x1a) >> 0x1e != 1) goto LAB_0c9a3eb8;
          goto LAB_0c9a400a;
        }
        uVar19 = (uVar11 << 0x1c) >> 0x1e;
        acStack_2c[1] = cVar2;
        if (uVar19 == 2) goto LAB_0c9a3f22;
        uVar21 = 2;
      }
      else {
        if ((bVar14 & 0x30) != 0) goto LAB_0c9a3ea6;
LAB_0c9a3fa2:
        acStack_2c[1] = '\0';
        uVar19 = 1;
LAB_0c9a3cda:
        uVar21 = uVar19;
        if ((uVar11 << 0x1c) >> 0x1e == 2) {
          if (uVar19 == 0) {
            uVar21 = 1;
            acStack_2c[0] = cVar1;
            goto joined_r0x0c9a3f8e;
          }
LAB_0c9a3f22:
          acStack_2c[uVar19] = cVar2;
          uVar21 = uVar19 + 1;
        }
joined_r0x0c9a3f8e:
        if ((bVar14 & 0x30) != 0) goto LAB_0c9a3cec;
        if (uVar17 == 3) goto LAB_0c9a3ed0;
      }
      if ((uVar11 << 0x1c) >> 0x1e != 3) goto LAB_0c9a3d3a;
      uVar19 = uVar21;
      cVar4 = cVar1;
      cVar6 = acStack_2c[1];
      if (uVar21 == 0) goto LAB_0c9a3e8a;
LAB_0c9a3f50:
      uVar21 = uVar19 + 1;
      acStack_2c[uVar19] = cVar2;
      if (((bVar14 & 0x30) == 0) || ((uVar11 << 0x1a) >> 0x1e != 3)) goto LAB_0c9a3d3a;
      acStack_2c[uVar19 + 1] = cVar3;
      uVar21 = uVar19 + 2;
    }
    if (uVar21 == 3) {
      func_0x0ca00708(param_1,iVar10,acStack_2c[0],acStack_2c[1],acStack_2c[2]);
      return;
    }
LAB_0c9a3fe4:
    cVar4 = acStack_2c[0];
    cVar6 = acStack_2c[1];
    if (uVar21 != 1) {
      return;
    }
  }
LAB_0c9a3e8a:
  acStack_2c[1] = cVar6;
  acStack_2c[0] = cVar4;
  func_0x0ca00708(param_1,iVar10,acStack_2c[0]);
  return;
}


