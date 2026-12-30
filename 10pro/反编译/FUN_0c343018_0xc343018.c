// FUN_0c343018 @ 0xc343018  (thumb)

int FUN_0c343018(undefined1 param_1,undefined1 *param_2)

{
  int iVar1;
  int iVar2;
  undefined1 auStack_31 [8];
  undefined1 uStack_29;
  undefined4 uStack_28;
  ushort uStack_24;
  undefined1 uStack_22;
  
  iVar2 = 0;
  uStack_28 = *(undefined4 *)(iRam20107034 + 0x28);
  uStack_22 = 7;
  uStack_24 = (ushort)*(byte *)(iRam20107034 + 0x24);
  auStack_31[0] = param_1;
  while (iVar1 = hVi(*(undefined4 *)(iRam20107034 + 0x20),&uStack_28,auStack_31,1), iVar1 < 0) {
    FUN_0c130d20(1,0x2cb6a73c,iVar1);
    if (iVar2 == 1) {
      iVar1 = (**(code **)(**(int **)(iRam20107034 + 0x20) + 4))();
      if (iVar1 < 0) {
        FUN_0c130d20(1,0x2cb6a764);
        FUN_0c135d0c(1000);
      }
      FUN_0c135d0c(1000);
    }
    else if (iVar2 == 2) {
      return iVar1;
    }
    iVar2 = iVar2 + 1;
  }
  iVar2 = 0;
  do {
    iVar1 = FUN_0c0e1b00(*(undefined4 *)(iRam20107034 + 0x20),&uStack_28,&uStack_29,1);
    if (-1 < iVar1) {
      *param_2 = uStack_29;
      return 0;
    }
    FUN_0c130d20(1,0x2cb6a790,iVar1);
    if (iVar2 == 1) {
      iVar1 = (**(code **)(**(int **)(iRam20107034 + 0x20) + 4))();
      if (iVar1 < 0) {
        FUN_0c130d20(1,0x2cb6a764);
        FUN_0c135d0c(1000);
      }
      FUN_0c135d0c(1000);
    }
    else if (iVar2 == 2) {
      return iVar1;
    }
    iVar2 = iVar2 + 1;
  } while( true );
}


