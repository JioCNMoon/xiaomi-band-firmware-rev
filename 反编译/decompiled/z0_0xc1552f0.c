/* z0 @ 0xc1552f0 */

/* WARNING: Removing unreachable block (ram,0x0c1550ce) */
/* WARNING: Removing unreachable block (ram,0x0c1550d4) */
/* WARNING: Removing unreachable block (ram,0x0c1550da) */
/* WARNING: Removing unreachable block (ram,0x0c1550e4) */
/* WARNING: Removing unreachable block (ram,0x0c1550ee) */

int * z0(undefined4 param_1,undefined4 param_2)

{
  char cVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined1 uVar5;
  byte bVar6;
  undefined1 *puVar7;
  char *pcVar8;
  int iVar9;
  int iVar10;
  int *piVar11;
  uint uVar12;
  int *unaff_r4;
  int *unaff_r5;
  undefined1 *puVar13;
  uint uVar14;
  int unaff_r7;
  undefined4 uVar15;
  int *unaff_r8;
  undefined1 *puVar16;
  byte bVar17;
  uint uVar18;
  char cVar19;
  bool bVar20;
  undefined8 uVar21;
  
  func_0x0c153208(unaff_r7 + 0x24,param_2,unaff_r7 + 0x3c,unaff_r7 + 0x1f);
  iVar10 = 0;
  *(undefined4 *)(unaff_r7 + 0x30) = 0;
  *(undefined4 *)(unaff_r7 + 0x34) = 0;
  *(undefined4 *)(unaff_r7 + 0x38) = 0;
  *(undefined1 *)(unaff_r7 + 0x30) = 0x14;
  if (unaff_r8 != (int *)0x0) {
    puVar7 = (undefined1 *)(unaff_r7 + 0x31);
    *(int *)(unaff_r7 + 0x10) = unaff_r7 + 0x58;
    *(int *)(unaff_r7 + 0x14) = unaff_r7 + 0x58;
    *(undefined1 **)(unaff_r7 + 0xc) = puVar7;
    unaff_r4 = unaff_r5;
    puVar13 = puVar7;
    goto code_r0x0c154f2e;
  }
  if (unaff_r5 != (int *)0x0) {
    puVar7 = (undefined1 *)(unaff_r7 + 0x31);
    *(int *)(unaff_r7 + 0x10) = unaff_r7 + 0x58;
    *(int *)(unaff_r7 + 0x14) = unaff_r7 + 0x58;
    *(undefined1 **)(unaff_r7 + 0xc) = puVar7;
    iVar10 = 0;
    puVar13 = puVar7;
code_r0x0c154e88:
    if (unaff_r4[4] == unaff_r4[3]) {
      iVar2 = *unaff_r4;
      *(undefined1 **)(unaff_r7 + 8) = puVar7;
      iVar2 = (**(code **)(iVar2 + 0x24))(unaff_r4);
      puVar7 = *(undefined1 **)(unaff_r7 + 8);
      if (iVar2 == -1) {
        unaff_r8 = (int *)0x0;
        unaff_r4 = unaff_r8;
code_r0x0c154f56:
        bVar17 = *(byte *)(unaff_r7 + 0x24) & 1;
        unaff_r5 = unaff_r4;
        goto joined_r0x0c1550c2;
      }
    }
    unaff_r8 = (int *)0x0;
    do {
      bVar6 = *(byte *)(unaff_r7 + 0x30);
      if ((bVar6 & 1) == 0) {
        uVar18 = (uint)(bVar6 >> 1);
        if (puVar7 == puVar13 + (bVar6 >> 1)) {
          iVar2 = uVar18 * 2;
          if (uVar18 < uVar18 << 1) {
            if (10 - uVar18 < uVar18) {
              iVar4 = 10;
              goto code_r0x0c1552ca;
            }
code_r0x0c155282:
            iVar9 = unaff_r7 + 0x31;
            iVar4 = *(int *)(unaff_r7 + 0xc) + uVar18;
            *(int *)(unaff_r7 + 0xc) = iVar9;
            goto code_r0x0c155202;
          }
          *(char *)(unaff_r7 + 0x30) = (char)((int)(short)(ushort)(bVar6 >> 1) << 2);
          iVar4 = *(int *)(unaff_r7 + 0xc);
code_r0x0c15503c:
          *(undefined1 *)(iVar4 + iVar2) = 0;
          uVar12 = (uint)*(byte *)(unaff_r7 + 0x30);
          if (-1 < (int)(uVar12 << 0x1f)) goto code_r0x0c155154;
code_r0x0c15504a:
          uVar12 = *(uint *)(unaff_r7 + 0x34);
          iVar2 = *(int *)(unaff_r7 + 0x38);
          uVar14 = (*(uint *)(unaff_r7 + 0x30) & 0xfffffffe) - 1;
          if (uVar12 < uVar14) {
            iVar9 = uVar14 - uVar12;
            iVar4 = uVar12 + iVar2;
            goto code_r0x0c155226;
          }
code_r0x0c15505c:
          *(uint *)(unaff_r7 + 0x34) = uVar14;
          goto code_r0x0c15505e;
        }
code_r0x0c154eb2:
        pcVar8 = (char *)unaff_r8[3];
        if (pcVar8 != (char *)unaff_r8[4]) goto code_r0x0c154ebc;
code_r0x0c15507e:
        cVar1 = (**(code **)(*unaff_r8 + 0x24))(unaff_r8);
        cVar19 = *(char *)(unaff_r7 + 0x1f);
        puVar16 = puVar7;
        if (puVar13 == puVar7) goto code_r0x0c155094;
code_r0x0c154eca:
        bVar6 = *(byte *)(unaff_r7 + 0x24);
        bVar17 = bVar6 & 1;
        if ((bVar6 & 1) == 0) {
          uVar18 = (uint)(bVar6 >> 1);
        }
        else {
          uVar18 = *(uint *)(unaff_r7 + 0x28);
        }
        if ((uVar18 == 0) || (cVar19 != cVar1)) {
          iVar2 = func_0x0c4c858c(unaff_r7 + 0x3c,cVar1,0x1a);
          unaff_r5 = unaff_r4;
          if ((iVar2 == 0) ||
             ((iVar2 = iVar2 - (unaff_r7 + 0x3c), 0x17 < iVar2 || (bVar17 = bVar6 & 1, 7 < iVar2))))
          goto joined_r0x0c1550c2;
          iVar10 = iVar10 + 1;
          *puVar7 = *(undefined1 *)(iRam0c1551e4 + iVar2);
          puVar7 = puVar7 + 1;
        }
        else {
          piVar11 = *(int **)(unaff_r7 + 0x14);
          if ((int)piVar11 - *(int *)(unaff_r7 + 0x10) < 0x9d) {
            *piVar11 = iVar10;
            iVar10 = 0;
            *(int **)(unaff_r7 + 0x14) = piVar11 + 1;
          }
        }
      }
      else {
        uVar18 = *(uint *)(unaff_r7 + 0x34);
        if (puVar7 != puVar13 + uVar18) goto code_r0x0c154eb2;
        iVar2 = uVar18 * 2;
        if (uVar18 < uVar18 << 1) {
          iVar4 = (*(uint *)(unaff_r7 + 0x30) & 0xfffffffe) - 1;
          if (iVar4 - uVar18 < uVar18) {
code_r0x0c1552ca:
            func_0x0c15d57c(unaff_r7 + 0x30,iVar4,iVar2 - iVar4,uVar18);
            *(uint *)(unaff_r7 + 0x34) = uVar18;
            if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x30) << 0x1f)) goto code_r0x0c155282;
          }
          iVar9 = *(int *)(unaff_r7 + 0x38);
          iVar4 = iVar9 + uVar18;
code_r0x0c155202:
          *(int *)(unaff_r7 + 8) = iVar9;
          func_0x0c4c89d4(iVar4,0,uVar18);
          bVar6 = *(byte *)(unaff_r7 + 0x30);
          iVar4 = *(int *)(unaff_r7 + 8);
          bVar20 = (bVar6 & 1) == 0;
          if (bVar20) {
            bVar6 = (byte)(iVar2 << 1);
          }
          if (bVar20) {
            *(byte *)(unaff_r7 + 0x30) = bVar6;
          }
          else {
            *(int *)(unaff_r7 + 0x34) = iVar2;
          }
          goto code_r0x0c15503c;
        }
        *(int *)(unaff_r7 + 0x34) = iVar2;
        *(undefined1 *)(*(int *)(unaff_r7 + 0x38) + iVar2) = 0;
        uVar12 = (uint)*(byte *)(unaff_r7 + 0x30);
        if ((int)(uVar12 << 0x1f) < 0) goto code_r0x0c15504a;
code_r0x0c155154:
        if (uVar12 < 0x14) {
          iVar2 = unaff_r7 + 0x31;
          iVar4 = *(int *)(unaff_r7 + 0xc) + (uVar12 >> 1);
          uVar14 = 10;
          iVar9 = 10 - (uVar12 >> 1);
          *(int *)(unaff_r7 + 0xc) = iVar2;
code_r0x0c155226:
          func_0x0c4c89d4(iVar4,0,iVar9);
          if ((int)((uint)*(byte *)(unaff_r7 + 0x30) << 0x1f) < 0) goto code_r0x0c15505c;
          *(char *)(unaff_r7 + 0x30) = (char)(uVar14 << 1);
        }
        else {
          uVar14 = 10;
          iVar2 = *(int *)(unaff_r7 + 0xc);
          *(undefined1 *)(unaff_r7 + 0x30) = 0x14;
        }
code_r0x0c15505e:
        *(undefined1 *)(iVar2 + uVar14) = 0;
        if ((int)((uint)*(byte *)(unaff_r7 + 0x30) << 0x1f) < 0) {
          puVar13 = *(undefined1 **)(unaff_r7 + 0x38);
        }
        else {
          puVar13 = *(undefined1 **)(unaff_r7 + 0xc);
        }
        pcVar8 = (char *)unaff_r8[3];
        puVar7 = puVar13 + uVar18;
        if (pcVar8 == (char *)unaff_r8[4]) goto code_r0x0c15507e;
code_r0x0c154ebc:
        cVar1 = *pcVar8;
        cVar19 = *(char *)(unaff_r7 + 0x1f);
        puVar16 = puVar7;
        if (puVar13 != puVar7) goto code_r0x0c154eca;
code_r0x0c155094:
        if (*(char *)(unaff_r7 + 0x54) == cVar1) {
          uVar5 = 0x2b;
        }
        else {
          puVar7 = puVar16;
          if (*(char *)(unaff_r7 + 0x55) != cVar1) goto code_r0x0c154eca;
          uVar5 = 0x2d;
        }
        iVar10 = 0;
        puVar7 = puVar16 + 1;
        *puVar16 = uVar5;
      }
      if (unaff_r8[3] == unaff_r8[4]) {
        iVar2 = *unaff_r8;
        *(undefined1 **)(unaff_r7 + 8) = puVar7;
        (**(code **)(iVar2 + 0x28))(unaff_r8);
        puVar7 = *(undefined1 **)(unaff_r7 + 8);
      }
      else {
        unaff_r8[3] = unaff_r8[3] + 1;
      }
