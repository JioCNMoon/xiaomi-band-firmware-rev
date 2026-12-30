// FUN_0c9c135c @ 0xc9c135c  (thumb)

void FUN_0c9c135c(int param_1)

{
  ushort uVar1;
  undefined1 uVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  
  if (param_1 == 0) {
    FUN_0c130d20(3,0x2ccb1810,0x2cb8991c,0x2cdbcb40);
  }
  else if (*(char *)(param_1 + 0x18) == '\0') {
    iVar6 = param_1 + 0x24;
    *(undefined1 *)(param_1 + 0x18) = 1;
    do {
      for (iVar5 = *(int *)(iVar6 + 4); iVar5 != iVar6; iVar5 = *(int *)(iVar5 + 4)) {
        uVar1 = *(ushort *)(iVar5 + 0x18);
        switch(uVar1 >> 0xc) {
        case 1:
          FUN_0c9c2e94(uVar1,iVar5);
          break;
        case 2:
          FUN_0c9c4070(uVar1,iVar5);
          break;
        case 3:
          FUN_0c9c6174(uVar1,iVar5);
          break;
        case 4:
          statistics(uVar1,iVar5);
          break;
        case 5:
          FUN_0c9c19b8(uVar1,iVar5);
        }
      }
      iVar6 = iVar6 + 8;
      iVar5 = iRam2013fe74;
    } while (param_1 + 0x9c != iVar6);
    for (; iVar5 != 0x2013fe70; iVar5 = *(int *)(iVar5 + 4)) {
      if (param_1 == iVar5) {
        uVar3 = FsType();
        if (*(byte *)(param_1 + 0x19) != uVar3) {
          FUN_0c9c2bf8(param_1,1);
        }
        uVar2 = FsType();
        *(undefined1 *)(param_1 + 0x19) = uVar2;
        goto LAB_0c9c13cc;
      }
    }
    FUN_0c130d20(3,0x2ccb1724,0x2cb8991c,0x2cdbcb24);
LAB_0c9c13cc:
    if (*(int *)(param_1 + 0xc) == 0) {
      uVar4 = FUN_0c981450(9,&UNK_0ca80a59,0,param_1);
      *(undefined4 *)(param_1 + 0xc) = uVar4;
    }
    FUN_0c9c0910(param_1);
    FUN_0c9c2bf8(param_1,1);
    if (*(int *)(param_1 + 0x14) == 0) {
      uVar4 = FUN_0c9e5048(0x2cdc3088,&UNK_0ca80ab5,param_1);
      *(undefined4 *)(param_1 + 0x14) = uVar4;
    }
    if (*(int *)(param_1 + 0x10) == 0) {
      uVar4 = FUN_0c981450(0x44,&UNK_0ca814f1,param_1);
      *(undefined4 *)(param_1 + 0x10) = uVar4;
    }
  }
  return;
}


