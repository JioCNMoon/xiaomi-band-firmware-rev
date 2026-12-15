// FUN_0cb1aa12 @ 0xcb1aa12  (thumb)

/* WARNING: Removing unreachable block (ram,0x0cb1aa3e) */

bool FUN_0cb1aa12(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = 7;
  uVar2 = 0;
  do {
    uVar2 = uVar2 | *(uint *)(param_1 + iVar1 * 4) ^ *(uint *)(param_2 + iVar1 * 4);
    iVar1 = iVar1 + -1;
  } while (-1 < iVar1);
  return uVar2 == 0;
}


