// FUN_0c88fb88 @ 0xc88fb88  (thumb)

void FUN_0c88fb88(int param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  
  if (param_1 == 0) {
    return;
  }
  if (((*(int *)(param_1 + 0x30) != 0) && (*(byte *)(param_1 + 0x34) != param_2)) &&
     (*(int *)(param_1 + 8) != 0)) {
    iVar1 = func_0x0c597298();
    if ((iVar1 == 0) || (iVar2 = func_0x0c596168(iVar1,0x2cdfad84), iVar2 == 0)) {
      (**(code **)(param_1 + 8))
                (*(undefined4 *)(param_1 + 0x30),*(undefined4 *)(param_1 + 0x28),param_2,
                 *(code **)(param_1 + 8),param_4);
      *(char *)(param_1 + 0x34) = (char)param_2;
      return;
    }
    *(byte *)(iVar1 + 0xae) = *(byte *)(iVar1 + 0xae) | 2;
    (**(code **)(param_1 + 8))
              (*(undefined4 *)(param_1 + 0x30),*(undefined4 *)(param_1 + 0x28),param_2);
    *(byte *)(iVar1 + 0xae) = *(byte *)(iVar1 + 0xae) & 0xfd;
    *(char *)(param_1 + 0x34) = (char)param_2;
  }
  return;
}


