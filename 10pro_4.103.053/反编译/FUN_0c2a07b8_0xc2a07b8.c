// FUN_0c2a07b8 @ 0xc2a07b8  (thumb)

int FUN_0c2a07b8(int param_1,int param_2,undefined4 param_3,ushort param_4)

{
  int iVar1;
  
  if ((param_4 & *(ushort *)(param_2 + 0x1c0)) != 0x1000) {
    if ((param_1 != 0) && ((int)((uint)*(byte *)(param_1 + 0x65e) << 0x1c) < 0)) {
      FUN_0c29ce60(param_1,0x2cbe93b8);
    }
    *(byte *)(param_2 + 0x1c2) = *(byte *)(param_2 + 0x1c2) & 0xfd;
    FUN_0c296d58(param_1,1);
    FUN_0c296d14(param_1,param_2,1);
    *(byte *)(param_1 + 0xce0) = *(byte *)(param_1 + 0xce0) & 0xf7;
    iVar1 = FUN_0c2b76e0(param_1,param_2 + 0x240,0x2cbe8de4,0x2cbe93dc);
    if (iVar1 == 0) {
      *(int *)(param_2 + 0x2d0) = *(int *)(param_2 + 0x2d0) + 1;
      *(undefined1 *)(*(int *)(param_1 + 0x18) + 0x2de) = 0x1e;
    }
    return iVar1;
  }
  FUN_0c29cd8c(param_1,0x2cbe9398);
  return 8;
}


