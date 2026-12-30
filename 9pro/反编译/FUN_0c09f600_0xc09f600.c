// FUN_0c09f600 @ 0xc09f600  (thumb)

undefined4 FUN_0c09f600(int param_1,undefined1 param_2,undefined4 param_3,int param_4)

{
  undefined4 uVar1;
  
  if (param_4 - 7U < 7) {
    *(undefined1 *)(param_1 + 0x75) = param_2;
    *(char *)(param_1 + 0x74) = '\x0f' - (char)param_4;
    func_0x0c4349c0(param_1 + 0x10,0,0x10);
    *(char *)(param_1 + 0x10) = *(char *)(param_1 + 0x74) + -1;
    func_0x0c4349f0(param_1 + 0x11,param_3,param_4);
    func_0x0c4349c0(param_4 + 1 + param_1 + 0x10,0,*(undefined1 *)(param_1 + 0x74));
    *(undefined1 *)(param_1 + 0x1f) = 1;
    func_0x0c4349f0(param_1 + 1,param_3,param_4);
    *(uint *)(param_1 + 0x78) = *(uint *)(param_1 + 0x78) | 1;
    uVar1 = FUN_0c09f572(param_1);
  }
  else {
    uVar1 = 0xfffffff3;
  }
  return uVar1;
}


