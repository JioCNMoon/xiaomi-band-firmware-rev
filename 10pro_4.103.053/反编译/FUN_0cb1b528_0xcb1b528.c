// FUN_0cb1b528 @ 0xcb1b528  (thumb)

/* WARNING: Removing unreachable block (ram,0x0cb1b564) */

void FUN_0cb1b528(int param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = 0;
  do {
    iVar2 = param_2 + (7 - uVar1) * 4;
    *(uint *)(param_1 + uVar1 * 4) =
         (uint)*(byte *)(iVar2 + 1) << 0x10 | (uint)*(byte *)(param_2 + (7 - uVar1) * 4) << 0x18 |
         (uint)*(byte *)(iVar2 + 2) << 8 | (uint)*(byte *)(iVar2 + 3);
    uVar1 = uVar1 + 1;
  } while (uVar1 < 8);
  return;
}


