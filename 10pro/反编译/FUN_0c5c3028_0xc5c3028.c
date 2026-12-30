// FUN_0c5c3028 @ 0xc5c3028  (thumb)

void FUN_0c5c3028(int param_1,int param_2)

{
  int iVar1;
  
  if (*(char *)(*(int *)(iRam20120364 + 0x2c) + param_2 * 0xc + 1) == '\x02') {
    func_0x0c4c8a70(*(undefined4 *)(param_1 + 0x34),0x666666,0);
  }
  else {
    func_0x0c4c8a70(*(undefined4 *)(param_1 + 0x34),0xffffff,0);
  }
  func_0x0c4c9490(*(undefined4 *)(param_1 + 0x34),0x2cb31d9c);
  func_0x0c4c8bf8(*(undefined4 *)(param_1 + 0x34),0);
  func_0x0c4c8090(*(undefined4 *)(param_1 + 0x34));
  func_0x0c4c8628(*(undefined4 *)(param_1 + 0x34),0xf4,0x200007d1);
  func_0x0c4c9490(*(undefined4 *)(param_1 + 0x34),
                  *(undefined4 *)(*(int *)(iRam20120364 + 0x2c) + param_2 * 0xc + 4));
  func_0x0c4c8090(*(undefined4 *)(param_1 + 0x34));
  iVar1 = func_0x0c4c79b0(*(undefined4 *)(param_1 + 0x34));
  if (0x5f < iVar1) {
    func_0x0c4c8bf8(*(undefined4 *)(param_1 + 0x34),1);
    func_0x0c4c8628(*(undefined4 *)(param_1 + 0x34),0xf0,0x60);
  }
  func_0x0c4c9188(*(undefined4 *)(param_1 + 0x34),1,0x48,0x10);
  iVar1 = FUN_0c3fb834();
  if (iVar1 != 0) {
    func_0x0c4c9188(*(undefined4 *)(param_1 + 0x34),3,0xffffffb8,0x10);
    return;
  }
  func_0x0c4c9188(*(undefined4 *)(param_1 + 0x34),1,0x48,0x10);
  return;
}


