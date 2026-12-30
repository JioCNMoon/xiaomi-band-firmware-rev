// FUN_0c34e142 @ 0xc34e142  (thumb)

int FUN_0c34e142(void)

{
  int iVar1;
  int *piVar2;
  int unaff_r4;
  uint unaff_r5;
  uint uVar3;
  int iVar4;
  int unaff_r8;
  int unaff_r9;
  int iVar5;
  bool bVar6;
  
  do {
    iVar1 = FUN_0c0e9c78(unaff_r9,unaff_r8 + unaff_r5);
    if (iVar1 < 0) {
      FUN_0c130d20(3,0x2cb6e49c,0x2cd0b248,unaff_r8 + unaff_r5);
      if ((unaff_r5 & 0xff) != 0) {
        uVar3 = (unaff_r5 & 0xff) - 1;
        iVar5 = unaff_r4 + (uVar3 & 0xff) * 0x38;
        iVar4 = unaff_r8 + (uVar3 & 0xff);
        do {
          FUN_0c0e9cfc(iVar5,iVar4);
          bVar6 = iVar4 != unaff_r8;
          iVar5 = iVar5 + -0x38;
          iVar4 = iVar4 + -1;
        } while (bVar6);
      }
      piVar2 = *(int **)(*(int *)(unaff_r4 + 0x140) + 0x18);
      (**(code **)(*piVar2 + 0x18))(piVar2,&UNK_0c40d9b9);
      aod_alarm_cb();
      return iVar1;
    }
    unaff_r5 = unaff_r5 + 1;
    unaff_r9 = unaff_r9 + 0x38;
  } while (unaff_r5 != 4);
  FUN_0c130d20(6,0x2cb6e4d0);
  return iVar1;
}


