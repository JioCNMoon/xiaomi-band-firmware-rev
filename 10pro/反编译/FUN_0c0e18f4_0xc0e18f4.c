// FUN_0c0e18f4 @ 0xc0e18f4  (thumb)

uint FUN_0c0e18f4(int param_1,undefined4 param_2,undefined4 param_3)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  
  iVar3 = *(int *)(*(int *)(param_1 + 0x10) + 0x18);
  if (iVar3 == 0) {
    FUN_0c124180(0x2cb24060,0x14b,0);
  }
  else if (*(char *)(iVar3 + 0x22) == '\0') {
    uVar1 = lv_cache_entry_dec_ref(iVar3 + 0x10);
    if ((int)uVar1 < 0) {
      return uVar1;
    }
    uVar1 = FUN_0c0e1314(iVar3,param_2,*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc),
                         param_3);
    if (0 < (int)uVar1) {
      uVar2 = *(uint *)(param_1 + 8);
      *(uint *)(param_1 + 8) = uVar2 + uVar1;
      *(uint *)(param_1 + 0xc) =
           *(int *)(param_1 + 0xc) + ((int)uVar1 >> 0x1f) + (uint)CARRY4(uVar2,uVar1);
    }
    FUN_0c12697c(iVar3 + 0x10);
    return uVar1;
  }
  return 0xfffffff3;
}