code_r0x0c154f2e:
      if (unaff_r8[3] == unaff_r8[4]) {
        iVar2 = *unaff_r8;
        *(undefined1 **)(unaff_r7 + 8) = puVar7;
        iVar2 = (**(code **)(iVar2 + 0x24))(unaff_r8);
        puVar7 = *(undefined1 **)(unaff_r7 + 8);
        if (iVar2 == -1) goto code_r0x0c15500c;
      }
      if (unaff_r4 != (int *)0x0) {
        if (unaff_r4[3] != unaff_r4[4]) goto code_r0x0c154f56;
        iVar2 = *unaff_r4;
        *(undefined1 **)(unaff_r7 + 8) = puVar7;
        iVar2 = (**(code **)(iVar2 + 0x24))(unaff_r4);
        puVar7 = *(undefined1 **)(unaff_r7 + 8);
        if (iVar2 != -1) goto code_r0x0c154f56;
      }
      unaff_r4 = (int *)0x0;
    } while( true );
  }
  puVar13 = (undefined1 *)(unaff_r7 + 0x31);
  *(int *)(unaff_r7 + 0x10) = unaff_r7 + 0x58;
  *(int *)(unaff_r7 + 0x14) = unaff_r7 + 0x58;
  bVar17 = *(byte *)(unaff_r7 + 0x24) & 1;
  iVar10 = 0;
  unaff_r8 = unaff_r4;
  puVar7 = puVar13;
