// FUN_0c0e99b4 @ 0xc0e99b4  (thumb)

void FUN_0c0e99b4(int param_1)

{
  int iVar1;
  
  if (param_1 < 2) {
    FUN_0c06b0e8(6,0x2c641cbb,0x2c7439c5,0x2c645d29,param_1);
    iVar1 = param_1 * 0x2f8;
    *(undefined4 *)(iVar1 + 0x200ba774) = 0xffffffff;
    *(undefined4 *)(iVar1 + 0x200ba778) = 0;
    *(undefined1 *)(iVar1 + 0x200ba7d8) = 1;
    *(undefined4 *)(iVar1 + 0x200ba790) = 0;
    *(undefined4 *)(iVar1 + 0x200ba794) = 0;
    *(undefined2 *)(iVar1 + 0x200ba77c) = 0;
    func_0x0c4349c0(iVar1 + 0x200ba77e,0,0x10);
    func_0x0c4349c0(iVar1 + 0x200ba798,0,0x40);
    if (*(int *)(iVar1 + 0x200ba7e0) != 0) {
      FUN_0c070790();
      *(undefined4 *)(iVar1 + 0x200ba7e0) = 0;
    }
    *(undefined4 *)(param_1 * 0x2f8 + 0x200ba7e4) = 0;
  }
  else {
    FUN_0c06b0e8(3,0x2c641c82,0x2c7439c5,0x2c645d29,param_1);
  }
  return;
}


