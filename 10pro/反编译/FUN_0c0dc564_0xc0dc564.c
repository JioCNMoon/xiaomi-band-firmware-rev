// FUN_0c0dc564 @ 0xc0dc564  (thumb)

uint FUN_0c0dc564(uint param_1)

{
  byte bVar1;
  int *piVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  uint uVar9;
  undefined4 *puVar10;
  byte *pbVar11;
  uint uVar12;
  byte *pbVar13;
  uint uVar14;
  char cVar15;
  bool bVar16;
  char cVar17;
  undefined8 uVar18;
  undefined4 uStack_14;
  
  pbVar11 = *(byte **)(param_1 + 0xa8);
  uStack_14 = 1;
  uVar12 = 0;
  bVar16 = (bool)isCurrentModePrivileged();
  if (bVar16) {
    uVar12 = getBasePriority();
  }
  bVar16 = (bool)isCurrentModePrivileged();
  if (bVar16) {
    setBasePriority(0x80);
  }
  uVar5 = (uint)pbVar11[0x5c];
  if (uVar5 != 0) goto LAB_0c0dc5c6;
  uVar9 = *(uint *)(param_1 + 0x98);
  piVar2 = (int *)(param_1 + 0x9c);
  param_1 = (uint)*pbVar11;
  cVar17 = SBORROW4(param_1,2);
  cVar15 = (int)(param_1 - 2) < 0;
  bVar16 = param_1 == 2;
  if (2 < param_1) {
    uVar18 = FUN_0c124180(0x2cb231b4,0x6dd);
    uVar3 = (uint)((ulonglong)uVar18 >> 0x20);
    uVar14 = uVar3;
    if (!bVar16 && cVar15 == cVar17) goto LAB_0c0dc674;
    pbVar11 = (byte *)(uVar3 + 0x138);
    uVar4 = *(uint *)(uVar3 + 0x140);
    pbVar13 = *(byte **)((int)uVar18 + 0xa8);
    uVar12 = uVar9;
    if (*(int *)(uVar3 + 0x144) + uVar4 < uVar9) {
      FUN_0c0ec01c();
      iVar6 = *(int *)(uVar3 + 0x140);
      *(int *)((uint)*pbVar13 * 4 + 0x200ec328) = iVar6;
      uVar14 = iVar6 + *(int *)(uVar3 + 0x144);
      *(int *)((uint)*pbVar13 * 4 + 0x200ec31c) = *(int *)(uVar3 + 0x144);
      bVar1 = *pbVar13;
      *(undefined4 *)((uint)bVar1 * 4 + 0x200ec310) = *(undefined4 *)pbVar11;
      *(undefined4 *)((uint)bVar1 * 4 + 0x200ec304) = *(undefined4 *)(uVar3 + 0x13c);
      if (((uVar14 < uVar9) &&
          (FUN_0c130d20(1,0x2cb231dc,uVar9,uVar14), uVar12 = uVar14,
          **(char **)((int)uVar18 + 0xa8) != *pcRam200c7b90)) &&
         (puVar10 = (undefined4 *)(uint)pbVar13[0x11], puVar10 != (undefined4 *)0x0)) {
        uVar7 = 0x2cb22bec;
        FUN_0c124180(0x2cb231b4,0x681);
        *puVar10 = puVar10;
        puVar10[1] = uVar9;
        *puVar10 = pbVar11;
        puVar10[1] = uVar7;
        puVar10[2] = uVar7;
        puVar10[3] = puVar10 + 2;
        puVar10[4] = pbVar11;
        pbVar11 = pbRam000000b6;
        *(undefined4 *)((uint)*pbRam000000b6 * 4 + 0x200ec328) = uRam000000a6;
        *(undefined4 *)((uint)*pbVar11 * 4 + 0x200ec31c) = uRam000000aa;
        uVar12 = (uint)*pbVar11;
        *(undefined4 *)(uVar12 * 4 + 0x200ec310) = uRam0000009e;
        *(undefined4 *)(uVar12 * 4 + 0x200ec304) = uRam000000a2;
        pbVar11[0x19] = 0;
        uVar5 = *(uint *)(pbVar11 + 0x20);
        if (pbVar11[0xf] == 0) {
          iRam000000ae = FUN_0c0dc614(0xe,0x9e,*(undefined4 *)(pbVar11 + 0x28),
                                      *(undefined4 *)(pbVar11 + 0x1c));
          goto LAB_0c0dc7ae;
        }
        uVar9 = *(uint *)(pbVar11 + 0x24);
        iVar6 = FUN_0c1600ec(uVar12);
        iVar8 = *(int *)(pbVar11 + 0x28);
        uVar12 = iVar6 - iVar8;
        if (uVar12 < uVar5) {
          if (uVar12 <= uVar9) {
            if (uVar12 > uVar9 || uVar9 == uVar12) {
              *(uint *)(pbVar11 + 0x24) = uVar9 - uVar5 * (uVar9 / uVar5);
              goto LAB_0c0dc7a2;
            }
            if (*(int *)(pbVar11 + 0x14) == 0) {
              pbVar11[0x11] = 1;
            }
            pbVar11[0x14] = 2;
            pbVar11[0x15] = 0;
            pbVar11[0x16] = 0;
            pbVar11[0x17] = 0;
            iVar6 = FUN_0c0dc614(0xe,0x9e,iVar8 + uVar9,uVar5 - uVar9);
            iRam000000ae = FUN_0c0dc614(0xe,0x9e,*(undefined4 *)(pbVar11 + 0x28),uVar12);
            iRam000000ae = iVar6 + iRam000000ae;
          }
          else {
            iVar6 = *(int *)(pbVar11 + 0x14);
            bVar16 = iVar6 == 2;
            if (bVar16) {
              iVar6 = 1;
            }
            if (bVar16) {
              pbVar11[0x11] = (byte)iVar6;
            }
            pbVar11[0x14] = 1;
            pbVar11[0x15] = 0;
            pbVar11[0x16] = 0;
            pbVar11[0x17] = 0;
            iRam000000ae = FUN_0c0dc614(0xe,0x9e,iVar8 + uVar9,uVar12 - uVar9);
          }
          *(uint *)(pbVar11 + 0x24) =
               (uVar9 + iRam000000ae) - uVar5 * ((uVar9 + iRam000000ae) / uVar5);
          if (iRam000000ae != 0) {
            pbVar11[0x11] = 0;
          }
        }
        else {
LAB_0c0dc7a2:
          iRam000000ae = 0;
        }
LAB_0c0dc7ae:
        uRam000000a6 = *(undefined4 *)((uint)*pbVar11 * 4 + 0x200ec328);
        uRam000000aa = *(undefined4 *)((uint)*pbVar11 * 4 + 0x200ec31c);
        uRam0000009e = *(undefined4 *)((uint)*pbVar11 * 4 + 0x200ec310);
        uRam000000a2 = *(undefined4 *)((uint)*pbVar11 * 4 + 0x200ec304);
        uVar12 = FUN_0c0ec0c0(0xe);
        return uVar12;
      }
      uVar4 = *(uint *)(uVar3 + 0x140);
    }
    uVar14 = uVar5;
    if (uVar4 < uVar12) {
      if (uVar4 != 0) {
        func_0x0c4c8db0(*(undefined4 *)pbVar11,uVar5,uVar4);
        uVar4 = *(uint *)(uVar3 + 0x140);
      }
      func_0x0c4c8db0(*(undefined4 *)(uVar3 + 0x13c),uVar4 + uVar5,uVar12 - uVar4);
      iVar6 = *(int *)(uVar3 + 0x140);
      *(uint *)(uVar3 + 0x13c) = *(int *)(uVar3 + 0x13c) + (uVar12 - iVar6);
      *(undefined4 *)(uVar3 + 0x140) = 0;
      *(uint *)(uVar3 + 0x144) = (*(int *)(uVar3 + 0x144) + iVar6) - uVar12;
      pbVar11[0] = 0;
      pbVar11[1] = 0;
      pbVar11[2] = 0;
      pbVar11[3] = 0;
      return uVar12;
    }
LAB_0c0dc674:
    func_0x0c4c8db0(*(undefined4 *)pbVar11,uVar14);
    *(uint *)(pbVar11 + 8) = *(int *)(pbVar11 + 8) - uVar12;
    *(uint *)pbVar11 = *(int *)pbVar11 + uVar12;
    return uVar12;
  }
  if (pbVar11[0xf] == 0) {
    uVar9 = uVar9 + *piVar2;
    if ((7 < uVar9) && (pbVar11[0x10] == 0)) {
      uVar5 = *(uint *)(pbVar11 + 0x20);
      if (uVar9 <= uVar5) {
        uVar5 = uVar9 & 0xfffffffc;
      }
      uVar9 = uVar5;
      if (uVar5 != 0) {
        uVar9 = 1;
      }
      pbVar11[0x19] = (byte)uVar9;
      param_1 = FUN_0c1600f0(param_1,*(undefined4 *)(pbVar11 + 0x28),uVar5,&uStack_14);
joined_r0x0c0dc5e6:
      if (param_1 != 0) {
        param_1 = FUN_0c130d20(1,0x2cb23184,0x2ccbdc34,*pbVar11);
        goto LAB_0c0dc5c6;
      }
    }
  }
  else if (pbVar11[0x10] == 0) {
    param_1 = FUN_0c16012c(param_1,*(undefined4 *)(pbVar11 + 0x28),*(undefined4 *)(pbVar11 + 0x20),
                           &uStack_14);
    goto joined_r0x0c0dc5e6;
  }
  pbVar11[0x14] = 0;
  pbVar11[0x15] = 0;
  pbVar11[0x16] = 0;
  pbVar11[0x17] = 0;
  pbVar11[0x10] = 1;
LAB_0c0dc5c6:
  bVar16 = (bool)isCurrentModePrivileged();
  if (bVar16) {
    setBasePriority(uVar12 & 0xff);
  }
  return param_1;
}


