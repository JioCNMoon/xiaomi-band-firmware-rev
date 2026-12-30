// FUN_0c67565c @ 0xc67565c  (thumb)

int FUN_0c67565c(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  char *pcVar6;
  int unaff_r4;
  byte *unaff_r5;
  int unaff_r7;
  char *pcVar7;
  
  *(undefined2 *)(unaff_r7 + 6) = 0x1e;
  func_0x0c4c8980(unaff_r7 + 0x10,0,0x1e);
  iVar1 = FUN_0c658300();
  FUN_0c65ee24(1);
  iVar2 = FUN_0c65f38c();
  if (iVar2 == 1) {
    FUN_0c65e978();
    FUN_0c65e3bc();
    uVar3 = 0x2cc1a370;
LAB_0c675852:
    FUN_0c130d20(7,uVar3);
LAB_0c675856:
    FUN_0c65ee24(0);
    if (cRam20128b3c == '\0') {
      FUN_0c130d20(7,0x2cc1a3a4,0);
      goto LAB_0c67579a;
    }
LAB_0c67598a:
    FUN_0c130d20(3,0x2cc1a338,0x2cd5237c);
  }
  else {
    iVar2 = FUN_0c65e67c(unaff_r7 + 0x10,unaff_r7 + 6);
    FUN_0c674cf8(unaff_r7 + 0x10,*(undefined2 *)(unaff_r7 + 6));
    iVar4 = 0;
    pcVar7 = (char *)(unaff_r7 + 0x10);
    do {
      pcVar6 = pcVar7 + 1;
      if ((*pcVar7 == '\0') && (iVar4 = iVar4 + 1, iVar4 == 0x1e)) {
        if (cRam20128cea == '\0') {
          cRam20128cea = '\x01';
          YUV_TILED_INPUT(0x393933b7,0x2cc1a2e4);
        }
        goto LAB_0c67575c;
      }
      pcVar7 = pcVar6;
    } while ((char *)(unaff_r7 + 0x2e) != pcVar6);
    if (iVar1 == 0) {
      uVar5 = (uint)*(byte *)(unaff_r7 + 0x18);
      if (uVar5 < 0x3a) {
        uVar5 = uVar5 - 0x30;
      }
      uRam200e0ba0 = *(byte *)(unaff_r7 + 0x1a) - 0x30 | uVar5 << 8;
      FUN_0c130d20(6,0x2cc1a2f4,0x2cd5237c);
    }
    if (iVar2 == 0) {
      uVar3 = 0x2cc1a35c;
      goto LAB_0c675852;
    }
    iVar1 = FUN_0c65e470();
    FUN_0c130d20(7,0x2cc1a318,iVar1);
    if (iVar1 == 0) goto LAB_0c675856;
    if (cRam20128ceb == '\0') {
      cRam20128ceb = '\x01';
      YUV_TILED_INPUT(0x393933b8,0x2cc1d3a8,iVar1);
    }
    FUN_0c65ee24(0);
    if (cRam20128b3c != '\0') goto LAB_0c67598a;
  }
LAB_0c67575c:
  iVar1 = FUN_0c65f314();
  if (iVar1 == 0) {
    uVar3 = 0;
LAB_0c6759c8:
    FUN_0c130d20(7,0x2cc1a38c,uVar3,0);
    FUN_0c130d20(7,0x2cc1a3a4,1);
  }
  else {
    iVar1 = FUN_0c65f314();
    if (iVar1 == 0) {
      uVar3 = 1;
      goto LAB_0c6759c8;
    }
    if (cRam20128cec == '\0') {
      cRam20128cec = '\x01';
      YUV_TILED_INPUT(0x393933b9,0x2cc1d3a8,iVar1);
      FUN_0c130d20(7,0x2cc1a3a4,1);
    }
    else {
      FUN_0c130d20(7,0x2cc1a3a4,1);
    }
  }
  unaff_r4 = FUN_0c65da34(&UNK_0c734e59,0);
LAB_0c67579a:
  uVar3 = FUN_0c6582ec();
  FUN_0c130d20(6,0x2cc1a3bc,0x2cd52394,uVar3);
  aod_alarm_cb();
  cRam20128b3c = 0;
  *unaff_r5 = *unaff_r5 & 0xfe;
  if (unaff_r4 == 0) {
    unaff_r4 = FUN_0c65e1d0(0x4c0);
    if (unaff_r4 == 0) {
      unaff_r4 = FUN_0c65e2f8(5,0);
      if (unaff_r4 == 0) {
        return 0;
      }
      FUN_0c130d20(3,0x2cc1a45c,0x2cd52394);
      if (cRam20128ced == '\0') {
        cRam20128ced = '\x01';
        YUV_TILED_INPUT(0x393933ba,0x2cc1a490,unaff_r4);
      }
    }
    else {
      FUN_0c130d20(3,0x2cc1a414,0x2cd52394);
      if (cRam20128ced == '\0') {
        cRam20128ced = '\x01';
        YUV_TILED_INPUT(0x393933ba,0x2cc1a444,unaff_r4);
      }
    }
  }
  FUN_0c65dfe0();
  FUN_0c656438();
  return unaff_r4;
}


