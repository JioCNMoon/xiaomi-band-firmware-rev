// FUN_0c0fb1d0 @ 0xc0fb1d0  (thumb)

int FUN_0c0fb1d0(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  uVar3 = *(undefined4 *)(param_1 + 0x14);
  iVar2 = *(int *)(*(int *)(param_1 + 0x10) + 0x18);
  iVar1 = lv_cache_entry_dec_ref(iVar2);
  if (-1 < iVar1) {
    iVar1 = FUN_0c105290(iVar2 + 0xd0,uVar3,param_3);
    switch(iVar1) {
    case -0x54:
      iVar1 = -0xe;
    }
    FUN_0c12697c(iVar2);
  }
  return iVar1;
}


