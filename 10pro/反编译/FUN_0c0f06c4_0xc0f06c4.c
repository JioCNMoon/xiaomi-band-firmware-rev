// FUN_0c0f06c4 @ 0xc0f06c4  (thumb)

int FUN_0c0f06c4(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  code *pcVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  iVar4 = *(int *)(param_1 + 0x14);
  iVar5 = *(int *)(*(int *)(param_1 + 0x10) + 0x18);
  iVar3 = iVar5 + 0x8064;
  iVar1 = lv_cache_entry_dec_ref(iVar3);
  if (-1 < iVar1) {
    if (param_2 == 0x303) {
      FUN_0c0fa610(*(undefined4 *)(param_1 + 0x10),param_3,0x100,0x303,param_4);
      cz0J(param_3,iVar4 + 6);
    }
    else {
      iVar1 = *(int *)((uint)*(byte *)(iVar5 + 0x8060) * 8 + 0x200eef24);
      pcVar2 = *(code **)(*(int *)(iVar1 + 0x10) + 0x14);
      if (pcVar2 == (code *)0x0) {
        iVar1 = -0x19;
      }
      else {
        iVar1 = (*pcVar2)(iVar1,param_2,param_3);
      }
    }
    FUN_0c12697c(iVar3);
  }
  return iVar1;
}


