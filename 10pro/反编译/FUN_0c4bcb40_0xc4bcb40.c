// FUN_0c4bcb40 @ 0xc4bcb40  (thumb)

int FUN_0c4bcb40(void)

{
  code *pcVar1;
  int iVar2;
  undefined4 uVar3;
  short sVar4;
  undefined4 uVar5;
  undefined1 *unaff_r4;
  int unaff_r5;
  uint unaff_r6;
  undefined1 *puVar6;
  undefined4 uVar7;
  int unaff_r7;
  undefined1 *unaff_r8;
  int unaff_r9;
  uint uVar8;
  int unaff_r11;
  
  FUN_0c981584(0xf001d,0);
  if (*(int *)(unaff_r7 + 0x24) == 0) {
    if (unaff_r11 - 1U < 10) {
      *(int *)(unaff_r7 + 0x24) = unaff_r5;
      puVar6 = (undefined1 *)0x200d47b8;
      do {
        iVar2 = FUN_0c4c05c8(*puVar6);
        if (iVar2 != 0) {
          unaff_r5 = *(int *)(unaff_r7 + 0x24);
          if (*(short *)(puVar6 + 8) == 8) goto LAB_0c4bca38;
          goto LAB_0c4bca42;
        }
        puVar6 = puVar6 + 0x40;
      } while (unaff_r4 != puVar6);
      unaff_r5 = *(int *)(unaff_r7 + 0x24);
    }
    else if (unaff_r11 != 0x14) goto LAB_0c4bca38;
  }
  else if (unaff_r9 == 0) {
LAB_0c4bca38:
    FUN_0c981584(0xf0004,0);
  }
LAB_0c4bca42:
  CURLOPT_USERPWD();
  if ((*(int *)(unaff_r7 + 0x20) != 0) &&
     (iVar2 = FUN_0c4cd894(*(undefined4 *)(unaff_r7 + 0x2c)), iVar2 == 0)) {
    puVar6 = (undefined1 *)0x200d47b8;
    do {
      iVar2 = FUN_0c4c05c8(*puVar6);
      if (iVar2 != 0) {
        uVar7 = *(undefined4 *)(puVar6 + 4);
        goto LAB_0c4bcc94;
      }
      puVar6 = puVar6 + 0x40;
    } while (puVar6 != unaff_r4);
    uVar7 = 0;
LAB_0c4bcc94:
    puVar6 = (undefined1 *)0x200d47b8;
    do {
      iVar2 = FUN_0c4c05c8(*puVar6);
      if (iVar2 != 0) break;
      puVar6 = puVar6 + 0x40;
    } while (puVar6 != unaff_r4);
    puVar6 = (undefined1 *)0x200d47b8;
    do {
      iVar2 = FUN_0c4c05c8(*puVar6);
      if (iVar2 != 0) {
        uVar8 = (uint)(*(int *)(puVar6 + 0x18) << 0xe) >> 0x18;
        goto LAB_0c4bccc8;
      }
      puVar6 = puVar6 + 0x40;
    } while (unaff_r4 != puVar6);
    uVar8 = 0;
LAB_0c4bccc8:
    do {
      iVar2 = FUN_0c4c05c8(*unaff_r8);
      if (iVar2 != 0) {
        uVar3 = *(undefined4 *)(unaff_r8 + 0x30);
        uVar5 = *(undefined4 *)(unaff_r8 + 0x34);
        goto LAB_0c4bcce0;
      }
      unaff_r8 = unaff_r8 + 0x40;
    } while (unaff_r8 != unaff_r4);
    uVar3 = 0;
    uVar5 = 0;
LAB_0c4bcce0:
    *(undefined4 *)(unaff_r7 + 0x48) = uVar3;
    *(undefined4 *)(unaff_r7 + 0x4c) = uVar5;
    *(char *)(unaff_r7 + 0x40) = (char)uVar8;
    if ((unaff_r5 == 0x82) || (unaff_r5 == 0x84)) {
      FUN_0c130d20(6,0x2cbb1228,0x2cb7aa24,0x2cd268dc);
      FUN_0c981584(0xf0004,0);
      FUN_0c4baa58();
      iVar2 = FUN_0c4dcf6c();
      if (iVar2 != 0) {
        FUN_0c4f8924(1);
        FUN_0c4dcf80();
        FUN_0c130d20(6,0x2cbb0e94,0x2cb7aa24,0x2cd26944);
        iVar2 = FUN_0c4dcf80();
        if (iVar2 != 0) {
          FUN_0c4f88bc();
        }
      }
      uVar3 = 8;
    }
    else {
      uVar3 = 7;
      FUN_0c130d20(6,0x2cbb1228,0x2cb7aa24,0x2cd268dc);
      FUN_0c981584(0xf0004,0);
      hal_cpuload_timer_alloc_timer();
      FUN_0c4f8924(0);
      func_0x0c4c8980(unaff_r7 + 0x54,0,0x2c);
      *(undefined4 *)(unaff_r7 + 0x58) = 0xf001e;
      *(undefined **)(unaff_r7 + 0x68) = &UNK_0ca461f1;
      *(undefined **)(unaff_r7 + 0x74) = &UNK_0ca4621d;
      (*pcRam200eb6e4)(unaff_r7 + 0x54);
      uVar5 = func_0x0c4c7ed0(&UNK_0c5798bd,2000,0);
      func_0x0c4c7a28(uVar5,1);
    }
    FUN_0c4bdc38(uVar3,uVar7,*(undefined4 *)(unaff_r7 + 0x40),*(undefined4 *)(unaff_r7 + 0x44));
    return unaff_r5;
  }
  do {
    iVar2 = FUN_0c4c05c8(*unaff_r8);
    if (iVar2 != 0) {
      sVar4 = *(short *)(unaff_r8 + 0x14) + 1;
      goto joined_r0x0c4bcac2;
    }
    unaff_r8 = unaff_r8 + 0x40;
  } while (unaff_r8 != unaff_r4);
  sVar4 = 1;
joined_r0x0c4bcac2:
  if (((unaff_r11 - 1U < 10) || (unaff_r11 == 0x14)) || (unaff_r9 == 0)) {
    if (unaff_r6 < 5) {
      if (bRam200d47b9 == unaff_r6) {
        iVar2 = 0x200d47b8;
      }
      else if (bRam200d47f9 == unaff_r6) {
        iVar2 = 0x200d47f8;
      }
      else if (bRam200d4839 == unaff_r6) {
        iVar2 = 0x200d4838;
      }
      else if (bRam200d4879 == unaff_r6) {
        iVar2 = 0x200d4878;
      }
      else {
        if (bRam200d48b9 != unaff_r6) {
          uRam00000014 = 0;
                    /* WARNING: Does not return */
          pcVar1 = (code *)software_udf(0xff,0xc4bd05e);
          (*pcVar1)();
        }
        iVar2 = 0x200d48b8;
      }
      *(short *)(iVar2 + 0x14) = sVar4;
    }
    else {
      FUN_0c130d20(3,0x2cbb0d40,0x2cb7aa24,0x2cd269cc);
    }
    *(char *)(unaff_r7 + 0x30) = (char)unaff_r11;
    FUN_0c4bb1a8(7,*(undefined4 *)(unaff_r7 + 0x2c),*(undefined4 *)(unaff_r7 + 0x30),
                 *(undefined4 *)(unaff_r7 + 0x34));
    if (unaff_r9 == 0) goto LAB_0c4bcaa4;
  }
  *(char *)(unaff_r7 + 0x30) = (char)unaff_r11;
  FUN_0c4bb1a8(6,*(undefined4 *)(unaff_r7 + 0x2c),*(undefined4 *)(unaff_r7 + 0x30),
               *(undefined4 *)(unaff_r7 + 0x34));
LAB_0c4bcaa4:
  FUN_0c4eead0(0);
  return unaff_r5;
}


