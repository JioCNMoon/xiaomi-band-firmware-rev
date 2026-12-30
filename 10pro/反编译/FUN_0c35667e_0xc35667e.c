// FUN_0c35667e @ 0xc35667e  (thumb)

int FUN_0c35667e(void)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  int unaff_r4;
  uint unaff_r6;
  uint uVar4;
  int unaff_r7;
  int *unaff_r8;
  int iVar5;
  undefined1 unaff_r9;
  int iVar6;
  int iVar7;
  undefined1 unaff_r10;
  bool bVar8;
  
  *(undefined1 *)(unaff_r4 + 0x70) = unaff_r9;
  *(undefined1 *)(unaff_r4 + 0xac) = unaff_r10;
  piVar1 = *(int **)(*(int *)(*unaff_r8 + 0x158) + 0x18);
  (**(code **)(*piVar1 + 8))(piVar1,*(undefined1 *)(*(int *)(*unaff_r8 + 0x158) + 8));
  FUN_0c135d0c(100);
  piVar1 = *(int **)(*(int *)(*unaff_r8 + 0x158) + 0x18);
  (**(code **)(*piVar1 + 8))(piVar1,*(undefined1 *)(*(int *)(*unaff_r8 + 0x158) + 8));
  iVar2 = FUN_0c354974();
  if (iVar2 == 0) {
    iVar2 = *unaff_r8;
    *(undefined1 *)(unaff_r7 + 0xf) = unaff_r9;
    rock_climbing(iVar2);
    puVar3 = *(undefined4 **)(*(int *)(unaff_r4 + 0x158) + 0x18);
    iVar2 = (**(code **)*puVar3)(puVar3,*(undefined1 *)(*(int *)(unaff_r4 + 0x158) + 4));
    if (iVar2 < 0) {
      FUN_0c130d20();
    }
    else {
      piVar1 = *(int **)(*(int *)(unaff_r4 + 0x158) + 0x18);
      iVar2 = (**(code **)(*piVar1 + 0x14))
                        (piVar1,*(undefined1 *)(*(int *)(unaff_r4 + 0x158) + 4),&UNK_0c4143f9);
      if (iVar2 == 0) {
        FUN_0c130d20();
        iVar2 = -5;
      }
      else {
        piVar1 = *(int **)(*(int *)(unaff_r4 + 0x158) + 0x18);
        iVar2 = (**(code **)(*piVar1 + 4))(piVar1,*(undefined1 *)(*(int *)(unaff_r4 + 0x158) + 4));
        if (iVar2 < 0) {
          FUN_0c130d20();
        }
        else {
          iVar5 = *(int *)(unaff_r7 + 4) * 4;
          iVar6 = unaff_r4;
          while( true ) {
            iVar2 = FUN_0c0e9c78(iVar6,iVar5 + unaff_r6);
            if (iVar2 < 0) break;
            unaff_r6 = unaff_r6 + 1;
            iVar6 = iVar6 + 0x3c;
            if (unaff_r6 == 4) {
              FUN_0c130d20(6,0x2cb6f710);
              return iVar2;
            }
          }
          FUN_0c130d20(3,0x2cb6f6dc,0x2cd0bc34,iVar5 + unaff_r6);
          if ((unaff_r6 & 0xff) != 0) {
            uVar4 = (unaff_r6 & 0xff) - 1;
            iVar7 = unaff_r4 + (uVar4 & 0xff) * 0x3c;
            iVar6 = iVar5 + (uVar4 & 0xff);
            do {
              FUN_0c0e9cfc(iVar7,iVar6);
              bVar8 = iVar6 != iVar5;
              iVar7 = iVar7 + -0x3c;
              iVar6 = iVar6 + -1;
            } while (bVar8);
          }
        }
        piVar1 = *(int **)(*(int *)(unaff_r4 + 0x158) + 0x18);
        (**(code **)(*piVar1 + 0x18))(piVar1,&UNK_0c4143f9);
      }
    }
  }
  else {
    FUN_0c130d20(6,0x2cb6f6b8,iVar2);
    piVar1 = *(int **)(*(int *)(*unaff_r8 + 0x158) + 0x18);
    (**(code **)(*piVar1 + 8))(piVar1,*(undefined1 *)(*(int *)(*unaff_r8 + 0x158) + 8));
  }
  aod_alarm_cb();
  return iVar2;
}


