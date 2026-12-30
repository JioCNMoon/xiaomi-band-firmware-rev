// FUN_0c45c87c @ 0xc45c87c  (thumb)

void FUN_0c45c87c(int param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x74);
  if (((iVar1 != 0) && ((1 << (param_2 & 0xff) & *(uint *)(iVar1 + 4)) != 0)) &&
     (*(code **)(iVar1 + 0xc) != (code *)0x0)) {
    (**(code **)(iVar1 + 0xc))(param_1,param_2,2,*(undefined4 *)(iVar1 + 0x14),param_4);
  }
  return;
}


