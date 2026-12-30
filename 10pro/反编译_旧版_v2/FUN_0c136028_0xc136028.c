// FUN_0c136028 @ 0xc136028  (FUN_0c3a2658)

void FUN_0c136028(void)

{
  bool bVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int *piVar4;
  int *piVar5;
  int extraout_r1;
  byte bVar6;
  undefined4 uVar7;
  
  puVar2 = puRam200f37dc;
  bVar6 = 0;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    uVar7 = getBasePriority();
    bVar6 = (byte)uVar7;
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
      piVar5 = (int *)0xc;
      do {
        piVar4 = piVar5;
        piVar5 = (int *)*piVar4;
      } while (piVar5 != (int *)0x0);
      *piVar4 = extraout_r1;
      return;
    }
    puVar3 = (undefined4 *)*puRam200f37dc;
    *puRam200f37dc = 0;
    puRam200f37dc = puVar3;
    *(undefined2 *)(puVar2 + 1) = 0;
    puVar2[2] = 0;
  }
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority((uint)bVar6);
  }
  return;
}


