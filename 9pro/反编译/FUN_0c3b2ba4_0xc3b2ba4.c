// FUN_0c3b2ba4 @ 0xc3b2ba4  (thumb)

void FUN_0c3b2ba4(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  
  FUN_0c3b2b84();
  for (iVar1 = iRam200d680c; iVar1 != 0x200d6808; iVar1 = *(int *)(iVar1 + 4)) {
    (**(code **)(iVar1 + 8))(param_1,param_2);
  }
  return;
}


