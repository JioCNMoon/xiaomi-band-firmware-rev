// FUN_0c09d000 @ 0xc09d000  (thumb)

void FUN_0c09d000(int *param_1)

{
  int iVar1;
  
  if (((param_1[5] != 0) && (iVar1 = *param_1, iVar1 != 0)) &&
     (*(code **)(iVar1 + 8) != (code *)0x0)) {
    (**(code **)(iVar1 + 8))(iVar1,param_1);
    return;
  }
  return;
}


