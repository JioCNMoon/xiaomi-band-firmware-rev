// FUN_0c0b1314 @ 0xc0b1314  (thumb)

void FUN_0c0b1314(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  int iVar1;
  uint uVar2;
  undefined1 auStack_38 [32];
  
  func_0x0c4349c0(auStack_38,0,0x20);
  FUN_0c0a36d4(param_1 + 0x140);
  *(undefined4 *)(param_1 + 0x138) = param_2;
  *(undefined4 *)(param_1 + 0x13c) = param_3;
  if (*(int *)(param_1 + 0x18) == 0) {
    *(undefined4 *)(param_1 + 0x18) = 0x30;
  }
  uVar2 = *(uint *)(param_1 + 0x10);
  if ((int)uVar2 < 0) {
    if (*(uint *)(param_1 + 0x18) < 0x30) {
      uVar2 = *(uint *)(param_1 + 0x18) + 1 >> 1;
    }
    else {
      uVar2 = 0;
    }
  }
  iVar1 = fs_seek(param_1 + 0x20,auStack_38,0x100);
  if (iVar1 == 0) {
    indev_pointer_proc(param_1,param_4,param_5,uVar2);
  }
  return;
}


