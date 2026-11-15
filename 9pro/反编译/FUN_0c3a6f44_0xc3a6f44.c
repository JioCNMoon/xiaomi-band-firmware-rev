//  @ 0xc3a6f44  (thumb)

void FUN_0c3a6f44(void)

{
  code *pcVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int unaff_r7;
  
  FUN_0c39f352();
  FUN_0c3a0130(0x200d5d14);
  func_0x0c3863ca(0x200d6254);
  FUN_0c3a0130(0x200d6240);
  func_0x0c3861c4(0x200d5e28);
  func_0x0c37df7c(0x200d5c60);
  func_0x0c37df7c(0x200d5da0);
  func_0x0c3861c4(0x200d5c24);
  func_0x0c37de3e(0x200d5db4);
  func_0x0c37de3e(0x200d5cc4);
  iVar2 = iRam200d596c;
  iVar4 = unaff_r7 + 8;
  *(int *)(unaff_r7 + 4) = iRam200d5968;
  iVar3 = iRam200d5970;
  iRam200d5968 = iVar4;
  *(int *)(unaff_r7 + 8) = iRam200d596c;
  iRam200d596c = 0;
  *(int *)(unaff_r7 + 0xc) = iRam200d5970;
  iRam200d5970 = 0;
  if (iVar3 == 0) {
    *(int *)(unaff_r7 + 4) = iVar4;
  }
  else {
    *(int *)(iVar2 + 8) = iVar4;
    if (iRam200d5970 != 0) {
      uRam00000008 = 0x200d596c;
      goto LAB_0c3a6ff2;
    }
  }
  iRam200d5968 = 0x200d596c;
  func_0x0c1814d0(unaff_r7 + 4);
  *(undefined4 *)(unaff_r7 + 4) = 0;
  *(undefined4 *)(unaff_r7 + 8) = 0;
  *(undefined4 *)(unaff_r7 + 0xc) = 0;
  *(undefined4 *)(unaff_r7 + 0x10) = 0;
  *(undefined4 *)(unaff_r7 + 0x14) = 0x3f800000;
  func_0x0c426296(unaff_r7 + 4,0x200d5980);
  FUN_0c392a20(unaff_r7 + 4);
  iVar3 = iRam200d597c;
  iVar2 = iRam200d5978;
  *(int *)(unaff_r7 + 4) = iRam200d5974;
  iRam200d5974 = iVar4;
  *(int *)(unaff_r7 + 8) = iRam200d5978;
  iRam200d5978 = 0;
  *(int *)(unaff_r7 + 0xc) = iRam200d597c;
  iRam200d597c = 0;
  if (iVar3 == 0) {
    *(int *)(unaff_r7 + 4) = iVar4;
  }
  else {
    *(int *)(iVar2 + 8) = iVar4;
    if (iRam200d597c != 0) {
      uRam00000008 = 0x200d5978;
LAB_0c3a6ff2:
                    /* WARNING: Does not return */
      pcVar1 = (code *)software_udf(0xff,0xc3a6ff2);
      (*pcVar1)();
    }
  }
  iRam200d5974 = 0x200d5978;
  func_0x0c354dec(unaff_r7 + 4);
  *(undefined4 *)(unaff_r7 + 4) = 0;
  *(undefined4 *)(unaff_r7 + 8) = 0;
  *(undefined4 *)(unaff_r7 + 0xc) = 0;
  *(undefined4 *)(unaff_r7 + 0x10) = 0;
  *(undefined4 *)(unaff_r7 + 0x14) = 0x3f800000;
  func_0x0c426296(unaff_r7 + 4,0x200d59a0);
  FUN_0c392a60(unaff_r7 + 4);
  func_0x0c37df7c(0x200d5f54);
  func_0x0c3861c4(0x200d5f04);
  func_0x0c37de3e(0x200d5fb8);
  lvx_notification_trigger_other_cb(0x200d5f90);
  lvx_notification_trigger_other_cb(0x200d6058);
  func_0x0c37df7c(0x200d5f40);
  func_0x0c37df7c(0x200d6008);
  func_0x0c37de3e(0x200d6080);
  func_0x0c37df7c(0x200d6174);
  func_0x0c37df7c(0x200d6344);
  func_0x0c37de3e(0x200d63a8);
  func_0x0c37de3e(0x200d61b4);
  func_0x0c37df7c(0x200d60fc);
  func_0x0c37df7c(0x200d62b8);
  func_0x0c37de3e(0x200d636c);
  func_0x0c37df7c(0x200d5c38);
  func_0x0c37df7c(0x200d5d78);
  func_0x0c3861c4(0x200d5c10);
  func_0x0c37de3e(0x200d5cb0);
  func_0x0c3863ca(0x200d5cec);
  func_0x0c3863ca(0x200d5cd8);
  func_0x0c37df7c(0x200d5adc);
  func_0x0c37df7c(0x200d5b64);
  func_0x0c37df7c(0x200d5b2c);
  func_0x0c37df7c(0x200d5bb4);
  func_0x0c37df7c(0x200d60e8);
  func_0x0c3863ca(0x200d61dc);
  *(undefined4 *)(unaff_r7 + 4) = 0;
  *(undefined4 *)(unaff_r7 + 8) = 0;
  *(undefined4 *)(unaff_r7 + 0xc) = 0;
  *(undefined4 *)(unaff_r7 + 0x10) = 0;
  *(undefined4 *)(unaff_r7 + 0x14) = 0x3f800000;
  func_0x0c426296(unaff_r7 + 4,0x200d6124);
  func_0x0c38ea20(unaff_r7 + 4);
  lvx_notification_trigger_other_cb(0x200d62f4);
  func_0x0c37df7c(0x200d5ec8);
  func_0x0c37de3e(0x200d5e78);
  func_0x0c37df7c(0x200d6188);
  func_0x0c37df7c(0x200d6358);
  func_0x0c37df7c(0x200d6160);
  func_0x0c37df7c(0x200d6330);
  func_0x0c37de3e(0x200d6394);
  func_0x0c37df7c(0x200d5c4c);
  func_0x0c37df7c(0x200d5d8c);
  func_0x0c37df7c(0x200d5e14);
  func_0x0c37df7c(0x200d5eb4);
  func_0x0c37df7c(0x200d5f2c);
  func_0x0c37df7c(0x200d5ff4);
  if (piRam200d5b48 != (int *)0x0) {
    (**(code **)(*piRam200d5b48 + 4))();
    piRam200d5b48 = (int *)0x0;
  }
  if (piRam200d5b4c != (int *)0x0) {
    (**(code **)(*piRam200d5b4c + 4))();
    piRam200d5b4c = (int *)0x0;
  }
  func_0x0c37df7c(0x200d5b50);
  func_0x0c37de3e(0x200d5bc8);
  func_0x0c37df7c(0x200d5f7c);
  func_0x0c37df7c(0x200d6044);
  func_0x0c37df7c(0x200d5f18);
  func_0x0c37df7c(0x200d5fe0);
  func_0x0c37df7c(0x200d6290);
  func_0x0c37df7c(0x200d5b18);
  func_0x0c37df7c(0x200d5ba0);
  func_0x0c37de3e(0x200d5bdc);
  func_0x0c37df7c(0x200d5e00);
  func_0x0c37df7c(0x200d5ea0);
  func_0x0c37df7c(0x200d60d4);
  func_0x0c37df7c(0x200d627c);
  func_0x0c37df7c(0x200d614c);
  func_0x0c37df7c(0x200d631c);
  func_0x0c37de3e(0x200d5fcc);
  func_0x0c37df7c(0x200d5fa4);
  func_0x0c37df7c(0x200d606c);
  func_0x0c37df7c(0x200d60c0);
  func_0x0c37df7c(0x200d6268);
  func_0x0c37df7c(0x200d5f68);
  func_0x0c37df7c(0x200d6030);
  func_0x0c37df7c(0x200d6138);
  func_0x0c37df7c(0x200d6308);
  func_0x0c37df7c(0x200d5af0);
  func_0x0c37df7c(0x200d5b78);
  func_0x0c37df7c(0x200d5e50);
  func_0x0c37df7c(0x200d5e8c);
  func_0x0c37df7c(0x200d5b04);
  func_0x0c37df7c(0x200d5b8c);
  func_0x0c37df7c(0x200d6110);
  func_0x0c37df7c(0x200d62cc);
  func_0x0c37df7c(0x200d5e3c);
  func_0x0c37df7c(0x200d62a4);
  func_0x0c3863ca(0x200d61c8);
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
  func_0x0c426190(unaff_r7 + 4,0x200d62e0);
  func_0x0c3a9578(unaff_r7 + 4);
  func_0x0c37de3e(0x200d6380);
  func_0x0c3861c4(0x200d5e64);
  func_0x0c3863ca(0x200d5c9c);
  func_0x0c3863ca(0x200d5dc8);
  func_0x0c3863ca(0x200d5bfc);
  func_0x0c3863ca(0x200d5c74);
  func_0x0c3863ca(0x200d5c88);
  FUN_0c398e48(1,0x2c74655b,0x2c6849b1);
  return;
}


