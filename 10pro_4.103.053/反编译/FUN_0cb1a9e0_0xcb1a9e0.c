// FUN_0cb1a9e0 @ 0xcb1a9e0  (thumb)

/* WARNING: Removing unreachable block (ram,0x0cb1aa0e) */

undefined4 FUN_0cb1a9e0(int param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  
  iVar2 = 7;
  while( true ) {
    uVar3 = *(uint *)(param_1 + iVar2 * 4);
    uVar1 = *(uint *)(param_2 + iVar2 * 4);
    if (uVar1 < uVar3) {
      return 1;
    }
    if (uVar3 < uVar1) break;
    iVar2 = iVar2 + -1;
    if (iVar2 < 0) {
      return 0;
    }
  }
  return 0xffffffff;
}


