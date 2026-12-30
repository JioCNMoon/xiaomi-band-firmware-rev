// FUN_0c03b7d4 @ 0xc03b7d4  (thumb)

int FUN_0c03b7d4(int param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  
  while( true ) {
    iVar1 = iRam200b11d0;
    if (*(short *)(param_1 + 0x22) < *(short *)(param_1 + 0x20)) {
      return 0;
    }
    if ((param_2 & 0x40) != 0) break;
    *(int *)(iRam200b11d0 + 0x4c) = param_1;
    *(short *)(param_1 + 0x10) = *(short *)(param_1 + 0x10) + 1;
    *(undefined2 *)(iVar1 + 0x22) = 0;
    if (*(int *)(iVar1 + 0xc) < 1) {
      FUN_0c064b8a(0x2c5d8de7,0x10e,0,*(int *)(iVar1 + 0xc),param_4);
    }
    iVar2 = FUN_0c03b75c(iVar1,1);
    *(undefined1 *)(iVar1 + 0x1c) = 8;
    FUN_0c03b538(iVar1,param_1 + 8);
    if (iVar2 != 0) {
      FUN_0c06ec7c(iRam200b11d0,iVar1);
    }
    if (*(short *)(iVar1 + 0x22) != 0) {
      return -(int)*(short *)(iVar1 + 0x22);
    }
  }
  return -0xb;
}


