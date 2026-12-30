// FUN_0c227fcc @ 0xc227fcc  (thumb)

void FUN_0c227fcc(int param_1,int param_2)

{
  int iVar1;
  
  if ((param_2 == 0) && (*(char *)(param_1 + 0x74) < '\0')) {
    iVar1 = *(int *)(param_1 + 0x8c);
    *(undefined4 *)(param_1 + 100) = *(undefined4 *)(iVar1 + 0x110);
    *(int *)(param_1 + 0x68) = iVar1 + 0x110;
    *(int *)(*(int *)(iVar1 + 0x110) + 4) = param_1 + 100;
    *(int *)(iVar1 + 0x110) = param_1 + 100;
    return;
  }
  if (*(code **)(param_1 + 0x6c) != (code *)0x0) {
    (**(code **)(param_1 + 0x6c))
              (*(undefined4 *)(param_1 + 0x88),param_2,param_1 + 0x74,
               *(undefined4 *)(param_1 + 0x70));
  }
  aod_alarm_cb(param_1);
  return;
}


