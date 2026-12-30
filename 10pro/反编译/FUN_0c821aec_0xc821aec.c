// FUN_0c821aec @ 0xc821aec  (thumb)

undefined4 FUN_0c821aec(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int unaff_r5;
  undefined4 unaff_r6;
  int unaff_r7;
  int unaff_r8;
  undefined4 *puVar5;
  undefined8 uVar6;
  int iStack00000000;
  
code_r0x0c821aec:
  iStack00000000 = unaff_r5;
  FUN_0c85475c(param_1,param_2,param_3,param_4);
LAB_0c821ab4:
  do {
    FUN_0c7d63f8();
    FUN_0c7d63f8();
    do {
      unaff_r5 = unaff_r5 + 1;
      FUN_0c7d63f8();
      if (unaff_r8 == unaff_r5) {
        return 1;
      }
      iStack00000000 = unaff_r5;
      uVar6 = render_sport_list();
      iStack00000000 = unaff_r7 + 0x30;
      puVar5 = *(undefined4 **)(unaff_r7 + 0x2c);
      iVar1 = FUN_0c8211c8(puVar5);
    } while (iVar1 == 0);
    *(undefined4 *)(unaff_r7 + 0x20) = *(undefined4 *)(unaff_r7 + 0x30);
    *(undefined4 *)(unaff_r7 + 0x24) = *(undefined4 *)(unaff_r7 + 0x34);
    iVar1 = FUN_0c7d63c8();
    *(undefined4 *)(unaff_r7 + 0x18) = *(undefined4 *)(unaff_r7 + 0x38);
    *(undefined4 *)(unaff_r7 + 0x1c) = *(undefined4 *)(unaff_r7 + 0x3c);
    if (iVar1 == 0) break;
    FUN_0c820b04(*puVar5);
    iVar1 = FUN_0c7d63a0(*(undefined4 *)(unaff_r7 + 0x18),*(undefined4 *)(unaff_r7 + 0x1c));
    if (iVar1 == 0) {
      FUN_0c85475c(3,0x2cc9df90,0x2cc9df84,0xff);
    }
    else {
      iVar1 = FUN_0c82153c(*(undefined4 *)(unaff_r7 + 0x2c));
      if (iVar1 == 1) {
        iVar1 = FUN_0c7d7604();
        if (iVar1 != 0) {
          *(int *)(unaff_r7 + 0x10) = unaff_r8;
          *(int *)(unaff_r7 + 0x14) = unaff_r5;
          *(int *)(unaff_r7 + 8) = (int)((ulonglong)uVar6 >> 0x20);
          *(int *)(unaff_r7 + 0xc) = (int)uVar6;
          iVar4 = 0;
          *(undefined4 *)(unaff_r7 + 4) = unaff_r6;
          do {
            iStack00000000 = iVar4;
            render_sport_list();
            iVar3 = FUN_0c7d63c8();
            if (iVar3 == 0) {
              iStack00000000 = *(int *)(unaff_r7 + 0x14);
              FUN_0c85475c(3,0x2cc9e05c,0x2cc9e000,0x98);
            }
            else {
              iStack00000000 = 0;
              FUN_0c7d7788();
              iVar3 = FUN_0c820ad0();
              if (iVar3 == -1) {
                FUN_0c85475c(3,0x2cc9def4,0x2cc9dee4,0x72);
              }
              else {
                iStack00000000 = 1;
                uVar2 = FUN_0c7d7914();
                FUN_0c820ba8(**(undefined4 **)(unaff_r7 + 0x2c),uVar2,iVar3);
                detail_refresh();
              }
            }
            iVar4 = iVar4 + 1;
            FUN_0c7d63f8();
          } while (iVar1 != iVar4);
          unaff_r6 = *(undefined4 *)(unaff_r7 + 4);
          unaff_r8 = *(int *)(unaff_r7 + 0x10);
          unaff_r5 = *(int *)(unaff_r7 + 0x14);
        }
        FUN_0c820b10(**(undefined4 **)(unaff_r7 + 0x2c));
        goto LAB_0c821ab4;
      }
    }
    FUN_0c820b10(**(undefined4 **)(unaff_r7 + 0x2c));
    FUN_0c85475c(3,0x2cc9e038,0x2cc9e000,0x8e);
  } while( true );
  param_4 = 0x9f;
  param_1 = 3;
  param_3 = 0x2cc9e000;
  param_2 = 0x2cc9e0b4;
  goto code_r0x0c821aec;
}


