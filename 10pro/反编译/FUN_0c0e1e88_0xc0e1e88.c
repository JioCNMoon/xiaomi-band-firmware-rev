// FUN_0c0e1e88 @ 0xc0e1e88  (thumb)

int FUN_0c0e1e88(int param_1,int param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  code *pcVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  iVar4 = *(int *)(param_1 + 0x14);
  iVar5 = *(int *)(*(int *)(param_1 + 0x10) + 0x18);
  iVar3 = *(int *)(iVar5 + 0x1c);
  iVar1 = lv_cache_entry_dec_ref(iVar5 + 4);
  if (iVar1 < 0) {
    return iVar1;
  }
  if (param_2 == 0x90e) {
    if (param_3 == 0) {
      if (iVar4 != *(int *)(iVar5 + 0x20)) {
        iVar1 = -0x16;
        goto LAB_0c0e1ec4;
      }
      *(undefined4 *)(iVar5 + 0x20) = 0;
    }
    else {
      if (*(int *)(iVar5 + 0x20) != 0) {
        iVar1 = -0x10;
        goto LAB_0c0e1ec4;
      }
      *(int *)(iVar5 + 0x20) = iVar4;
    }
    iVar1 = 0;
  }
  else {
    pcVar2 = *(code **)(iVar3 + 8);
    if (pcVar2 == (code *)0x0) {
      iVar1 = -0x19;
    }
    else {
      iVar1 = (*pcVar2)(iVar3,param_2,param_3,pcVar2,param_4);
    }
  }
LAB_0c0e1ec4:
  FUN_0c12697c(iVar5 + 4);
  return iVar1;
}


