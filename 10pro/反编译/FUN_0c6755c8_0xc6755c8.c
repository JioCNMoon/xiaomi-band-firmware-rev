// FUN_0c6755c8 @ 0xc6755c8  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_0c6755c8(void)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  uint uVar7;
  char *pcVar8;
  undefined2 uStack_52;
  int iStack_50;
  int iStack_4c;
  char acStack_48 [30];
  char acStack_2a [6];
  char *pcVar9;
  
  bRam20128ce5 = bRam20128ce5 | 1;
  FUN_0c130d20(6,0x2cc1a0cc,0x2cd52394);
  iVar2 = FUN_0c65dfe0();
  if (iVar2 != 0) {
    FUN_0c130d20(3,0x2cc1a3e8,0x2cd52394);
    cVar1 = cRam20128ce8;
    if (cRam20128ce8 == '\0') {
      cRam20128ce8 = '\x01';
      YUV_TILED_INPUT(0x393933b5,0x2cc1d3a8,iVar2);
      cRam20128b3c = cVar1;
    }
    else {
      cRam20128b3c = '\0';
    }
    bRam20128ce5 = bRam20128ce5 & 0xfe;
    goto LAB_0c6756ce;
  }
  FUN_0c130d20(6,0x2cc1a0f4,0x2cd52394);
  FUN_0c67545c(&iStack_50);
  if ((iStack_50 == 0) || (iStack_4c == 0)) {
    FUN_0c130d20(6,0x2cc1a134,0x2cd52394);
    iVar2 = FUN_0c65dec4(0);
    if ((iVar2 == 0) || (iVar2 == 0xf0)) {
      FUN_0c130d20(6,0x2cc1a168,0x2cd52394);
    }
    else {
      FUN_0c130d20(6,0x2cc1a1b8,0x2cd52394);
    }
    FUN_0c65e1d0(0x4c0);
    FUN_0c65e2f8(5,0);
    FUN_0c130d20(6,0x2cc1a1f4,0x2cd52394);
    return iVar2;
  }
  iVar2 = FUN_0c65da34(&UNK_0c734e59,0,iStack_4c,iStack_50,0xef,0x2cd52438);
  if ((iVar2 == 0) || (iVar2 == 0xf0)) {
    FUN_0c130d20(6,0x2cc1a298,0x2cd52394,iVar2);
LAB_0c6756f6:
    uStack_52 = 0x1e;
    func_0x0c4c8980(acStack_48,0,0x1e);
    iVar3 = FUN_0c658300();
    FUN_0c65ee24(1);
    iVar4 = FUN_0c65f38c();
    if (iVar4 != 1) {
      iVar4 = FUN_0c65e67c(acStack_48,&uStack_52);
      FUN_0c674cf8(acStack_48,uStack_52);
      iVar6 = 0;
      pcVar9 = acStack_48;
      do {
        pcVar8 = pcVar9 + 1;
        if ((*pcVar9 == '\0') && (iVar6 = iVar6 + 1, iVar6 == 0x1e)) {
          if (cRam20128cea == '\0') {
            cRam20128cea = '\x01';
            YUV_TILED_INPUT(0x393933b7,0x2cc1a2e4);
          }
          goto LAB_0c67575c;
        }
        pcVar9 = pcVar8;
      } while (acStack_2a != pcVar8);
      if (iVar3 == 0) {
        uVar7 = (uint)(byte)acStack_48[8];
        if (uVar7 < 0x3a) {
          uVar7 = uVar7 - 0x30;
        }
        uRam200e0ba0 = (byte)acStack_48[10] - 0x30 | uVar7 << 8;
        FUN_0c130d20(6,0x2cc1a2f4,0x2cd5237c);
      }
      if (iVar4 == 0) {
        uVar5 = 0x2cc1a35c;
        goto LAB_0c675852;
      }
      iVar3 = FUN_0c65e470();
      FUN_0c130d20(7,0x2cc1a318,iVar3);
      if (iVar3 == 0) goto LAB_0c675856;
      if (cRam20128ceb == '\0') {
        cRam20128ceb = '\x01';
        YUV_TILED_INPUT(0x393933b8,0x2cc1d3a8,iVar3);
      }
      FUN_0c65ee24(0);
      if (cRam20128b3c == '\0') goto LAB_0c67575c;
LAB_0c67598a:
      FUN_0c130d20(3,0x2cc1a338,0x2cd5237c);
      goto LAB_0c67575c;
    }
    FUN_0c65e978();
    FUN_0c65e3bc();
    uVar5 = 0x2cc1a370;
LAB_0c675852:
    FUN_0c130d20(7,uVar5);
LAB_0c675856:
    FUN_0c65ee24(0);
    if (cRam20128b3c != '\0') goto LAB_0c67598a;
    FUN_0c130d20(7,0x2cc1a3a4,0);
  }
  else {
    FUN_0c130d20(3,0x2cc1a228,0x2cd52394,iVar2);
    FUN_0c65e11c();
    iVar2 = FUN_0c65da34(&UNK_0c734e59,0,iStack_4c,iStack_50,0xef,0x2cd52438);
    if (iVar2 == 0) goto LAB_0c6756f6;
    FUN_0c130d20(3,0x2cc1a264,0x2cd52394,iVar2);
    if (cRam20128ce9 == '\0') {
      cRam20128ce9 = '\x01';
      YUV_TILED_INPUT(0x393933b6,0x2cc1d3a8,iVar2);
    }
    uStack_52 = 0x1e;
    if (iVar2 == 0xf0) goto LAB_0c6756f6;
    FUN_0c130d20(3,_FUN_0c67591c,0x2cd5237c);
LAB_0c67575c:
    iVar2 = FUN_0c65f314();
    if (iVar2 == 0) {
      uVar5 = 0;
LAB_0c6759c8:
      FUN_0c130d20(7,0x2cc1a38c,uVar5,0);
      FUN_0c130d20(7,0x2cc1a3a4,1);
    }
    else {
      iVar2 = FUN_0c65f314();
      if (iVar2 == 0) {
        uVar5 = 1;
        goto LAB_0c6759c8;
      }
      if (cRam20128cec == '\0') {
        cRam20128cec = '\x01';
        YUV_TILED_INPUT(0x393933b9,0x2cc1d3a8,iVar2);
        FUN_0c130d20(7,0x2cc1a3a4,1);
      }
      else {
        FUN_0c130d20(7,0x2cc1a3a4,1);
      }
    }
    iVar2 = FUN_0c65da34(&UNK_0c734e59,0,iStack_4c,iStack_50,0xef,0x2cd52438);
  }
  uVar5 = FUN_0c6582ec();
  FUN_0c130d20(6,0x2cc1a3bc,0x2cd52394,uVar5);
  aod_alarm_cb(iStack_50);
  cRam20128b3c = '\0';
  bRam20128ce5 = bRam20128ce5 & 0xfe;
  if (iVar2 == 0) {
    iVar2 = FUN_0c65e1d0(0x4c0);
    if (iVar2 == 0) {
      iVar2 = FUN_0c65e2f8(5,0);
      if (iVar2 == 0) {
        return 0;
      }
      FUN_0c130d20(3,0x2cc1a45c,0x2cd52394);
      if (cRam20128ced == '\0') {
        cRam20128ced = '\x01';
        YUV_TILED_INPUT(0x393933ba,0x2cc1a490,iVar2);
      }
    }
    else {
      FUN_0c130d20(3,0x2cc1a414,0x2cd52394);
      if (cRam20128ced == '\0') {
        cRam20128ced = '\x01';
        YUV_TILED_INPUT(0x393933ba,0x2cc1a444,iVar2);
      }
    }
  }
LAB_0c6756ce:
  FUN_0c65dfe0();
  FUN_0c656438();
  return iVar2;
}


