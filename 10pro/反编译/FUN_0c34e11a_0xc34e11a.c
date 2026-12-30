// FUN_0c34e11a @ 0xc34e11a  (thumb)

int FUN_0c34e11a(int *param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  int unaff_r4;
  uint unaff_r5;
  uint uVar3;
  int unaff_r8;
  int iVar4;
  int iVar5;
  int iVar6;
  bool bVar7;
  
  iVar1 = (**(code **)(*param_1 + 0x14))(param_1,param_2,&UNK_0c40d9b9);
  if (iVar1 == 0) {
    FUN_0c130d20();
    iVar1 = -5;
  }
  else {
    piVar2 = *(int **)(*(int *)(unaff_r4 + 0x140) + 0x18);
    iVar1 = (**(code **)(*piVar2 + 4))(piVar2,*(undefined1 *)(*(int *)(unaff_r4 + 0x140) + 4));
    if (iVar1 < 0) {
      FUN_0c130d20();
    }
    else {
      iVar4 = unaff_r8 * 4;
      iVar5 = unaff_r4;
      while( true ) {
        iVar1 = FUN_0c0e9c78(iVar5,iVar4 + unaff_r5);
        if (iVar1 < 0) break;
        unaff_r5 = unaff_r5 + 1;
        iVar5 = iVar5 + 0x38;
        if (unaff_r5 == 4) {
          FUN_0c130d20(6,0x2cb6e4d0);
          return iVar1;
        }
      }
      FUN_0c130d20(3,0x2cb6e49c,0x2cd0b248,iVar4 + unaff_r5);
      if ((unaff_r5 & 0xff) != 0) {
        uVar3 = (unaff_r5 & 0xff) - 1;
        iVar6 = unaff_r4 + (uVar3 & 0xff) * 0x38;
        iVar5 = iVar4 + (uVar3 & 0xff);
        do {
          FUN_0c0e9cfc(iVar6,iVar5);
          bVar7 = iVar5 != iVar4;
          iVar6 = iVar6 + -0x38;
          iVar5 = iVar5 + -1;
        } while (bVar7);
      }
    }
    piVar2 = *(int **)(*(int *)(unaff_r4 + 0x140) + 0x18);
    (**(code **)(*piVar2 + 0x18))(piVar2,&UNK_0c40d9b9);
  }
  aod_alarm_cb();
  return iVar1;
}


