// FUN_0c135f48 @ 0xc135f48  (FUN_0c3a2658)

undefined4 * FUN_0c135f48(void)

{
  bool bVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  int *piVar5;
  int *piVar6;
  int extraout_r1;
  byte bVar7;
  undefined4 uVar8;
  uint uVar9;
  
  uVar9 = 0;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    uVar9 = getCurrentExceptionNumber();
    uVar9 = uVar9 & 0x1f;
  }
  if ((uVar9 == 0) && (iVar3 = func_0x0c145f60(), puVar4 = puRam200f37dc, iVar3 == 0)) {
    uVar9 = 0;
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      uVar9 = getBasePriority();
    }
    bVar7 = (byte)uVar9;
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      setBasePriority(0x80);
    }
    if (puRam200f37dc == (undefined4 *)0x0) {
      uRam200c89c2 = uRam200c89c2 - 1;
      bVar1 = (bool)isCurrentModePrivileged();
      if (bVar1) {
        setBasePriority(uVar9 & 0xff);
      }
      iVar3 = func_0x0c146a98(0x200f37c8,0x200c89c2,uVar9 & 0xff);
      puVar4 = puRam200f37d8;
      if (iVar3 < 0) {
        return (undefined4 *)0x0;
      }
      uVar9 = 0;
      bVar1 = (bool)isCurrentModePrivileged();
      if (bVar1) {
        uVar9 = getBasePriority();
      }
      bVar7 = (byte)uVar9;
      bVar1 = (bool)isCurrentModePrivileged();
      if (bVar1) {
        setBasePriority(0x80);
      }
      if (puRam200f37d8 != (undefined4 *)0x0) {
        *(undefined2 *)(puRam200f37d8 + 1) = 0;
        puVar2 = puRam200f37d8 + 2;
        puRam200f37d8 = (undefined4 *)*puRam200f37d8;
        *puVar2 = 0;
        *puVar4 = 0;
        bVar1 = (bool)isCurrentModePrivileged();
        if (!bVar1) {
          return puVar4;
        }
        setBasePriority(uVar9 & 0xff);
        return puVar4;
      }
      goto LAB_0c136002;
    }
    uRam200c89c2 = uRam200c89c2 - 1;
    uVar9 = (uint)uRam200c89c2 << 0x10;
    puVar2 = (undefined4 *)*puRam200f37dc;
    if (-1 < (int)uVar9) {
      *puRam200f37dc = 0;
      puRam200f37dc = puVar2;
      *(undefined2 *)(puVar4 + 1) = 0;
      puVar4[2] = 0;
      goto LAB_0c135f86;
    }
  }
  else {
    puVar4 = puRam200f37dc;
    bVar7 = 0;
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      uVar8 = getBasePriority();
      bVar7 = (byte)uVar8;
    }
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      setBasePriority(0x80);
    }
    if (puRam200f37dc == (undefined4 *)0x0) {
LAB_0c135f86:
      bVar1 = (bool)isCurrentModePrivileged();
      if (bVar1) {
        setBasePriority((uint)bVar7);
      }
      return puVar4;
    }
    uRam200c89c2 = uRam200c89c2 - 1;
    uVar9 = (uint)uRam200c89c2;
    puVar2 = (undefined4 *)*puRam200f37dc;
    if (-1 < (int)(uVar9 << 0x10)) {
      *puRam200f37dc = 0;
      puRam200f37dc = puVar2;
      *(undefined2 *)(puVar4 + 1) = 0;
      puVar4[2] = 0;
      goto LAB_0c135f86;
    }
  }
  puRam200f37dc = puVar2;
  bVar7 = (byte)uVar9;
  func_0x0c124180(0x2cb2a678,0x93,0);
LAB_0c136002:
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority((uint)bVar7);
  }
  func_0x0c124180(0x2cb2a678,0xf7,puVar4,(uint)bVar7);
  puVar4 = puRam200f37dc;
  bVar7 = 0;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    uVar8 = getBasePriority();
    bVar7 = (byte)uVar8;
  }
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority(0x80);
  }
  if (puRam200f37dc != (undefined4 *)0x0) {
    uRam200c89c2 = uRam200c89c2 - 1;
    if ((int)((uint)uRam200c89c2 << 0x10) < 0) {
      puRam200f37dc = (undefined4 *)*puRam200f37dc;
      func_0x0c124180(0x2cb2a678,0x93,0);
      iRam00000014 = iRam00000014 + *(int *)(extraout_r1 + 8);
      *(undefined4 *)(extraout_r1 + 8) = 0;
      piVar6 = (int *)0xc;
      do {
        piVar5 = piVar6;
        piVar6 = (int *)*piVar5;
      } while (piVar6 != (int *)0x0);
      *piVar5 = extraout_r1;
      return (undefined4 *)0x0;
    }
    puVar2 = (undefined4 *)*puRam200f37dc;
    *puRam200f37dc = 0;
    puRam200f37dc = puVar2;
    *(undefined2 *)(puVar4 + 1) = 0;
    puVar4[2] = 0;
  }
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority((uint)bVar7);
  }
  return puVar4;
}


