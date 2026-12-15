// FUN_0c153128 @ 0xc153128  (thumb)

undefined4 FUN_0c153128(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  
  if (*(int *)(param_1 + 0x20) != 0) {
    return 0;
  }
  iVar1 = FUN_0c145e90(param_2,0,1,param_4,param_4);
  if (iVar1 != 0) {
    iVar2 = FUN_0c145ffc(param_2);
    if (iVar2 != 0) {
      *(undefined4 *)(iVar1 + 0x6c) = 2;
      *(undefined4 *)(param_1 + 4) = param_2;
      *(int *)(param_1 + 8) = iVar1 + 0x38;
      *(int *)(param_1 + 0x20) = iVar1;
      switch(*(undefined1 *)(iVar1 + 4)) {
      case 0:
        FUN_0c15504c(param_1,*(undefined4 *)(iVar1 + 0x70),iVar1 + 8);
        iVar1 = *(int *)(param_1 + 0x20);
        break;
      case 1:
        FUN_0c1537e4(param_1,*(undefined4 *)(iVar1 + 0x70),iVar1 + 8);
        iVar1 = *(int *)(param_1 + 0x20);
        break;
      case 2:
        FUN_0c1540c0(param_1,*(undefined4 *)(iVar1 + 0x70),iVar1 + 8);
        iVar1 = *(int *)(param_1 + 0x20);
        break;
      case 3:
        FUN_0c156458(param_1,*(undefined4 *)(iVar1 + 0x70),iVar1 + 8);
        iVar1 = *(int *)(param_1 + 0x20);
        break;
      case 4:
        FUN_0c1564d0(param_1,*(undefined4 *)(iVar1 + 0x70),iVar1 + 8);
        iVar1 = *(int *)(param_1 + 0x20);
        break;
      case 5:
        FUN_0c1562f0(param_1,*(undefined4 *)(iVar1 + 0x70),iVar1 + 8);
        iVar1 = *(int *)(param_1 + 0x20);
        break;
      case 6:
        FUN_0c1562a8(param_1,*(undefined4 *)(iVar1 + 0x70),iVar1 + 8);
        iVar1 = *(int *)(param_1 + 0x20);
        break;
      case 7:
        FUN_0c1564f4(param_1,*(undefined4 *)(iVar1 + 0x70));
        iVar1 = *(int *)(param_1 + 0x20);
        break;
      case 8:
        FUN_0c1532f4(param_1,*(undefined4 *)(iVar1 + 0x70),iVar1 + 8);
        iVar1 = *(int *)(param_1 + 0x20);
        break;
      case 9:
        FUN_0c15a190(param_1,*(undefined4 *)(iVar1 + 0x70));
        iVar1 = *(int *)(param_1 + 0x20);
        break;
      case 10:
        FUN_0c1582fc(param_1,*(undefined4 *)(iVar1 + 0x70),iVar1 + 8);
        iVar1 = *(int *)(param_1 + 0x20);
      }
      *(undefined4 *)(iVar1 + 0x6c) = 3;
      *(undefined4 *)(param_1 + 0x20) = 0;
      FUN_0c145e78();
      return 1;
    }
    *(undefined4 *)(iVar1 + 0x6c) = 4;
  }
  return 0xffffffff;
}


