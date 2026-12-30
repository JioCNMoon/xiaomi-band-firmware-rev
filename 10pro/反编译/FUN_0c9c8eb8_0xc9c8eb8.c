// FUN_0c9c8eb8 @ 0xc9c8eb8  (thumb)

void FUN_0c9c8eb8(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = *(undefined4 *)(param_1 + 0x94);
  iVar1 = func_0x0ca005e0(uVar2);
  if (iVar1 != 0) {
    func_0x0ca005e0(uVar2);
    func_0x0ca01218();
    func_0x0ca00230(uVar2,0);
  }
  iVar1 = *(int *)(param_1 + 0x80);
  if (iVar1 != 0) {
    aod_alarm_cb(*(undefined4 *)(iVar1 + 0x10));
    aod_alarm_cb(iVar1);
    *(undefined4 *)(param_1 + 0x80) = 0;
  }
  if (*(char *)(param_1 + 0x84) == '\0') {
    *(int *)(param_1 + 0x80) = param_2;
    func_0x0ca00230(uVar2,param_2);
  }
  else if (*(char *)(param_1 + 0x84) == '\x01') {
    if (param_2 == 0) {
      func_0x0ca000c0(param_1,1);
    }
    else {
      *(int *)(param_1 + 0x80) = param_2;
      func_0x0ca00230(uVar2,param_2);
      func_0x0ca00540(param_1,1);
    }
  }
  func_0x0ca010e8(param_1,uRam200eb8b8,param_1 + 0x86);
  return;
}


