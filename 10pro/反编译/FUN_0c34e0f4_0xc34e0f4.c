// FUN_0c34e0f4 @ 0xc34e0f4  (thumb)

int FUN_0c34e0f4(int *param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  int unaff_r4;
  uint unaff_r5;
  uint uVar4;
  int unaff_r8;
  int iVar5;
  int iVar6;
  int iVar7;
  bool bVar8;
  
  (**(code **)(*param_1 + 8))(param_1,*(undefined1 *)(param_4 + 8));
  puVar1 = *(undefined4 **)(*(int *)(unaff_r4 + 0x140) + 0x18);
  iVar2 = (**(code **)*puVar1)(puVar1,*(undefined1 *)(*(int *)(unaff_r4 + 0x140) + 4));
  if (iVar2 < 0) {
    FUN_0c130d20();
  }
  else {
    piVar3 = *(int **)(*(int *)(unaff_r4 + 0x140) + 0x18);
    iVar2 = (**(code **)(*piVar3 + 0x14))
                      (piVar3,*(undefined1 *)(*(int *)(unaff_r4 + 0x140) + 4),&UNK_0c40d9b9);
    if (iVar2 == 0) {
      FUN_0c130d20();
      iVar2 = -5;
    }
    else {
      piVar3 = *(int **)(*(int *)(unaff_r4 + 0x140) + 0x18);
      iVar2 = (**(code **)(*piVar3 + 4))(piVar3,*(undefined1 *)(*(int *)(unaff_r4 + 0x140) + 4));
      if (iVar2 < 0) {
        FUN_0c130d20();
      }
      else {
        iVar5 = unaff_r8 * 4;
        iVar6 = unaff_r4;
        while( true ) {
          iVar2 = FUN_0c0e9c78(iVar6,iVar5 + unaff_r5);
          if (iVar2 < 0) break;
          unaff_r5 = unaff_r5 + 1;
          iVar6 = iVar6 + 0x38;
          if (unaff_r5 == 4) {
            FUN_0c130d20(6,0x2cb6e4d0);
            return iVar2;
          }
        }
        FUN_0c130d20(3,0x2cb6e49c,0x2cd0b248,iVar5 + unaff_r5);
        if ((unaff_r5 & 0xff) != 0) {
          uVar4 = (unaff_r5 & 0xff) - 1;
          iVar7 = unaff_r4 + (uVar4 & 0xff) * 0x38;
          iVar6 = iVar5 + (uVar4 & 0xff);
          do {
            FUN_0c0e9cfc(iVar7,iVar6);
            bVar8 = iVar6 != iVar5;
            iVar7 = iVar7 + -0x38;
            iVar6 = iVar6 + -1;
          } while (bVar8);
        }
      }
      piVar3 = *(int **)(*(int *)(unaff_r4 + 0x140) + 0x18);
      (**(code **)(*piVar3 + 0x18))(piVar3,&UNK_0c40d9b9);
    }
  }
  aod_alarm_cb();
  return iVar2;
}


