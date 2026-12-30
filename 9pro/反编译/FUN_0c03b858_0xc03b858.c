// FUN_0c03b858 @ 0xc03b858  (thumb)

int FUN_0c03b858(int param_1,uint param_2,int *param_3,undefined4 param_4)

{
  short sVar1;
  int iVar2;
  int iVar3;
  
  while( true ) {
    iVar3 = FUN_0c03aae4(param_1 + 0x18);
    iVar2 = iRam200b11d0;
    if (iVar3 != 0) {
      sVar1 = *(short *)(param_1 + 0x22);
      *(short *)(param_1 + 0x22) = sVar1 + -1;
      if (*(short *)(param_1 + 0x20) == sVar1) {
        FUN_0c2fa58c(param_1 + 0x68,4);
      }
      *param_3 = iVar3;
      return 0;
    }
    if ((param_2 & 0x40) != 0) break;
    *(int *)(iRam200b11d0 + 0x4c) = param_1;
    *(short *)(param_1 + 0x12) = *(short *)(param_1 + 0x12) + 1;
    *(undefined2 *)(iVar2 + 0x22) = 0;
    if (*(int *)(iVar2 + 0xc) < 1) {
      FUN_0c064b8a(0x2c5d8dff,0xb9,0,*(int *)(iVar2 + 0xc),param_4);
    }
    iVar3 = FUN_0c03b75c(iVar2,1);
    *(undefined1 *)(iVar2 + 0x1c) = 7;
    FUN_0c03b538(iVar2,param_1);
    if (iVar3 != 0) {
      FUN_0c06ec7c(iRam200b11d0,iVar2);
    }
    if (*(short *)(iVar2 + 0x22) != 0) {
      return -(int)*(short *)(iVar2 + 0x22);
    }
  }
  return -0xb;
}


