/* hAI @ 0xc135f48 */

undefined4 * hAI(undefined4 param_1,undefined2 param_2,int param_3,uint param_4)

{
  ushort uVar1;
  bool bVar2;
  undefined2 uVar3;
  ushort *puVar4;
  undefined4 *puVar5;
  int iVar6;
  int *piVar7;
  int *piVar8;
  undefined4 extraout_r1;
  int extraout_r1_00;
  byte bVar9;
  undefined4 uVar10;
  uint uVar11;
  undefined4 *puVar12;
  int unaff_r5;
  int unaff_r7;
  
  *(undefined2 *)(param_3 + 0x18) = param_2;
  bVar2 = (bool)isCurrentModePrivileged();
  if (bVar2) {
    setBasePriority(0x80);
  }
  puVar12 = (undefined4 *)*puRam0c135f98;
  if (puVar12 != (undefined4 *)0x0) {
    *puRam0c135f98 = *puVar12;
    *(undefined2 *)(puVar12 + 1) = 0;
    *puVar12 = 0;
    puVar12[2] = 0;
    bVar2 = (bool)isCurrentModePrivileged();
    if (bVar2) {
      setBasePriority(param_4 & 0xff);
    }
    return puVar12;
  }
  param_4 = param_4 & 0xff;
  bVar2 = (bool)isCurrentModePrivileged();
  if (bVar2) {
    setBasePriority(param_4);
  }
  func_0x0c1241d4(uRam0c135f8c,0xf7,0);
  uVar3 = uRam0000001d;
  *(short *)(param_4 + 0x28) = (short)(unaff_r7 + 0xdc);
  *(uint *)(unaff_r5 + unaff_r7 + 0xdc) = param_4;
  uVar11 = 0;
  bVar2 = (bool)isCurrentModePrivileged();
  if (bVar2) {
    uVar11 = getCurrentExceptionNumber();
    uVar11 = uVar11 & 0x1f;
  }
  if ((uVar11 == 0) &&
     (iVar6 = func_0x0c145fb4(0xf,extraout_r1,uVar3), puVar4 = puRam0c13606c, iVar6 == 0)) {
    uVar11 = 0;
    bVar2 = (bool)isCurrentModePrivileged();
    if (bVar2) {
      uVar11 = getBasePriority();
    }
    bVar9 = (byte)uVar11;
    bVar2 = (bool)isCurrentModePrivileged();
    if (bVar2) {
      setBasePriority(0x80);
    }
    puVar12 = (undefined4 *)*puRam0c136068;
    if (puVar12 == (undefined4 *)0x0) {
      *puRam0c13606c = *puRam0c13606c - 1;
      bVar2 = (bool)isCurrentModePrivileged();
      if (bVar2) {
        setBasePriority(uVar11 & 0xff);
      }
      iVar6 = func_0x0c146aec(uRam0c136070,puVar4,uVar11 & 0xff);
      puVar5 = puRam0c136074;
      if (iVar6 < 0) {
        return (undefined4 *)0x0;
      }
      uVar11 = 0;
      bVar2 = (bool)isCurrentModePrivileged();
      if (bVar2) {
        uVar11 = getBasePriority();
      }
      bVar9 = (byte)uVar11;
      bVar2 = (bool)isCurrentModePrivileged();
      if (bVar2) {
        setBasePriority(0x80);
      }
      puVar12 = (undefined4 *)*puRam0c136074;
      if (puVar12 != (undefined4 *)0x0) {
        *(undefined2 *)(puVar12 + 1) = 0;
        *puVar5 = *puVar12;
        puVar12[2] = 0;
        *puVar12 = 0;
        bVar2 = (bool)isCurrentModePrivileged();
        if (!bVar2) {
          return puVar12;
        }
        setBasePriority(uVar11 & 0xff);
        return puVar12;
      }
      goto code_r0x0c136056;
    }
    *puRam0c136068 = *puVar12;
    *puVar4 = *puVar4 - 1;
    uVar11 = (uint)*puVar4 << 0x10;
    if (-1 < (int)uVar11) {
      *puVar12 = 0;
      *(undefined2 *)(puVar12 + 1) = 0;
      puVar12[2] = 0;
      goto code_r0x0c135fda;
    }
  }
  else {
    puVar4 = puRam0c13606c;
    bVar9 = 0;
    bVar2 = (bool)isCurrentModePrivileged();
    if (bVar2) {
      uVar10 = getBasePriority();
      bVar9 = (byte)uVar10;
    }
    bVar2 = (bool)isCurrentModePrivileged();
    if (bVar2) {
      setBasePriority(0x80);
    }
    puVar12 = (undefined4 *)*puRam0c136068;
    if (puVar12 == (undefined4 *)0x0) {
code_r0x0c135fda:
      bVar2 = (bool)isCurrentModePrivileged();
      if (bVar2) {
        setBasePriority((uint)bVar9);
      }
      return puVar12;
    }
    uVar1 = *puRam0c13606c;
    *puRam0c136068 = *puVar12;
    *puVar4 = uVar1 - 1;
    uVar11 = (uint)*puVar4;
    if (-1 < (int)(uVar11 << 0x10)) {
      *puVar12 = 0;
      *(undefined2 *)(puVar12 + 1) = 0;
      puVar12[2] = 0;
      goto code_r0x0c135fda;
    }
  }
  bVar9 = (byte)uVar11;
  func_0x0c1241d4(uRam0c136078,0x93,0);
code_r0x0c136056:
  bVar2 = (bool)isCurrentModePrivileged();
  if (bVar2) {
    setBasePriority((uint)bVar9);
  }
  func_0x0c1241d4(uRam0c136078,0xf7,puVar12,(uint)bVar9);
  puVar4 = puRam0c1360c4;
  bVar9 = 0;
  bVar2 = (bool)isCurrentModePrivileged();
  if (bVar2) {
    uVar10 = getBasePriority();
    bVar9 = (byte)uVar10;
  }
  bVar2 = (bool)isCurrentModePrivileged();
  if (bVar2) {
    setBasePriority(0x80);
  }
  puVar12 = (undefined4 *)*puRam0c1360c0;
  if (puVar12 != (undefined4 *)0x0) {
    uVar1 = *puRam0c1360c4;
    *puRam0c1360c0 = *puVar12;
    *puVar4 = uVar1 - 1;
    if ((int)((uint)*puVar4 << 0x10) < 0) {
      func_0x0c1241d4(uRam0c1360c8,0x93,0);
      iRam00000014 = iRam00000014 + *(int *)(extraout_r1_00 + 8);
      *(undefined4 *)(extraout_r1_00 + 8) = 0;
      piVar8 = (int *)0xc;
      do {
        piVar7 = piVar8;
        piVar8 = (int *)*piVar7;
      } while (piVar8 != (int *)0x0);
      *piVar7 = extraout_r1_00;
      return (undefined4 *)0x0;
    }
    *puVar12 = 0;
    *(undefined2 *)(puVar12 + 1) = 0;
    puVar12[2] = 0;
  }
  bVar2 = (bool)isCurrentModePrivileged();
  if (bVar2) {
    setBasePriority((uint)bVar9);
  }
  return puVar12;
}

