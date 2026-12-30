// lv_timer @ 0xc3a6f08  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void lv_timer(void)

{
  code *pcVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  int *piStack_2c;
  int iStack_28;
  int iStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  FUN_0c398e48(1,0x2c74655b,0x2c7464d3);
  FUN_0c3861c4(0x200d61f0);
  FUN_0c3861c4(0x200d622c);
  FUN_0c39f352(0x200d60ac);
  FUN_0c3863ca(0x200d6204);
  FUN_0c3a0130(0x200d6218);
  FUN_0c3863ca(0x200d5d28);
  FUN_0c3a0130(0x200d5d00);
  FUN_0c39f352(0x200d5d3c);
  FUN_0c3a0130(0x200d5d14);
  FUN_0c3863ca(0x200d6254);
  FUN_0c3a0130(0x200d6240);
  FUN_0c3861c4(0x200d5e28);
  FUN_0c37df7c(0x200d5c60);
  FUN_0c37df7c(0x200d5da0);
  FUN_0c3861c4(0x200d5c24);
  app_list_get_page(_FUN_0c3a7038);
  app_list_get_page(0x200d5cc4);
  iVar4 = iRam200d5970;
  iVar3 = iRam200d596c;
  piStack_2c = piRam200d5968;
  iStack_28 = iRam200d596c;
  iRam200d596c = 0;
  iStack_24 = iRam200d5970;
  iRam200d5970 = 0;
  piVar5 = &iStack_28;
  if ((iVar4 == 0) ||
     (piRam200d5968 = &iStack_28, *(int **)(iVar3 + 8) = &iStack_28, piVar5 = piStack_2c,
     iRam200d5970 == 0)) {
    piStack_2c = piVar5;
    piRam200d5968 = (int *)0x200d596c;
    page_out_timer_cb(&piStack_2c);
    piStack_2c = (int *)0x0;
    iStack_28 = 0;
    iStack_24 = 0;
    uStack_20 = 0;
    uStack_1c = 0x3f800000;
    FUN_0c426296(&piStack_2c,0x200d5980);
    FUN_0c392a20(&piStack_2c);
    piVar2 = _FUN_0c3a7048;
    piVar6 = (int *)*_FUN_0c3a7048;
    iStack_28 = _FUN_0c3a7048[1];
    iStack_24 = _FUN_0c3a7048[2];
    *_FUN_0c3a7048 = (int)&iStack_28;
    piVar2[1] = 0;
    piVar2[2] = 0;
    piStack_2c = &iStack_28;
    if ((iStack_24 == 0) ||
       (*(int **)(iStack_28 + 8) = &iStack_28, piVar5 = piVar2 + 1, piStack_2c = piVar6,
       piVar2[2] == 0)) {
      *piVar2 = (int)(piVar2 + 1);
      FUN_0c354dec(&piStack_2c);
      piStack_2c = (int *)0x0;
      iStack_28 = 0;
      iStack_24 = 0;
      uStack_20 = 0;
      uStack_1c = 0x3f800000;
      FUN_0c426296(&piStack_2c,0x200d59a0);
      FUN_0c392a60(&piStack_2c);
      FUN_0c37df7c(0x200d5f54);
      FUN_0c3861c4(0x200d5f04);
      app_list_get_page(0x200d5fb8);
      lvx_notification_trigger_other_cb(0x200d5f90);
      lvx_notification_trigger_other_cb(0x200d6058);
      FUN_0c37df7c(0x200d5f40);
      FUN_0c37df7c(0x200d6008);
      app_list_get_page(0x200d6080);
      FUN_0c37df7c(0x200d6174);
      FUN_0c37df7c(0x200d6344);
      app_list_get_page(0x200d63a8);
      app_list_get_page(0x200d61b4);
      FUN_0c37df7c(0x200d60fc);
      FUN_0c37df7c(0x200d62b8);
      app_list_get_page(0x200d636c);
      FUN_0c37df7c(0x200d5c38);
      FUN_0c37df7c(0x200d5d78);
      FUN_0c3861c4(0x200d5c10);
      app_list_get_page(0x200d5cb0);
      FUN_0c3863ca(0x200d5cec);
      FUN_0c3863ca(0x200d5cd8);
      FUN_0c37df7c(0x200d5adc);
      FUN_0c37df7c(0x200d5b64);
      FUN_0c37df7c(0x200d5b2c);
      FUN_0c37df7c(0x200d5bb4);
      FUN_0c37df7c(0x200d60e8);
      FUN_0c3863ca(0x200d61dc);
      piStack_2c = (int *)0x0;
      iStack_28 = 0;
      iStack_24 = 0;
      uStack_20 = 0;
      uStack_1c = 0x3f800000;
      FUN_0c426296(&piStack_2c,0x200d6124);
      FUN_0c38ea20(&piStack_2c);
      lvx_notification_trigger_other_cb(0x200d62f4);
      FUN_0c37df7c(0x200d5ec8);
      app_list_get_page(0x200d5e78);
      FUN_0c37df7c(0x200d6188);
      FUN_0c37df7c(0x200d6358);
      FUN_0c37df7c(0x200d6160);
      FUN_0c37df7c(0x200d6330);
      app_list_get_page(0x200d6394);
      FUN_0c37df7c(0x200d5c4c);
      FUN_0c37df7c(0x200d5d8c);
      FUN_0c37df7c(0x200d5e14);
      FUN_0c37df7c(0x200d5eb4);
      FUN_0c37df7c(0x200d5f2c);
      FUN_0c37df7c(0x200d5ff4);
      if (piRam200d5b48 != (int *)0x0) {
        (**(code **)(*piRam200d5b48 + 4))();
        piRam200d5b48 = (int *)0x0;
      }
      if (piRam200d5b4c != (int *)0x0) {
        (**(code **)(*piRam200d5b4c + 4))();
        piRam200d5b4c = (int *)0x0;
      }
      FUN_0c37df7c(0x200d5b50);
      app_list_get_page(0x200d5bc8);
      FUN_0c37df7c(0x200d5f7c);
      FUN_0c37df7c(0x200d6044);
      FUN_0c37df7c(0x200d5f18);
      FUN_0c37df7c(0x200d5fe0);
      FUN_0c37df7c(0x200d6290);
      FUN_0c37df7c(0x200d5b18);
      FUN_0c37df7c(0x200d5ba0);
      app_list_get_page(0x200d5bdc);
      FUN_0c37df7c(0x200d5e00);
      FUN_0c37df7c(0x200d5ea0);
      FUN_0c37df7c(0x200d60d4);
      FUN_0c37df7c(0x200d627c);
      FUN_0c37df7c(0x200d614c);
      FUN_0c37df7c(0x200d631c);
      app_list_get_page(0x200d5fcc);
      FUN_0c37df7c(0x200d5fa4);
      FUN_0c37df7c(0x200d606c);
      FUN_0c37df7c(0x200d60c0);
      FUN_0c37df7c(0x200d6268);
      FUN_0c37df7c(0x200d5f68);
      FUN_0c37df7c(0x200d6030);
      FUN_0c37df7c(0x200d6138);
      FUN_0c37df7c(0x200d6308);
      FUN_0c37df7c(0x200d5af0);
      FUN_0c37df7c(_FUN_0c3a7404);
      FUN_0c37df7c(0x200d5e50);
      FUN_0c37df7c(0x200d5e8c);
      FUN_0c37df7c(0x200d5b04);
      FUN_0c37df7c(0x200d5b8c);
      FUN_0c37df7c(0x200d6110);
      FUN_0c37df7c(0x200d62cc);
      FUN_0c37df7c(0x200d5e3c);
      FUN_0c37df7c(0x200d62a4);
      FUN_0c3863ca(0x200d61c8);
      if (piRam200d619c != (int *)0x0) {
        FUN_0c398988();
        if (piRam200d619c != (int *)0x0) {
          (**(code **)(*piRam200d619c + 4))();
        }
        piRam200d619c = (int *)0x0;
      }
      piStack_2c = (int *)0x0;
      iStack_28 = 0;
      iStack_24 = 0;
      uStack_20 = 0;
      uStack_1c = 0x3f800000;
      FUN_0c426190(&piStack_2c,0x200d62e0);
      FUN_0c3a9578(&piStack_2c);
      app_list_get_page(0x200d6380);
      FUN_0c3861c4(0x200d5e64);
      FUN_0c3863ca(0x200d5c9c);
      FUN_0c3863ca(0x200d5dc8);
      FUN_0c3863ca(0x200d5bfc);
      FUN_0c3863ca(0x200d5c74);
      FUN_0c3863ca(0x200d5c88);
      FUN_0c398e48(1,0x2c74655b,0x2c6849b1);
      return;
    }
  }
  else {
    piRam00000008 = (int *)0x200d596c;
    piVar5 = piRam00000008;
  }
  piRam00000008 = piVar5;
                    /* WARNING: Does not return */
  pcVar1 = (code *)software_udf(0xff,0xc3a6ff2);
  (*pcVar1)();
}


