// FUN_0c59b074 @ 0xc59b074  (thumb)

void FUN_0c59b074(undefined4 param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int unaff_r7;
  undefined8 uVar4;
  
  iVar3 = func_0x0c4c9518(param_1,0x2cb40904);
  if (iVar3 == 0) {
    iVar3 = FUN_0c1760c8();
    if (iVar3 == 0) {
      FUN_0c130d20(3,0x2cbe44c0,0x2cbe3f14,0x2cd3c8c0);
    }
    else {
      iVar3 = FUN_0c59a2b8(5,1);
      if (iVar3 != 0) {
        FUN_0c59a3c8();
        (*pcRam200eb6f0)(0);
        (*pcRam200eb6f8)(0x2cbe3f14,0);
        FUN_0c9d9c64(6);
        FUN_0c59c73c();
        circlularInOut(0x2cbe4124,0x10);
        func_0x0c4c8980(unaff_r7 + 0x4c,0,0xc4);
        *(undefined4 *)(unaff_r7 + 100) = 0x2cbe456c;
        *(undefined4 *)(unaff_r7 + 0x78) = 0x63ffff01;
        *(undefined4 *)(unaff_r7 + 0x84) = 0x2cbe4580;
        uVar2 = uRam2cbe4614;
        uVar1 = uRam2cbe4610;
        *(undefined4 *)(unaff_r7 + 0x50) = 0x2cbe453c;
        *(undefined4 *)(unaff_r7 + 0x54) = 0x2cbe4550;
        *(undefined1 *)(unaff_r7 + 0x7c) = 0;
        *(undefined1 *)(unaff_r7 + 0x4c) = 1;
        *(undefined1 *)(unaff_r7 + 0x60) = 1;
        *(undefined1 *)(unaff_r7 + 0x70) = 1;
        *(undefined1 *)(unaff_r7 + 0x80) = 1;
        *(undefined4 *)(unaff_r7 + 0x74) = 0x2cbe4574;
        *(undefined4 *)(unaff_r7 + 0x100) = uVar1;
        *(undefined4 *)(unaff_r7 + 0x104) = uVar2;
        uVar4 = FUN_0c9da774(0x32,0,0);
        FUN_0c59aab4((int)uVar4,(int)((ulonglong)uVar4 >> 0x20),0x2cbe4590,0x2cbe4550);
        if (cRam2011ee90 != '\0') {
          FUN_0c4033fc(1);
        }
        uRam2011ee88 = FUN_0c9da774(0x32,0);
        FUN_0c130d20(6,0x2cb9c638,0x2cbe3f14,0x2cd3c8ac);
        *(undefined4 *)(unaff_r7 + 100) = 0;
        *(undefined4 *)(unaff_r7 + 0x68) = 0;
        *(undefined4 *)(unaff_r7 + 0x50) = 8;
        *(undefined **)(unaff_r7 + 0x58) = &UNK_0c65a981;
        *(undefined **)(unaff_r7 + 0x5c) = &UNK_0c65a8ad;
        *(undefined4 *)(unaff_r7 + 0x54) = 0x2cb9c660;
        *(undefined4 *)(unaff_r7 + 0x4c) = 1;
        *(undefined **)(unaff_r7 + 0x60) = &UNK_0c65a86d;
        Waitobj(unaff_r7 + 0x4c);
        cRam2011ee90 = '\x01';
      }
    }
  }
  else {
    FUN_0c130d20(6,0x2cbe45c0,0x2cbe3f14,0x2cd3c8c0);
  }
  png_set_keep_unknown_chunks();
  return;
}


