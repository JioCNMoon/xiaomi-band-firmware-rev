// FUN_0c0ea0f0 @ 0xc0ea0f0  (thumb)

undefined4 FUN_0c0ea0f0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  code *pcVar5;
  
  iVar4 = *(int *)(*(int *)(param_1 + 0x10) + 0x18);
  iVar3 = iVar4 + 0xd8;
  lv_cache_entry_dec_ref(iVar3);
  piVar1 = *(int **)(iVar4 + 0xd0);
  pcVar5 = *(code **)(*piVar1 + 0x10);
  if (pcVar5 == (code *)0x0) {
    uVar2 = 0xffffff76;
  }
  else {
    uVar2 = (*pcVar5)(piVar1,param_1,param_2,param_3,param_4);
  }
  FUN_0c12697c(iVar3);
  return uVar2;
}


