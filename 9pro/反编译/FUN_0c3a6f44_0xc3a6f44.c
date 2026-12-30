// FUN_0c3a6f44 @ 0xc3a6f44  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c3a6f44(void)

{
  code *pcVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int unaff_r7;
  
  FUN_0c39f352();
  FUN_0c3a0130(0x200d5d14);
  FUN_0c3863ca(0x200d6254);
  FUN_0c3a0130(0x200d6240);
  FUN_0c3861c4(0x200d5e28);
  FUN_0c37df7c(0x200d5c60);
  FUN_0c37df7c(0x200d5da0);
  FUN_0c3861c4(0x200d5c24);
  app_list_get_page(_FUN_0c3a7038);
  app_list_get_page(0x200d5cc4);
  iVar4 = iRam200d596c;
  iVar6 = unaff_r7 + 8;
  *(int *)(unaff_r7 + 4) = iRam200d5968;
  iVar5 = iRam200d5970;
  iRam200d5968 = iVar6;
  *(int *)(unaff_r7 + 8) = iRam200d596c;
  iRam200d596c = 0;
  *(int *)(unaff_r7 + 0xc) = iRam200d5970;
  iRam200d5970 = 0;
  if (iVar5 == 0) {
    *(int *)(unaff_r7 + 4) = iVar6;
  }
  else {
    *(int *)(iVar4 + 8) = iVar6;
    if (iRam200d5970 != 0) {
      piRam00000008 = (int *)0x200d596c;
      piVar3 = piRam00000008;
      goto LAB_0c3a6ff2;
    }
  }
  iRam200d5968 = 0x200d596c;
  page_out_timer_cb(unaff_r7 + 4);
  *(undefined4 *)(unaff_r7 + 4) = 0;
  *(undefined4 *)(unaff_r7 + 8) = 0;
  *(undefined4 *)(unaff_r7 + 0xc) = 0;
  *(undefined4 *)(unaff_r7 + 0x10) = 0;
  *(undefined4 *)(unaff_r7 + 0x14) = 0x3f800000;
  FUN_0c426296(unaff_r7 + 4,0x200d5980);
  FUN_0c392a20(unaff_r7 + 4);
  piVar2 = _FUN_0c3a7048;
  iVar5 = _FUN_0c3a7048[1];
  iVar4 = _FUN_0c3a7048[2];
  *(int *)(unaff_r7 + 4) = *_FUN_0c3a7048;
  *piVar2 = iVar6;
  *(int *)(unaff_r7 + 8) = iVar5;
  piVar2[1] = 0;
  *(int *)(unaff_r7 + 0xc) = iVar4;
  piVar2[2] = 0;
  if (iVar4 == 0) {
    *(int *)(unaff_r7 + 4) = iVar6;
  }
  else {
    *(int *)(iVar5 + 8) = iVar6;
    piVar3 = piVar2 + 1;
    if (piVar2[2] != 0) {
LAB_0c3a6ff2:
      piRam00000008 = piVar3;
                    /* WARNING: Does not return */
      pcVar1 = (code *)software_udf(0xff,0xc3a6ff2);
      (*pcVar1)();
    }
  }
  *piVar2 = (int)(piVar2 + 1);
  FUN_0c354dec(unaff_r7 + 4);
  *(undefined4 *)(unaff_r7 + 4) = 0;
  *(undefined4 *)(unaff_r7 + 8) = 0;
  *(undefined4 *)(unaff_r7 + 0xc) = 0;
  *(undefined4 *)(unaff_r7 + 0x10) = 0;
  *(undefined4 *)(unaff_r7 + 0x14) = 0x3f800000;
  FUN_0c426296(unaff_r7 + 4,0x200d59a0);
  FUN_0c392a60(unaff_r7 + 4);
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
  *(undefined4 *)(unaff_r7 + 4) = 0;
  *(undefined4 *)(unaff_r7 + 8) = 0;
  *(undefined4 *)(unaff_r7 + 0xc) = 0;
  *(undefined4 *)(unaff_r7 + 0x10) = 0;
  *(undefined4 *)(unaff_r7 + 0x14) = 0x3f800000;
  FUN_0c426296(unaff_r7 + 4,0x200d6124);
  FUN_0c38ea20(unaff_r7 + 4);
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
  *(undefined4 *)(unaff_r7 + 4) = 0;
  *(undefined4 *)(unaff_r7 + 8) = 0;
  *(undefined4 *)(unaff_r7 + 0xc) = 0;
  *(undefined4 *)(unaff_r7 + 0x10) = 0;
  *(undefined4 *)(unaff_r7 + 0x14) = 0x3f800000;
  FUN_0c426190(unaff_r7 + 4,0x200d62e0);
  FUN_0c3a9578(unaff_r7 + 4);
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


