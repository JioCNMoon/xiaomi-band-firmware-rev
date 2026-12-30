// FUN_0c135e18 @ 0xc135e18  (thumb)

undefined4 * FUN_0c135e18(undefined4 param_1,int param_2)

{
  bool bVar1;
  undefined2 uVar2;
  undefined4 *puVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  undefined4 *puVar7;
  int *piVar8;
  int *piVar9;
  short *psVar10;
  short *extraout_r1;
  undefined4 extraout_r1_00;
  int extraout_r1_01;
  byte bVar11;
  undefined4 uVar12;
  uint uVar13;
  uint uVar14;
  undefined4 *puVar15;
  int unaff_r6;
  undefined8 uVar16;
  undefined8 uVar17;
  
  uVar14 = 0;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    uVar14 = getCurrentExceptionNumber();
    uVar14 = uVar14 & 0x1f;
  }
  if (((uVar14 == 0) &&
      (iVar4 = FUN_0c145f60(), puVar7 = puRam200f37dc, unaff_r6 = param_2, iVar4 == 0)) &&
     (param_2 != 0)) {
    bVar11 = 0;
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      uVar12 = getBasePriority();
      bVar11 = (byte)uVar12;
    }
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      setBasePriority(0x80);
    }
    psVar10 = (short *)0x200c89c2;
    puVar15 = (undefined4 *)0x0;
    if (puRam200f37dc != (undefined4 *)0x0) {
      puVar15 = (undefined4 *)*puRam200f37dc;
      uRam200c89c2 = uRam200c89c2 - 1;
      if (-1 < (int)((uint)uRam200c89c2 << 0x10)) {
        *puRam200f37dc = 0;
        puRam200f37dc = puVar15;
        *(undefined2 *)(puVar7 + 1) = 0;
        puVar7[2] = 0;
        goto LAB_0c135e5a;
      }
      goto LAB_0c135e92;
    }
  }
  else {
    puVar7 = puRam200f37dc;
    bVar11 = 0;
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      uVar12 = getBasePriority();
      bVar11 = (byte)uVar12;
    }
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      setBasePriority(0x80);
    }
    if (puRam200f37dc == (undefined4 *)0x0) {
LAB_0c135e5a:
      bVar1 = (bool)isCurrentModePrivileged();
      if (bVar1) {
        setBasePriority((uint)bVar11);
      }
      return puVar7;
    }
    puVar15 = (undefined4 *)*puRam200f37dc;
    uRam200c89c2 = uRam200c89c2 - 1;
    param_2 = unaff_r6;
    if (-1 < (int)((uint)uRam200c89c2 << 0x10)) {
      *puRam200f37dc = 0;
      puRam200f37dc = puVar15;
      *(undefined2 *)(puVar7 + 1) = 0;
      puVar7[2] = 0;
      goto LAB_0c135e5a;
    }
