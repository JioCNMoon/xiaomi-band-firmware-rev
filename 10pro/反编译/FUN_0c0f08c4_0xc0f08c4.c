// FUN_0c0f08c4 @ 0xc0f08c4  (thumb)

int FUN_0c0f08c4(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uStack_20;
  
  uStack_20 = param_4;
  iVar1 = func_0x0c4c85b0(param_2);
  iVar4 = *(int *)(param_1 + 0x18);
  iVar1 = -(iVar1 + 10U & 0xfffffff8);
  iVar2 = lv_cache_entry_dec_ref(iVar4 + 0x8064);
  if (-1 < iVar2) {
    *(char *)((int)&uStack_20 + iVar1) = *(char *)(iVar4 + 0x8060) + '0';
    *(undefined1 *)((int)&uStack_20 + iVar1 + 1) = 0x3a;
    *(undefined1 *)((int)&uStack_20 + iVar1 + 2) = 0;
    uVar3 = cz0J((int)&uStack_20 + iVar1,param_2);
    iVar2 = Dyo(iVar4,uVar3,param_3);
    FUN_0c12697c(iVar4 + 0x8064);
  }
  return iVar2;
}


