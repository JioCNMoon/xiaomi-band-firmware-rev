// FUN_0c34e0ca @ 0xc34e0ca  (thumb)

int FUN_0c34e0ca(void)

{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  int unaff_r4;
  uint uVar4;
  int unaff_r8;
  int iVar5;
  undefined1 unaff_r9;
  int iVar6;
  int iVar7;
  undefined1 unaff_r10;
  bool bVar8;
  
  *(int *)(unaff_r4 + 0x24) = unaff_r4;
  *(int *)(unaff_r4 + 0x5c) = unaff_r4;
  *(int *)(unaff_r4 + 0x94) = unaff_r4;
  *(int *)(unaff_r4 + 0xcc) = unaff_r4;
  *(undefined1 *)(unaff_r4 + 0xdc) = unaff_r9;
  *(undefined1 *)(unaff_r4 + 0xa4) = unaff_r10;
  indoor_skating();
  iVar1 = FUN_0c351d24();
  if (iVar1 == 0) {
    piVar2 = *(int **)(*(int *)(unaff_r4 + 0x140) + 0x18);
    (**(code **)(*piVar2 + 8))(piVar2,*(undefined1 *)(*(int *)(unaff_r4 + 0x140) + 8),0);
    puVar3 = *(undefined4 **)(*(int *)(unaff_r4 + 0x140) + 0x18);
    iVar1 = (**(code **)*puVar3)(puVar3,*(undefined1 *)(*(int *)(unaff_r4 + 0x140) + 4));
    if (iVar1 < 0) {
      FUN_0c130d20();
    }
    else {
      piVar2 = *(int **)(*(int *)(unaff_r4 + 0x140) + 0x18);
      iVar1 = (**(code **)(*piVar2 + 0x14))
                        (piVar2,*(undefined1 *)(*(int *)(unaff_r4 + 0x140) + 4),&UNK_0c40d9b9);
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
          iVar5 = unaff_r8 * 4;
          uVar4 = 0;
          iVar6 = unaff_r4;
          while( true ) {
            iVar1 = FUN_0c0e9c78(iVar6,iVar5 + uVar4);
            if (iVar1 < 0) break;
            uVar4 = uVar4 + 1;
            iVar6 = iVar6 + 0x38;
            if (uVar4 == 4) {
              FUN_0c130d20(6,0x2cb6e4d0);
              return iVar1;
            }
          }
          FUN_0c130d20(3,0x2cb6e49c,0x2cd0b248,iVar5 + uVar4);
          if ((uVar4 & 0xff) != 0) {
            uVar4 = (uVar4 & 0xff) - 1;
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
        piVar2 = *(int **)(*(int *)(unaff_r4 + 0x140) + 0x18);
        (**(code **)(*piVar2 + 0x18))(piVar2,&UNK_0c40d9b9);
      }
    }
  }
  else {
    iVar1 = -iVar1;
    FUN_0c130d20(4,0x2cb6e418,0x2cd0b248,iVar1);
  }
  aod_alarm_cb();
  return iVar1;
}