LAB_0c135e92:
    bVar11 = 0;
    puRam200f37dc = puVar15;
    FUN_0c124180(0x2cb2a678,0x93,0);
    psVar10 = extraout_r1;
  }
  *psVar10 = *psVar10 + -1;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority((uint)bVar11);
  }
  if (param_2 == -1) {
    iVar4 = FUN_0c146a98(0x200f37c8);
  }
  else {
    uVar16 = FUN_0c142174();
    uVar5 = (uint)uVar16;
    uVar17 = FUN_0c142174();
    uVar6 = (uint)uVar17;
    uVar13 = (param_2 * 1000 + 99U) / 100;
    uVar14 = (int)((ulonglong)uVar17 >> 0x20) - (int)((ulonglong)uVar16 >> 0x20);
    if (uVar14 == uVar6 < uVar5 && (uint)(uVar13 <= uVar6 - uVar5) <= uVar14 - (uVar6 < uVar5)) {
      puVar15 = (undefined4 *)((uVar5 + uVar13) - uVar6);
    }
    iVar4 = FUN_0c146d2c(0x200f37c8,puVar15);
  }
  puVar3 = puRam200f37d8;
  if (iVar4 < 0) {
    return puVar7;
  }
  uVar14 = 0;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    uVar14 = getBasePriority();
  }
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority(0x80);
  }
  if (puRam200f37d8 != (undefined4 *)0x0) {
    puVar7 = puRam200f37d8 + 1;
    puRam200f37d8 = (undefined4 *)*puRam200f37d8;
    *(undefined2 *)puVar7 = 0;
    *puVar3 = 0;
    puVar3[2] = 0;
    bVar1 = (bool)isCurrentModePrivileged();
    if (!bVar1) {
      return puVar3;
    }
    setBasePriority(uVar14 & 0xff);
    return puVar3;
  }
  uVar14 = uVar14 & 0xff;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority(uVar14);
  }
  FUN_0c124180(0x2cb2a678,0xf7,0);
  uVar2 = uRam0000001d;
  *(short *)(uVar14 + 0x28) = (short)&stack0x000000bc;
  *(uint *)((int)puVar15 + (int)&stack0x000000bc) = uVar14;
  uVar14 = 0;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    uVar14 = getCurrentExceptionNumber();
    uVar14 = uVar14 & 0x1f;
  }
  if ((uVar14 == 0) &&
     (iVar4 = FUN_0c145f60(0xf,extraout_r1_00,uVar2), puVar7 = puRam200f37dc, iVar4 == 0)) {
    uVar14 = 0;
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      uVar14 = getBasePriority();
    }
    bVar11 = (byte)uVar14;
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      setBasePriority(0x80);
    }
    if (puRam200f37dc == (undefined4 *)0x0) {
      uRam200c89c2 = uRam200c89c2 - 1;
      bVar1 = (bool)isCurrentModePrivileged();
      if (bVar1) {
        setBasePriority(uVar14 & 0xff);
      }
      iVar4 = FUN_0c146a98(0x200f37c8,0x200c89c2,uVar14 & 0xff);
      puVar7 = puRam200f37d8;
      if (iVar4 < 0) {
        return (undefined4 *)0x0;
      }
      uVar14 = 0;
      bVar1 = (bool)isCurrentModePrivileged();
      if (bVar1) {
        uVar14 = getBasePriority();
      }
      bVar11 = (byte)uVar14;
      bVar1 = (bool)isCurrentModePrivileged();
      if (bVar1) {
        setBasePriority(0x80);
      }
      if (puRam200f37d8 != (undefined4 *)0x0) {
        *(undefined2 *)(puRam200f37d8 + 1) = 0;
        puVar15 = puRam200f37d8 + 2;
        puRam200f37d8 = (undefined4 *)*puRam200f37d8;
        *puVar15 = 0;
        *puVar7 = 0;
        bVar1 = (bool)isCurrentModePrivileged();
        if (!bVar1) {
          return puVar7;
        }
        setBasePriority(uVar14 & 0xff);
        return puVar7;
      }
      goto LAB_0c136002;
    }
    uRam200c89c2 = uRam200c89c2 - 1;
    uVar14 = (uint)uRam200c89c2 << 0x10;
    puVar15 = (undefined4 *)*puRam200f37dc;
    if (-1 < (int)uVar14) {
      *puRam200f37dc = 0;
      puRam200f37dc = puVar15;
      *(undefined2 *)(puVar7 + 1) = 0;
      puVar7[2] = 0;
      goto LAB_0c135f86;
    }
  }
  else {
    puVar7 = puRam200f37dc;
    bVar11 = 0;
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      uVar12 = getBasePriority();
      bVar11 = (byte)uVar12;
    }
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      setBasePriority(0x80);
    }
    if (puRam200f37dc == (undefined4 *)0x0) {
LAB_0c135f86:
      bVar1 = (bool)isCurrentModePrivileged();
      if (bVar1) {
        setBasePriority((uint)bVar11);
      }
      return puVar7;
    }
    uRam200c89c2 = uRam200c89c2 - 1;
    uVar14 = (uint)uRam200c89c2;
    puVar15 = (undefined4 *)*puRam200f37dc;
    if (-1 < (int)(uVar14 << 0x10)) {
      *puRam200f37dc = 0;
      puRam200f37dc = puVar15;
      *(undefined2 *)(puVar7 + 1) = 0;
      puVar7[2] = 0;
      goto LAB_0c135f86;
    }
  }
  puRam200f37dc = puVar15;
  bVar11 = (byte)uVar14;
  FUN_0c124180(0x2cb2a678,0x93,0);
LAB_0c136002:
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority((uint)bVar11);
  }
  FUN_0c124180(0x2cb2a678,0xf7,puVar7,(uint)bVar11);
  puVar7 = puRam200f37dc;
  bVar11 = 0;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    uVar12 = getBasePriority();
    bVar11 = (byte)uVar12;
  }
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority(0x80);
  }
  if (puRam200f37dc != (undefined4 *)0x0) {
    uRam200c89c2 = uRam200c89c2 - 1;
    if ((int)((uint)uRam200c89c2 << 0x10) < 0) {
      puRam200f37dc = (undefined4 *)*puRam200f37dc;
      FUN_0c124180(0x2cb2a678,0x93,0);
      iRam00000014 = iRam00000014 + *(int *)(extraout_r1_01 + 8);
      *(undefined4 *)(extraout_r1_01 + 8) = 0;
      piVar9 = (int *)0xc;
      do {
        piVar8 = piVar9;
        piVar9 = (int *)*piVar8;
      } while (piVar9 != (int *)0x0);
      *piVar8 = extraout_r1_01;
      return (undefined4 *)0x0;
    }
    puVar15 = (undefined4 *)*puRam200f37dc;
    *puRam200f37dc = 0;
    puRam200f37dc = puVar15;
    *(undefined2 *)(puVar7 + 1) = 0;
    puVar7[2] = 0;
  }
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority((uint)bVar11);
  }
  return puVar7;
}


