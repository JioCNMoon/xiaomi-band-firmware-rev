// FUN_0c63b764 @ 0xc63b764  (thumb)

void FUN_0c63b764(int param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iStack_2c;
  int iStack_28;
  int iStack_24;
  
  iVar2 = iRam20106758;
  if (iRam20106758 != 0) {
    iVar1 = param_1;
    FUN_0ca4ef40(6,0,0x2cc51764,0x2cc4e0d8,0x2cdc926c,param_1);
    if (param_1 == 0) {
      if ((((*param_2 == 0xe) && (param_2[1] == 2)) && (param_2[2] == 8)) && (1 < param_2[3])) {
        if ((*(char *)param_2[4] == '\x03') &&
           (iVar3 = *(int *)((char *)param_2[4] + 8), iVar3 != 0)) {
          iStack_2c = param_1;
          iStack_28 = param_1;
          iStack_24 = param_1;
          FUN_0ca46c20(iVar3,0x2cc517f4,&iStack_2c,&iStack_28,&iStack_24);
          if (((iStack_2c == 6) && (iStack_28 == 3)) && ((iStack_24 == 2 || (iStack_24 == 4)))) {
            FUN_0ca4ef40(3,0,0x2cc51800,0x2cc4e0d8,0x2cdc926c,iVar1);
            *(undefined4 *)(iVar2 + 0x78) = 0xffffffff;
            if (((iStack_2c == 6) && (iStack_28 == 3)) && (iStack_24 == 2)) {
              *(undefined1 *)(iVar2 + 0x7c) = 0;
            }
            else {
              *(undefined1 *)(iVar2 + 0x7d) = 0;
            }
            func_0x0c596140(iVar2 + 0x128,iVar2 + 0x78);
          }
        }
        else {
          FUN_0ca4ef40(3,0,0x2cc517c8,0x2cc4e0d8,0x2cdc926c,iVar1);
        }
      }
    }
    else if (0 < *param_2) {
      iVar2 = 0;
      do {
        iVar3 = iVar2 * 0x10;
        iVar1 = param_2[1] + iVar2 * 0x10;
        iVar2 = iVar2 + 1;
        FUN_0ca4ef40(6,0,0x2cc51788,0x2cc4e0d8,0x2cdc926c,*(undefined4 *)(param_2[1] + iVar3),
                     *(undefined4 *)(iVar1 + 4),*(undefined4 *)(iVar1 + 8),
                     *(undefined4 *)(iVar1 + 0xc));
      } while (iVar2 < *param_2);
    }
  }
  return;
}


