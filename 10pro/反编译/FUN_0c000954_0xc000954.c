// FUN_0c000954 @ 0xc000954  (FUN_0c3a2658)

undefined4 FUN_0c000954(void)

{
  undefined4 uVar1;
  int extraout_r1;
  int iVar2;
  
  if ((uRame000ed90 & 0xff00) == 0) {
    uVar1 = 0xffffffff;
  }
  else {
    func_0x0c164380();
    iVar2 = 0;
    do {
      *(int *)(extraout_r1 + 0x98) = iVar2;
      iVar2 = iVar2 + 1;
      *(undefined4 *)(extraout_r1 + 0xa0) = 0;
    } while (iVar2 != 8);
    uVar1 = 0;
    *(undefined4 *)(extraout_r1 + 0xc0) = 0;
    *(undefined4 *)(extraout_r1 + 0xc4) = 0;
    *(uint *)(extraout_r1 + 0xc0) = *(uint *)(extraout_r1 + 0xc0) & 0xffffff00 | 0x22;
    *(uint *)(extraout_r1 + 0xc0) = *(uint *)(extraout_r1 + 0xc0) & 0xffff00ff | 0x7700;
    *(uint *)(extraout_r1 + 0xc0) = *(uint *)(extraout_r1 + 0xc0) & 0xff00ffff | 0x440000;
    *(uint *)(extraout_r1 + 0xc0) = *(uint *)(extraout_r1 + 0xc0) & 0xffffff;
  }
  return uVar1;
}


