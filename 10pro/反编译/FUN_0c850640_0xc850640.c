// FUN_0c850640 @ 0xc850640  (thumb)

int FUN_0c850640(int param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 extraout_r1_02;
  undefined4 *puVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uStack_40;
  undefined8 uStack_38;
  
  if (param_1 == 0) {
    FUN_0c85475c(3,0x2cca409c,0x2cca4084,0x17e,0x2cca4084);
  }
  else if (param_2 == (int *)0x0) {
    FUN_0c85475c(3,0x2cca40cc,0x2cca4084,0x183,0x2cca4084);
  }
  else if (0 < *param_2) {
    iVar6 = 0;
    do {
      puVar5 = (undefined4 *)(param_2[1] + iVar6 * 8);
      uVar7 = *puVar5;
      uVar8 = puVar5[1];
      iVar1 = FUN_0c7d62a8(uVar7,uVar8);
      if (iVar1 != 0) {
        FUN_0c85475c(3,0x2cca40f8,0x2cca4084,0x18a,0x2cca4084,iVar6);
        return 0;
      }
      uVar9 = FUN_0c7d63a0(uVar7,uVar8);
      iVar1 = (int)uVar9;
      if (iVar1 != 0) {
        uVar9 = FUN_0c7d6a38(*(undefined4 *)(param_1 + 0x14),(int)((ulonglong)uVar9 >> 0x20),uVar7,
                             uVar8,0x2cc171b4);
        uVar3 = (undefined4)((ulonglong)uVar9 >> 0x20);
        iVar2 = FUN_0c7d62a8();
        if (iVar2 == 0) {
          FUN_0c85475c(1,0x2cca4124,0x2cca4084,0x192,0x2cca4084,iVar6);
          uStack_40 = heartrate_measure_cb(*(undefined4 *)(param_1 + 0x14),param_2[3]);
          uStack_38 = FUN_0c7d6b50(*(undefined4 *)(param_1 + 0x14),param_2[2]);
          uVar10 = app_signal(*(undefined4 *)(param_1 + 0x14),(int)((ulonglong)uStack_38 >> 0x20),
                              (int)uVar9,uVar3,0x300000000,2,&uStack_40);
          uVar4 = (undefined4)((ulonglong)uVar10 >> 0x20);
          FUN_0c7d63f8(*(undefined4 *)(param_1 + 0x14),uVar4,(int)uVar10,uVar4);
          FUN_0c7d63f8(*(undefined4 *)(param_1 + 0x14),extraout_r1,(int)uVar9,uVar3);
          FUN_0c7d63f8(*(undefined4 *)(param_1 + 0x14),extraout_r1_00,(undefined4)uStack_40,
                       uStack_40._4_4_);
          uVar9 = FUN_0c7d6a38(*(undefined4 *)(param_1 + 0x14),extraout_r1_01,uVar7,uVar8,0x2cc916e0
                              );
          uVar7 = (undefined4)((ulonglong)uVar9 >> 0x20);
          uVar10 = FUN_0c7d62a8();
          if ((int)uVar10 == 0) {
            uVar10 = app_signal(*(undefined4 *)(param_1 + 0x14),(int)((ulonglong)uVar10 >> 0x20),
                                (int)uVar9,uVar7,0x300000000,0,0);
            uVar8 = (undefined4)((ulonglong)uVar10 >> 0x20);
            FUN_0c7d63f8(*(undefined4 *)(param_1 + 0x14),uVar8,(int)uVar10,uVar8);
            FUN_0c7d63f8(*(undefined4 *)(param_1 + 0x14),extraout_r1_02,(int)uVar9,uVar7);
            return iVar1;
          }
          FUN_0c85475c(2,0x2cca415c,0x2cca4084,0x19d,0x2cca4084,iVar6);
          return iVar1;
        }
      }
      iVar6 = iVar6 + 1;
    } while (iVar6 < *param_2);
  }
  return 0;
}


