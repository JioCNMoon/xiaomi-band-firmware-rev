// FUN_0ca5ed8c @ 0xca5ed8c  (thumb)

uint FUN_0ca5ed8c(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  
  if (param_1 == 0) {
    return 0xffffff96;
  }
  if (*(char *)(param_1 + 0x4d) == '\x01') {
    uVar4 = (uint)*(ushort *)(param_1 + 0x6c);
    if ((uVar4 == 0) && (uVar4 = FUN_0ca5e7fc(2,param_1 + 0x34,0,0,param_4), (int)uVar4 < 0)) {
      return uVar4;
    }
    *(undefined2 *)(param_1 + 0x6e) = *(undefined2 *)(param_2 + 2);
    iVar3 = *(int *)(param_2 + 4);
    if (iVar3 == 0) {
      iVar3 = 0x100007f;
    }
    *(int *)(param_1 + 0x38) = iVar3;
    uVar1 = FUN_0ca5f02c(param_1);
    if (-1 < (int)uVar1) {
      *(undefined2 *)(param_1 + 0x84) = 1;
      *(undefined1 *)(param_1 + 0x68) = 1;
      *(undefined4 *)(param_1 + 0x4a) = 0x3031000;
      *(undefined1 *)(param_1 + 0x6a) = 0xff;
      *(short *)(param_1 + 0x6c) = (short)uVar4;
      FUN_0ca5ef08(param_1);
      uVar2 = FUN_0ca5eee4(param_1 + 0x40);
      *(undefined4 *)(param_1 + 0x44) = uVar2;
      uVar1 = 0;
      *(undefined4 *)(param_1 + 0x8c) = 0;
    }
    return uVar1;
  }
  return 0xffffff96;
}


