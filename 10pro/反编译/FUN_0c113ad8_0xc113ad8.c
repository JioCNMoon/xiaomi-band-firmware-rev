// FUN_0c113ad8 @ 0xc113ad8  (FUN_0c3a2658)

bool FUN_0c113ad8(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  code *pcVar2;
  
  pcVar2 = *(code **)(*(int *)(param_1 + 0xb0) + 0x14);
  if (pcVar2 != (code *)0x0) {
    iVar1 = (*pcVar2)(*(int *)(param_1 + 0xb0),param_2,param_2,param_2 >> 0x1f,param_4);
    return iVar1 == 0;
  }
  return false;
}


