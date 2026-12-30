// FUN_0c2fdf24 @ 0xc2fdf24  (thumb)

undefined4 FUN_0c2fdf24(void)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined4 uVar9;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined2 uStack_54;
  undefined1 auStack_50 [44];
  
  uVar1 = uRam201046e4;
  uStack_64 = 0;
  uStack_60 = 0;
  uStack_5c = 0;
  uStack_58 = 0;
  uStack_54 = 0;
  func_0x0c4c8980(auStack_50,0,0x28);
  FUN_0c129b1c(0x201046e8);
  iVar2 = FUN_0c2e920c(uVar1);
  do {
    if (iVar2 == 0) {
      FUN_0c144f08(0x201046e8);
      return 0;
    }
    iVar3 = FUN_0c2e9250(iVar2);
    uVar9 = *(undefined4 *)(iVar3 + 0x3c);
    FUN_0c2e8f68(iVar3 + 0x2c,&uStack_64);
    iVar4 = FUN_0c3042a4(6);
    if (iVar4 != 0) {
      FUN_0c130d20(6,0x2cb560c0,*(undefined4 *)(iVar3 + 4),*(undefined1 *)(iVar3 + 8),&uStack_64);
    }
    iVar3 = FUN_0c2e920c(uVar9);
    if (iVar3 != 0) {
      iVar4 = 0;
      do {
        while( true ) {
          iVar5 = FUN_0c2e9250(iVar3);
          iVar7 = *(int *)(iVar5 + 0xc);
          iVar6 = FUN_0c3042a4(6);
          iVar8 = iVar4;
          if (iVar6 != 0) {
            iVar8 = iVar4 + 1;
            FUN_0c130d20(6,0x2cb560f4,iVar4,*(undefined2 *)(iVar5 + 4),*(undefined2 *)(iVar5 + 6),
                         *(undefined4 *)(iVar5 + 8));
          }
          iVar4 = iVar8;
          if (0 < *(int *)(iVar5 + 8)) break;
LAB_0c2fdfd4:
          iVar3 = FUN_0c2e922c(uVar9,iVar3);
          if (iVar3 == 0) goto LAB_0c2fdfe6;
        }
        iVar8 = 0;
        iVar7 = iVar7 + 4;
        do {
          while( true ) {
            FUN_0c2e9580(iVar7,auStack_50,0x28);
            iVar6 = FUN_0c3042a4(6);
            if (iVar6 != 0) break;
            iVar8 = iVar8 + 1;
            iVar7 = iVar7 + 0x34;
            if (*(int *)(iVar5 + 8) <= iVar8) goto LAB_0c2fdfd4;
          }
          FUN_0c130d20(6,0x2cb56138,*(undefined2 *)(iVar7 + -4),*(undefined1 *)(iVar7 + 0x14),
                       *(undefined2 *)(iVar7 + 0x16),auStack_50);
          iVar8 = iVar8 + 1;
          iVar7 = iVar7 + 0x34;
        } while (iVar8 < *(int *)(iVar5 + 8));
        iVar3 = FUN_0c2e922c(uVar9,iVar3);
      } while (iVar3 != 0);
    }
LAB_0c2fdfe6:
    iVar3 = FUN_0c2e91d4(uVar9);
    if ((iVar3 != 0) && (iVar3 = FUN_0c3042a4(6), iVar3 != 0)) {
      FUN_0c130d20(6,0x2cb56170);
    }
    iVar2 = FUN_0c2e922c(uVar1,iVar2);
  } while( true );
}


