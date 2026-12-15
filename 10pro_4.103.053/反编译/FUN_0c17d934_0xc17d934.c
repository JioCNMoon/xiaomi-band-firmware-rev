// FUN_0c17d934 @ 0xc17d934  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c177042) */

uint FUN_0c17d934(int param_1)

{
  int iVar1;
  undefined1 auStack_14 [4];
  uint uVar2;
  
  if (param_1 == 0) {
    FUN_0c1446a4();
    iVar1 = FUN_0c145444();
  }
  else {
    FUN_0c143e98();
    iVar1 = FUN_0c145444();
  }
  if (iVar1 != 0) {
    uVar2 = *(uint *)(iVar1 + 0x10) & 0xffffff;
    return (uint)CONCAT12((char)(uVar2 >> 0x10),
                          CONCAT11((char)(uVar2 >> 8),(char)*(uint *)(iVar1 + 0x10)));
  }
  auStack_14._0_3_ = CONCAT12(uRam2cd869e5,uRam2cd869e3);
  return CONCAT13(0,auStack_14._0_3_);
}


