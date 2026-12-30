// FUN_0c9a77f2 @ 0xc9a77f2  (thumb)

void FUN_0c9a77f2(int param_1,int param_2)

{
  int iVar1;
  
  if (*(int *)(param_2 + 0x53c) == 0) {
    func_0x0ca008d0();
    *(undefined4 *)(param_2 + 0x534) = 0;
    return;
  }
  if (0 < *(int *)(param_2 + 0x53c)) {
    iVar1 = 0;
    do {
      aod_alarm_cb(*(undefined4 *)(param_1 + iVar1 * 8));
      iVar1 = iVar1 + 1;
      param_1 = *(int *)(param_2 + 0x534);
    } while (iVar1 < *(int *)(param_2 + 0x53c));
  }
  func_0x0ca008d0();
  *(undefined4 *)(param_2 + 0x534) = 0;
  return;
}


