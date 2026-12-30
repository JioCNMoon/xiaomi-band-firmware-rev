// FUN_0c456870 @ 0xc456870  (thumb)

void FUN_0c456870(int *param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  byte bStack_3d;
  int iStack_3c;
  uint uStack_38;
  undefined1 auStack_34 [28];
  
  param_1[1] = 0;
  iVar5 = *param_1;
  iVar4 = param_1[3];
  func_0x0c4349c0(param_1,0,0x1d0);
  param_1[1] = 0;
  *param_1 = iVar5;
  param_1[3] = iVar4;
  param_1[4] = 1;
  iStack_3c = 0;
  puVar2 = (undefined4 *)FUN_0c071170(0x54);
  if (puVar2 == (undefined4 *)0x0) {
    *(undefined4 *)(*param_1 + 0x14) = 0x36;
    *(undefined4 *)(*param_1 + 0x18) = 0;
    (**(code **)*param_1)(param_1);
  }
  *puVar2 = &UNK_0c15cea5;
  puVar2[0x11] = 0;
  puVar2[0x12] = 0;
  puVar2[1] = &UNK_0c15d03d;
  puVar2[0xe] = 0;
  puVar2[2] = &UNK_0c15d0d1;
  puVar2[0x10] = 0;
  puVar2[3] = &UNK_0c15d165;
  puVar2[0xd] = 0;
  puVar2[4] = &UNK_0c15cf9d;
  puVar2[0xf] = 0;
  puVar2[5] = &UNK_0c15cfed;
  puVar2[6] = &UNK_0c15d1e5;
  puVar2[7] = &UNK_0c15e073;
  uStack_38 = 0;
  puVar2[8] = &UNK_0c15e24b;
  puVar2[9] = &UNK_0c15d341;
  puVar2[10] = &UNK_0c15d3eb;
  puVar2[0xc] = 1000000000;
  puVar2[0xb] = iStack_3c;
  puVar2[0x13] = 0x54;
  param_1[1] = (int)puVar2;
  func_0x0c4349c0(auStack_34,0,0x1a);
  iVar4 = lc_at_alarm_test(0x2c77dae9);
  if (iVar4 == 0) {
    uStack_38 = uStack_38 & 0xffffff00;
  }
  else {
    iVar5 = func_0x0c434888();
    if (0x1e < iVar5 + 1U) goto LAB_0c45695a;
    FUN_0c0675c0(&uStack_38,iVar4,0x1e);
  }
  iVar4 = func_0x0c434888(&uStack_38);
  if (iVar4 != 0) {
    bStack_3d = 0x78;
    iVar4 = CURL_SSLVERSION_TLSv1_2(&uStack_38,0x2c77daf1,&iStack_3c,&bStack_3d);
    if (0 < iVar4) {
      if ((bStack_3d & 0xdf) == 0x4d) {
        iStack_3c = iStack_3c * 1000;
      }
      puVar2[0xb] = iStack_3c * 1000;
    }
  }
LAB_0c45695a:
  param_1[0x29] = 0;
  param_1[0x2a] = 0;
  param_1[0x2b] = 0;
  param_1[0x2c] = 0;
  param_1[2] = 0;
  param_1[6] = 0;
  param_1[0x2d] = 0;
  param_1[0x31] = 0;
  param_1[0x2e] = 0;
  param_1[0x32] = 0;
  param_1[0x2f] = 0;
  param_1[0x33] = 0;
  param_1[0x30] = 0;
  param_1[0x34] = 0;
  param_1[0x4c] = 0;
  puVar3 = (undefined4 *)(**(code **)param_1[1])(param_1,0,0xac);
  param_1[0x6e] = (int)puVar3;
  *puVar3 = &UNK_0c14d9db;
  puVar3[1] = &UNK_0c14e119;
  puVar3[7] = &UNK_0c14d78b;
  puVar3[2] = &UNK_0c14d971;
  puVar3[0x18] = 0;
  puVar2 = puVar3 + 7;
  do {
    puVar1 = puVar2 + 1;
    *puVar1 = &UNK_0c14d78b;
    puVar2[0x12] = 0;
    puVar2 = puVar1;
  } while (puVar1 != puVar3 + 0x17);
  puVar3[8] = &UNK_0c14d4f5;
  puVar3[0x16] = &UNK_0c14d4f5;
  FUN_0c0cd9da(param_1);
  puVar2 = (undefined4 *)(**(code **)param_1[1])(param_1,0,0x1c);
  param_1[0x6d] = (int)puVar2;
  *puVar2 = &UNK_0c15cc69;
  puVar2[5] = 0;
  puVar2[1] = &UNK_0c15bbd1;
  puVar2[2] = &UNK_0c15cac1;
  puVar2[3] = &UNK_0c15bbbd;
  puVar2[4] = 0;
  puVar2[6] = 1;
  param_1[5] = 200;
  iVar4 = (**(code **)param_1[1])(param_1,0,0x7c);
  param_1[0x69] = iVar4;
  func_0x0c4349c0(iVar4,0,0x7c);
  return;
}