joined_r0x0c1550c2:
  if (bVar17 == 0) {
    uVar18 = (uint)(*(byte *)(unaff_r7 + 0x24) >> 1);
  }
  else {
    uVar18 = *(uint *)(unaff_r7 + 0x28);
  }
  if ((uVar18 != 0) &&
     (piVar11 = *(int **)(unaff_r7 + 0x14), (int)piVar11 - *(int *)(unaff_r7 + 0x10) < 0x9d)) {
    *piVar11 = iVar10;
    *(int **)(unaff_r7 + 0x14) = piVar11 + 1;
  }
  if (puVar13 == puVar7) {
code_r0x0c154fb0:
    uVar18 = 0;
    **(undefined4 **)(unaff_r7 + 4) = 4;
  }
  else {
    puVar3 = (undefined4 *)func_0x0c124610();
    uVar15 = *puVar3;
    puVar3 = (undefined4 *)func_0x0c124610();
    *puVar3 = 0;
    uVar21 = func_0x0c12c294(puVar13,unaff_r7 + 0x20,8);
    iVar10 = (int)((ulonglong)uVar21 >> 0x20);
    uVar18 = (uint)uVar21;
    piVar11 = (int *)func_0x0c124610();
    if (*piVar11 == 0) {
      puVar3 = (undefined4 *)func_0x0c124610();
      *puVar3 = uVar15;
      if (*(undefined1 **)(unaff_r7 + 0x20) != puVar7) goto code_r0x0c154fb0;
code_r0x0c15529e:
      if ((int)((iVar10 + 1) - (uint)(uVar18 < 0x80000000)) < 0 ==
          (SBORROW4(iVar10,-1) != SBORROW4(iVar10 + 1,(uint)(uVar18 < 0x80000000)))) {
        if ((int)(uint)(uVar18 < 0x80000000) <= iVar10) {
          **(undefined4 **)(unaff_r7 + 4) = 4;
          goto code_r0x0c15530e;
        }
      }
      else {
        **(undefined4 **)(unaff_r7 + 4) = 4;
code_r0x0c1552ae:
        uVar18 = 0x80000000;
      }
    }
    else {
      if (*(undefined1 **)(unaff_r7 + 0x20) != puVar7) goto code_r0x0c154fb0;
      if (*piVar11 != 0x22) goto code_r0x0c15529e;
      **(undefined4 **)(unaff_r7 + 4) = 4;
      if (iVar10 < (int)(uint)(uVar18 == 0)) goto code_r0x0c1552ae;
code_r0x0c15530e:
      uVar18 = 0x7fffffff;
    }
  }
  **(uint **)(unaff_r7 + 0x120) = uVar18;
  func_0x0c151e0c(unaff_r7 + 0x24,*(undefined4 *)(unaff_r7 + 0x10),*(undefined4 *)(unaff_r7 + 0x14),
                  *(undefined4 *)(unaff_r7 + 4));
  if ((unaff_r8 == (int *)0x0) ||
     ((unaff_r8[3] == unaff_r8[4] &&
      (iVar10 = (**(code **)(*unaff_r8 + 0x24))(unaff_r8), iVar10 == -1)))) {
    if ((unaff_r5 != (int *)0x0) &&
       ((unaff_r5[3] != unaff_r5[4] ||
        (iVar10 = (**(code **)(*unaff_r5 + 0x24))(unaff_r5), iVar10 != -1)))) {
      unaff_r8 = (int *)0x0;
      goto code_r0x0c1551bc;
    }
    unaff_r8 = (int *)0x0;
  }
  else if ((unaff_r5 == (int *)0x0) ||
          ((unaff_r5[3] == unaff_r5[4] &&
           (iVar10 = (**(code **)(*unaff_r5 + 0x24))(unaff_r5), iVar10 == -1))))
  goto code_r0x0c1551bc;
  **(uint **)(unaff_r7 + 4) = **(uint **)(unaff_r7 + 4) | 2;
code_r0x0c1551bc:
  if ((int)((uint)*(byte *)(unaff_r7 + 0x30) << 0x1f) < 0) {
    func_0x0c6888b8(*(undefined4 *)(unaff_r7 + 0x38),*(uint *)(unaff_r7 + 0x30) & 0xfffffffe);
  }
  if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x24) << 0x1f)) {
    return unaff_r8;
  }
  func_0x0c6888b8(*(undefined4 *)(unaff_r7 + 0x2c),*(uint *)(unaff_r7 + 0x24) & 0xfffffffe);
  return unaff_r8;
code_r0x0c15500c:
  if (unaff_r4 == (int *)0x0) goto code_r0x0c1551d6;
  goto code_r0x0c154e88;
code_r0x0c1551d6:
  bVar17 = *(byte *)(unaff_r7 + 0x24) & 1;
  unaff_r8 = (int *)0x0;
  unaff_r5 = unaff_r4;
  goto joined_r0x0c1550c2;
}

