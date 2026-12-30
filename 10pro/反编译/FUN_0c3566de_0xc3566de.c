// FUN_0c3566de @ 0xc3566de  (thumb)

int FUN_0c3566de(void)

{
  int iVar1;
  int *piVar2;
  code *in_r3;
  int unaff_r4;
  uint unaff_r6;
  uint uVar3;
  int unaff_r7;
  int iVar4;
  int iVar5;
  int iVar6;
  bool bVar7;
  
  iVar1 = (*in_r3)();
  if (iVar1 < 0) {
    FUN_0c130d20();
  }
  else {
    piVar2 = *(int **)(*(int *)(unaff_r4 + 0x158) + 0x18);
    iVar1 = (**(code **)(*piVar2 + 0x14))
                      (piVar2,*(undefined1 *)(*(int *)(unaff_r4 + 0x158) + 4),&UNK_0c4143f9);
    if (iVar1 == 0) {
      FUN_0c130d20();
      iVar1 = -5;
    }
    else {
      piVar2 = *(int **)(*(int *)(unaff_r4 + 0x158) + 0x18);
      iVar1 = (**(code **)(*piVar2 + 4))(piVar2,*(undefined1 *)(*(int *)(unaff_r4 + 0x158) + 4));
      if (iVar1 < 0) {
        FUN_0c130d20();
      }
      else {
        iVar4 = *(int *)(unaff_r7 + 4) * 4;
        iVar5 = unaff_r4;
        while( true ) {
          iVar1 = FUN_0c0e9c78(iVar5,iVar4 + unaff_r6);
          if (iVar1 < 0) break;
          unaff_r6 = unaff_r6 + 1;
          iVar5 = iVar5 + 0x3c;
          if (unaff_r6 == 4) {
            FUN_0c130d20(6,0x2cb6f710);
            return iVar1;
          }
        }
        FUN_0c130d20(3,0x2cb6f6dc,0x2cd0bc34,iVar4 + unaff_r6);
        if ((unaff_r6 & 0xff) != 0) {
          uVar3 = (unaff_r6 & 0xff) - 1;
          iVar6 = unaff_r4 + (uVar3 & 0xff) * 0x3c;
          iVar5 = iVar4 + (uVar3 & 0xff);
          do {
            FUN_0c0e9cfc(iVar6,iVar5);
            bVar7 = iVar5 != iVar4;
            iVar6 = iVar6 + -0x3c;
            iVar5 = iVar5 + -1;
          } while (bVar7);
        }
      }
      piVar2 = *(int **)(*(int *)(unaff_r4 + 0x158) + 0x18);
      (**(code **)(*piVar2 + 0x18))(piVar2,&UNK_0c4143f9);
    }
  }
  aod_alarm_cb();
  return iVar1;
}


