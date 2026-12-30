// FUN_0c047588 @ 0xc047588  (thumb)

int FUN_0c047588(int param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  code *pcVar2;
  
  if (*(int *)(*(int *)(param_1 + 0xac) + 0x10) == 0) {
    iVar1 = -0x19;
  }
  else {
    iVar1 = ftp_entry_path(param_1 + 0x4c);
    if ((-1 < iVar1) &&
       (pcVar2 = *(code **)(*(int *)(param_1 + 0xac) + 0x10),
       iVar1 = (*pcVar2)(param_2,0x10f,0,pcVar2,param_4), -1 < iVar1)) {
      if (param_3 == 0) {
        param_3 = 400000;
      }
      else {
        param_3 = param_3 * 1000;
      }
      FUN_0c4791d0(param_3);
      iVar1 = (**(code **)(*(int *)(param_1 + 0xac) + 0x10))(param_2,0x110,0);
    }
    FUN_0c069e8c(param_1 + 0x4c);
  }
  return iVar1;
}


