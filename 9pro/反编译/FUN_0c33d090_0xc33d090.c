// FUN_0c33d090 @ 0xc33d090  (thumb)

void FUN_0c33d090(int param_1,undefined4 param_2,uint param_3,undefined4 param_4)

{
  int iVar1;
  code *pcVar2;
  
  if (((param_1 != 0) && (*(int *)(param_1 + 4) != 0)) &&
     (*(int *)(*(int *)(param_1 + 4) + 0x18) != 0)) {
    if (((param_3 & 0xfb) == 2) && (iVar1 = FUN_0c3413d0(7), iVar1 != 0)) {
      FUN_0c06b0e8(7,0x2c6f9fda,0x2c6fc789);
    }
    pcVar2 = *(code **)(*(int *)(param_1 + 4) + 0x18);
    (*pcVar2)(param_1,param_2,param_3,pcVar2,param_4);
  }
  return;
}


