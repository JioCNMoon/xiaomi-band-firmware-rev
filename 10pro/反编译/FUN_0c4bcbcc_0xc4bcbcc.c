// FUN_0c4bcbcc @ 0xc4bcbcc  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c4bca82) */
/* WARNING: Removing unreachable block (ram,0x0c4bca8a) */

int FUN_0c4bcbcc(void)

{
  code *pcVar1;
  undefined4 uVar2;
  short sVar3;
  int iVar4;
  undefined4 uVar5;
  undefined1 *unaff_r4;
  int iVar6;
  uint unaff_r6;
  undefined1 *puVar7;
  undefined4 uVar8;
  int unaff_r7;
  undefined1 *unaff_r8;
  uint uVar9;
  int unaff_r11;
  undefined4 uStack00000000;
  
  uStack00000000 = *(undefined4 *)(unaff_r7 + 4);
  FUN_0c130d20(3,0x2cbb0d40,0x2cb7aa24,0x2cd269cc);
  FUN_0c4c6eb4(0x78);
  uRam20113acc = FUN_0c4c6d04(0,0x78,&UNK_0c579879);
  iVar6 = 7;
  FUN_0c4c974c();
  if (unaff_r6 < 5) {
    if (bRam200d47b9 == unaff_r6) {
      iVar4 = 0x200d47b8;
    }
    else if (bRam200d47f9 == unaff_r6) {
      iVar4 = 0x200d47f8;
    }
    else if (bRam200d4839 == unaff_r6) {
      iVar4 = 0x200d4838;
    }
    else if (bRam200d4879 == unaff_r6) {
      iVar4 = 0x200d4878;
    }
    else {
      if (bRam200d48b9 != unaff_r6) {
                    /* WARNING: Does not return */
        pcVar1 = (code *)software_udf(0xff,0xc4bd058);
        (*pcVar1)();
      }
      iVar4 = 0x200d48b8;
    }
    if (*(short *)(iVar4 + 8) == 7) {
      *(undefined4 *)(iVar4 + 4) = *(undefined4 *)(unaff_r7 + 0x2c);
    }
    else {
      *(short *)(iVar4 + 10) = *(short *)(iVar4 + 8);
      *(undefined4 *)(iVar4 + 4) = *(undefined4 *)(unaff_r7 + 0x2c);
      *(undefined2 *)(iVar4 + 8) = 7;
      FUN_0c981584(0xf0005,0);
    }
  }
  else {
    uStack00000000 = *(undefined4 *)(unaff_r7 + 0x28);
    FUN_0c130d20(3,0x2cbb0d40,0x2cb7aa24,0x2cd269cc);
  }
  FUN_0c981584(0xf001d,0);
  if (*(int *)(unaff_r7 + 0x24) == 0) {
    if (unaff_r11 - 1U < 10) {
      *(undefined4 *)(unaff_r7 + 0x24) = 7;
      puVar7 = (undefined1 *)0x200d47b8;
      do {
        iVar6 = FUN_0c4c05c8(*puVar7);
        if (iVar6 != 0) {
          iVar6 = *(int *)(unaff_r7 + 0x24);
          if (*(short *)(puVar7 + 8) == 8) goto LAB_0c4bca38;
          goto LAB_0c4bca42;
        }
        puVar7 = puVar7 + 0x40;
      } while (unaff_r4 != puVar7);
      iVar6 = *(int *)(unaff_r7 + 0x24);
      goto LAB_0c4bca42;
    }
    if (unaff_r11 == 0x14) goto LAB_0c4bca42;
  }
LAB_0c4bca38:
  FUN_0c981584(0xf0004,0);
LAB_0c4bca42:
  CURLOPT_USERPWD(4);
  if ((*(int *)(unaff_r7 + 0x20) != 0) &&
     (iVar4 = FUN_0c4cd894(*(undefined4 *)(unaff_r7 + 0x2c)), iVar4 == 0)) {
    puVar7 = (undefined1 *)0x200d47b8;
    do {
      iVar4 = FUN_0c4c05c8(*puVar7);
      if (iVar4 != 0) {
        uVar8 = *(undefined4 *)(puVar7 + 4);
        goto LAB_0c4bcc94;
      }
      puVar7 = puVar7 + 0x40;
    } while (puVar7 != unaff_r4);
    uVar8 = 0;
LAB_0c4bcc94:
    puVar7 = (undefined1 *)0x200d47b8;
    do {
      iVar4 = FUN_0c4c05c8(*puVar7);
      if (iVar4 != 0) break;
      puVar7 = puVar7 + 0x40;
    } while (puVar7 != unaff_r4);
    puVar7 = (undefined1 *)0x200d47b8;
    do {
      iVar4 = FUN_0c4c05c8(*puVar7);
      if (iVar4 != 0) {
        uVar9 = (uint)(*(int *)(puVar7 + 0x18) << 0xe) >> 0x18;
        goto LAB_0c4bccc8;
      }
      puVar7 = puVar7 + 0x40;
    } while (unaff_r4 != puVar7);
    uVar9 = 0;
LAB_0c4bccc8:
    do {
      iVar4 = FUN_0c4c05c8(*unaff_r8);
      if (iVar4 != 0) {
        uVar2 = *(undefined4 *)(unaff_r8 + 0x30);
        uVar5 = *(undefined4 *)(unaff_r8 + 0x34);
        goto LAB_0c4bcce0;
      }
      unaff_r8 = unaff_r8 + 0x40;
    } while (unaff_r8 != unaff_r4);
    uVar2 = 0;
    uVar5 = 0;
LAB_0c4bcce0:
    *(undefined4 *)(unaff_r7 + 0x48) = uVar2;
    *(undefined4 *)(unaff_r7 + 0x4c) = uVar5;
    *(char *)(unaff_r7 + 0x40) = (char)uVar9;
    if ((iVar6 == 0x82) || (iVar6 == 0x84)) {
      uStack00000000 = 8;
      FUN_0c130d20(6,0x2cbb1228,0x2cb7aa24,0x2cd268dc);
      FUN_0c981584(0xf0004,0);
      FUN_0c4baa58();
      iVar4 = FUN_0c4dcf6c();
      if (iVar4 != 0) {
        FUN_0c4f8924(1);
        uStack00000000 = FUN_0c4dcf80();
        FUN_0c130d20(6,0x2cbb0e94,0x2cb7aa24,0x2cd26944);
        iVar4 = FUN_0c4dcf80();
        if (iVar4 != 0) {
          FUN_0c4f88bc();
        }
      }
      uVar2 = 8;
    }
    else {
      uVar2 = 7;
      uStack00000000 = 7;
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
    uStack00000000 = *(undefined4 *)(unaff_r7 + 0x48);
    FUN_0c4bdc38(uVar2,uVar8,*(undefined4 *)(unaff_r7 + 0x40),*(undefined4 *)(unaff_r7 + 0x44));
    return iVar6;
  }
  do {
    iVar4 = FUN_0c4c05c8(*unaff_r8);
    if (iVar4 != 0) {
      sVar3 = *(short *)(unaff_r8 + 0x14) + 1;
      goto code_r0x0c4bcac2;
    }
    unaff_r8 = unaff_r8 + 0x40;
  } while (unaff_r8 != unaff_r4);
  sVar3 = 1;
code_r0x0c4bcac2:
  if (unaff_r6 < 5) {
    if (bRam200d47b9 == unaff_r6) {
      iVar4 = 0x200d47b8;
    }
    else if (bRam200d47f9 == unaff_r6) {
      iVar4 = 0x200d47f8;
    }
    else if (bRam200d4839 == unaff_r6) {
      iVar4 = 0x200d4838;
    }
    else if (bRam200d4879 == unaff_r6) {
      iVar4 = 0x200d4878;
    }
    else {
      if (bRam200d48b9 != unaff_r6) {
        uRam00000014 = 0;
                    /* WARNING: Does not return */
        pcVar1 = (code *)software_udf(0xff,0xc4bd05e);
        (*pcVar1)();
      }
      iVar4 = 0x200d48b8;
    }
    *(short *)(iVar4 + 0x14) = sVar3;
  }
  else {
    uStack00000000 = *(undefined4 *)(unaff_r7 + 0x28);
    FUN_0c130d20(3,0x2cbb0d40,0x2cb7aa24,0x2cd269cc);
  }
  *(char *)(unaff_r7 + 0x30) = (char)unaff_r11;
  uStack00000000 = *(undefined4 *)(unaff_r7 + 0x38);
  FUN_0c4bb1a8(7,*(undefined4 *)(unaff_r7 + 0x2c),*(undefined4 *)(unaff_r7 + 0x30),
               *(undefined4 *)(unaff_r7 + 0x34));
  FUN_0c4eead0(0);
  return iVar6;
}


