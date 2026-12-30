// FUN_0c188e70 @ 0xc188e70  (thumb)

undefined4 FUN_0c188e70(int param_1,undefined1 param_2,undefined4 param_3,int param_4)

{
  undefined4 uVar1;
  
  if (param_4 - 7U < 7) {
    *(char *)(param_1 + 0x10) = '\x0e' - (char)param_4;
    *(undefined1 *)(param_1 + 0x75) = param_2;
    *(char *)(param_1 + 0x74) = '\x0f' - (char)param_4;
    *(undefined4 *)(param_1 + 0x19) = 0;
    *(undefined4 *)(param_1 + 0x11) = 0;
    *(undefined4 *)(param_1 + 0x15) = 0;
    *(undefined4 *)(param_1 + 0x1c) = 0;
    func_0x0c4c8db0(param_1 + 0x11,param_3,param_4);
    func_0x0c4c8980(param_1 + param_4 + 0x11,0,*(undefined1 *)(param_1 + 0x74));
    *(undefined1 *)(param_1 + 0x1f) = 1;
    func_0x0c4c8db0(param_1 + 1,param_3,param_4);
    *(uint *)(param_1 + 0x78) = *(uint *)(param_1 + 0x78) | 1;
    uVar1 = FUN_0c188cfc(param_1);
  }
  else {
    uVar1 = 0xfffffff3;
  }
  return uVar1;
}


