// algo_sleep_status_change_cb @ 0xc17602c  (thumb)

int algo_sleep_status_change_cb
              (int param_1,undefined8 *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  undefined8 uVar3;
  
  iVar1 = func_0x0c152346(param_3,param_4,0x29);
  if (&stack0xffffffe8 < *(undefined1 **)(*(int *)(param_1 + 0x18) + 0x78)) {
    func_0x0c1509d8(param_1);
  }
  else {
    if (*(char *)(iVar1 + 0x11) == '\0') {
      uVar3 = func_0x0c14ec14(param_1);
      iVar2 = (int)((ulonglong)uVar3 >> 0x20);
      if (iVar2 != 6) {
        if (iVar2 == 2) {
          uVar3 = 0x300000000;
        }
        *param_2 = uVar3;
        return iVar1;
      }
      return 0;
    }
    func_0x0c4751e4(param_1);
  }
  return 0;
}


