// FUN_0c67561c @ 0xc67561c  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_0c67561c(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  char *pcVar7;
  byte *unaff_r5;
  int unaff_r7;
  char *pcVar8;
  
  iVar1 = FUN_0c65da34(&UNK_0c734e59);
  if ((iVar1 == 0) || (iVar1 == 0xf0)) {
    FUN_0c130d20(6,0x2cc1a298,0x2cd52394,iVar1);
    *(undefined2 *)(unaff_r7 + 6) = 0x1e;
LAB_0c6756f6:
    func_0x0c4c8980(unaff_r7 + 0x10,0,0x1e);
    iVar2 = FUN_0c658300();
    FUN_0c65ee24(1);
    iVar3 = FUN_0c65f38c();
    if (iVar3 == 1) {
      FUN_0c65e978();
      FUN_0c65e3bc();
      uVar4 = 0x2cc1a370;
LAB_0c675852:
      FUN_0c130d20(7,uVar4);
LAB_0c675856:
      FUN_0c65ee24(0);
      if (cRam20128b3c == '\0') {
        FUN_0c130d20(7,0x2cc1a3a4,0);
        goto LAB_0c67579a;
      }
    }
    else {
      iVar3 = FUN_0c65e67c(unaff_r7 + 0x10,unaff_r7 + 6);
      FUN_0c674cf8(unaff_r7 + 0x10,*(undefined2 *)(unaff_r7 + 6));
      iVar5 = 0;
      pcVar8 = (char *)(unaff_r7 + 0x10);
      do {
        pcVar7 = pcVar8 + 1;
        if ((*pcVar8 == '\0') && (iVar5 = iVar5 + 1, iVar5 == 0x1e)) {
          if (cRam20128cea == '\0') {
            cRam20128cea = '\x01';
            YUV_TILED_INPUT(0x393933b7,0x2cc1a2e4);
          }
          goto LAB_0c67575c;
        }
        pcVar8 = pcVar7;
      } while ((char *)(unaff_r7 + 0x2e) != pcVar7);
      if (iVar2 == 0) {
        uVar6 = (uint)*(byte *)(unaff_r7 + 0x18);
        if (uVar6 < 0x3a) {
          uVar6 = uVar6 - 0x30;
        }
        uRam200e0ba0 = *(byte *)(unaff_r7 + 0x1a) - 0x30 | uVar6 << 8;
        FUN_0c130d20(6,0x2cc1a2f4,0x2cd5237c);
      }
      if (iVar3 == 0) {
        uVar4 = 0x2cc1a35c;
        goto LAB_0c675852;
      }
      iVar2 = FUN_0c65e470();
      FUN_0c130d20(7,0x2cc1a318,iVar2);
      if (iVar2 == 0) goto LAB_0c675856;
      if (cRam20128ceb == '\0') {
        cRam20128ceb = '\x01';
        YUV_TILED_INPUT(0x393933b8,0x2cc1d3a8,iVar2);
      }
      FUN_0c65ee24(0);
      if (cRam20128b3c == '\0') goto LAB_0c67575c;
    }
    FUN_0c130d20(3,0x2cc1a338,0x2cd5237c);
  }
  else {
    FUN_0c130d20(3,0x2cc1a228,0x2cd52394,iVar1);
    FUN_0c65e11c();
    iVar1 = FUN_0c65da34(&UNK_0c734e59);
    if (iVar1 == 0) {
      *(undefined2 *)(unaff_r7 + 6) = 0x1e;
      goto LAB_0c6756f6;
    }
    FUN_0c130d20(3,0x2cc1a264,0x2cd52394,iVar1);
    if (cRam20128ce9 == '\0') {
      cRam20128ce9 = '\x01';
      YUV_TILED_INPUT(0x393933b6,0x2cc1d3a8,iVar1);
    }
    *(undefined2 *)(unaff_r7 + 6) = 0x1e;
    if (iVar1 == 0xf0) goto LAB_0c6756f6;
    FUN_0c130d20(3,_FUN_0c67591c,0x2cd5237c);
  }
LAB_0c67575c:
  iVar1 = FUN_0c65f314();
  if (iVar1 == 0) {
    uVar4 = 0;
LAB_0c6759c8:
    FUN_0c130d20(7,0x2cc1a38c,uVar4,0);
    FUN_0c130d20(7,0x2cc1a3a4,1);
  }
  else {
    iVar1 = FUN_0c65f314();
    if (iVar1 == 0) {
      uVar4 = 1;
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
  iVar1 = FUN_0c65da34(&UNK_0c734e59,0);
LAB_0c67579a:
  uVar4 = FUN_0c6582ec();
  FUN_0c130d20(6,0x2cc1a3bc,0x2cd52394,uVar4);
  aod_alarm_cb();
  cRam20128b3c = 0;
  *unaff_r5 = *unaff_r5 & 0xfe;
  if (iVar1 == 0) {
    iVar1 = FUN_0c65e1d0(0x4c0);
    if (iVar1 == 0) {
      iVar1 = FUN_0c65e2f8(5,0);
      if (iVar1 == 0) {
        return 0;
      }
      FUN_0c130d20(3,0x2cc1a45c,0x2cd52394);
      if (cRam20128ced == '\0') {
        cRam20128ced = '\x01';
        YUV_TILED_INPUT(0x393933ba,0x2cc1a490,iVar1);
      }
    }
    else {
      FUN_0c130d20(3,0x2cc1a414,0x2cd52394);
      if (cRam20128ced == '\0') {
        cRam20128ced = '\x01';
        YUV_TILED_INPUT(0x393933ba,0x2cc1a444,iVar1);
      }
    }
  }
  FUN_0c65dfe0();
  FUN_0c656438();
  return iVar1;
}


