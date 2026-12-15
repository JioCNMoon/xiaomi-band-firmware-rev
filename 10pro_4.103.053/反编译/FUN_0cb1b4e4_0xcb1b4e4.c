// FUN_0cb1b4e4 @ 0xcb1b4e4  (thumb)

/* WARNING: Removing unreachable block (ram,0x0cb1b526) */

void FUN_0cb1b4e4(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  
  uVar2 = 0;
  do {
    iVar1 = param_1 + (7 - uVar2) * 4;
    *(char *)(param_1 + (7 - uVar2) * 4) =
         (char)((uint)*(undefined4 *)(param_2 + uVar2 * 4) >> 0x18);
    *(char *)(iVar1 + 1) = (char)((uint)*(undefined4 *)(param_2 + uVar2 * 4) >> 0x10);
    *(char *)(iVar1 + 2) = (char)((uint)*(undefined4 *)(param_2 + uVar2 * 4) >> 8);
    *(char *)(iVar1 + 3) = (char)*(undefined4 *)(param_2 + uVar2 * 4);
    uVar2 = uVar2 + 1;
  } while (uVar2 < 8);
  return;
}


