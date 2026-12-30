// FUN_0c0ead54 @ 0xc0ead54  (thumb)

int FUN_0c0ead54(int param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  code *pcVar2;
  
  if (*(int *)(*(int *)(param_1 + 0xa4) + 0x10) == 0) {
    iVar1 = -0x19;
  }
  else {
    iVar1 = lv_cache_entry_dec_ref(param_1 + 0x44);
    if ((-1 < iVar1) &&
       (pcVar2 = *(code **)(*(int *)(param_1 + 0xa4) + 0x10),
       iVar1 = (*pcVar2)(param_2,0x10f,0,pcVar2,param_4), -1 < iVar1)) {
      if (param_3 == 0) {
        param_3 = 400000;
      }
      else {
        param_3 = param_3 * 1000;
      }
      FUN_0c148a00(param_3);
      iVar1 = (**(code **)(*(int *)(param_1 + 0xa4) + 0x10))(param_2,0x110,0);
    }
    FUN_0c12697c(param_1 + 0x44);
  }
  return iVar1;
}


