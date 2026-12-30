// FUN_0c489678 @ 0xc489678  (thumb)

undefined4 FUN_0c489678(undefined4 param_1,undefined4 *param_2)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  int iStack_6c;
  undefined1 auStack_68 [4];
  int iStack_64;
  undefined1 auStack_60 [8];
  int iStack_58;
  int iStack_54;
  undefined2 uStack_50;
  byte bStack_4e;
  int iStack_4c;
  undefined *puStack_44;
  undefined *puStack_3c;
  undefined *puStack_38;
  undefined *puStack_34;
  undefined *puStack_28;
  
  FUN_0c3fe560();
  iVar1 = (**(code **)(iRam200eb658 + 4))(param_1);
  if (iVar1 == 0) {
    iVar1 = (**(code **)(iRam200eb658 + 0x10))(*param_2);
    if ((iVar1 == 0) || (*(int *)(iVar1 + 0x14) == 0)) {
      piVar2 = (int *)FUN_0c4883c4(param_2);
      if (piVar2 == (int *)0x0) {
        FUN_0c130d20(3,0x2cba7e48,0x2cba699c,0x2cd24098);
      }
      else {
        func_0x0c4c8980(auStack_60,0,0x40);
        iStack_58 = piVar2[1];
        puStack_34 = &UNK_0c549559;
        puStack_3c = &UNK_0c549595;
        iStack_54 = piVar2[10];
        puStack_44 = &UNK_0c549635;
        uStack_50 = (undefined2)param_1;
        puStack_28 = &UNK_0c547829;
        puStack_38 = &UNK_0c5495d5;
        iStack_4c = FUN_0c1306b4(param_2[3]);
        iVar1 = piVar2[1];
        uVar3 = (**(code **)(iRam200eb658 + 0x34))(param_1);
        if (uVar3 != 0) {
          uVar3 = FUN_0c48aa78(iVar1);
          uVar3 = (uVar3 ^ 1) & 0xff;
        }
        bStack_4e = bStack_4e & 0xf7 | (byte)((uVar3 & 1) << 3);
        iVar1 = screen_init(0x74);
        if (iVar1 != 0) {
          FUN_0c4878d0(param_1,iVar1,*param_2);
          iStack_6c = iVar1;
          (*pcRam200eb660)(auStack_60,&iStack_6c,1);
          *(int **)(iVar1 + 4) = piVar2;
          *piVar2 = iVar1;
          FUN_0c453a44(param_1);
          uVar6 = 0x2cba7e00;
          if ((bStack_4e & 8) == 0) {
            uVar6 = 0x2cba7e10;
          }
          FUN_0c130d20(6,0x2cba7e8c,0x2cba699c,0x2cd24098,param_2[1],param_2[3],uVar6);
          iStack_64 = piVar2[1];
          auStack_68[0] = 1;
          FUN_0c981584(0x23,auStack_68);
          sRam200d1ce6 = sRam200d1ce6 + 1;
          if (iStack_4c == 0) {
            return 0;
          }
          aod_alarm_cb();
          return 0;
        }
        aod_alarm_cb(piVar2);
        FUN_0c130d20(3,0x2cba7e6c,0x2cba699c,0x2cd24098);
      }
      return 0xffffffff;
    }
    iVar4 = FUN_0c9fe49c(param_2[3]);
    if (iVar4 != 0) {
      iVar5 = *(int *)(iVar1 + 0xc);
      uVar6 = FUN_0c4882f0(param_2);
      *(undefined4 *)(iVar1 + 0xc) = uVar6;
      iVar4 = FUN_0c487988(*param_2);
      if (iVar4 != 0) {
        *(undefined4 *)(iVar4 + 0x28) = *(undefined4 *)(iVar1 + 0xc);
      }
      if (iVar5 != 0) {
        FUN_0c130d20(6,0x2cba7e1c,0x2cba699c,0x2cd24098,*(undefined4 *)(iVar1 + 8),iVar5,
                     *(undefined4 *)(iVar1 + 0xc));
      }
      FUN_0c453bc0(*(undefined2 *)(iVar1 + 0x10));
      aod_alarm_cb(*(undefined4 *)(iVar1 + 0x14));
      uVar6 = FUN_0c1306b4(param_2[3]);
      *(undefined4 *)(iVar1 + 0x14) = uVar6;
    }
    (*pcRam200eb664)(iVar1);
  }
  else {
    iVar5 = *(int *)(iVar1 + 0xc);
    uVar6 = FUN_0c4882f0(param_2);
    *(undefined4 *)(iVar1 + 0xc) = uVar6;
    iVar4 = FUN_0c487950(*param_2);
    uVar6 = *(undefined4 *)(iVar1 + 0xc);
    *(undefined4 *)(iVar4 + 0x28) = uVar6;
    if (iVar5 != 0) {
      FUN_0c130d20(6,0x2cba7e1c,0x2cba699c,0x2cd24098,*(undefined4 *)(iVar1 + 8),iVar5,uVar6);
    }
    FUN_0c453bc0(param_1);
  }
  return 0;
}


