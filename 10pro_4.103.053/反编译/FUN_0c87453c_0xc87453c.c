// FUN_0c87453c @ 0xc87453c  (thumb)

undefined4 FUN_0c87453c(int param_1)

{
  undefined4 uVar1;
  
  if (*(int *)(param_1 + 0x34) == 0) {
    FUN_0ca4ef40(3,0,0x2ccc14b8,0x2ccc14a8,0x2cdfa040);
    uVar1 = 0xffffffff;
  }
  else {
    uVar1 = func_0x0c5972f0();
    func_0x0c596960(uVar1,0);
    func_0x0c596708(param_1,0xff,0);
    *(byte *)(param_1 + 0x3d) = *(byte *)(param_1 + 0x3d) & 0xfe;
    func_0x0c596960(uVar1,1);
    FUN_0c88eb94(param_1,*(undefined1 *)(param_1 + 0x3c),*(undefined4 *)(param_1 + 0x34));
    func_0x0c596960(uVar1,0);
    func_0x0c596708(param_1,0);
    *(byte *)(param_1 + 0x3d) = *(byte *)(param_1 + 0x3d) & 0xfc | 3;
    func_0x0c596960(uVar1,1);
    uVar1 = 0;
    *(byte *)(param_1 + 0x3d) = *(byte *)(param_1 + 0x3d) & 0xfd;
  }
  return uVar1;
}


