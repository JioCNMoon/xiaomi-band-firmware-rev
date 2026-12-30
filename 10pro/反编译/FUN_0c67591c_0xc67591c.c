// FUN_0c67591c @ 0xc67591c  (thumb)

int FUN_0c67591c(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  byte *unaff_r5;
  int unaff_r7;
  int unaff_r10;
  int unaff_r11;
  undefined8 uVar5;
  
  param_2 = param_2 + -0x39;
  iVar4 = 0x38;
  if (unaff_r10 == 0) {
    uVar3 = (uint)*(byte *)(unaff_r7 + 0x18);
    if (uVar3 < 0x3a) {
      uVar3 = uVar3 - 0x30;
    }
    uRam200e0ba0 = *(byte *)(unaff_r7 + 0x1a) - 0x30 | uVar3 << 8;
    uVar5 = FUN_0c130d20(6,0x2cc1a2f4,0x2cd5237c);
    param_2 = (int)((ulonglong)uVar5 >> 0x20);
    param_1 = (undefined4)uVar5;
  }
  if (unaff_r11 == 0) {
    FUN_0c130d20(7,0x2cc1a35c);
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
    iVar2 = FUN_0c65e470(param_1,param_2);
    FUN_0c130d20(7,0x2cc1a318,iVar2);
    if (iVar2 == 0) goto LAB_0c675856;
    if (cRam20128ceb == '\0') {
      cRam20128ceb = '\x01';
      YUV_TILED_INPUT(0x393933b8,0x2cc1d3a8,iVar2);
    }
    FUN_0c65ee24(0);
    if (cRam20128b3c != '\0') goto LAB_0c67598a;
  }
  iVar4 = FUN_0c65f314();
  if (iVar4 == 0) {
    uVar1 = 0;
LAB_0c6759c8:
    FUN_0c130d20(7,0x2cc1a38c,uVar1,0);
    FUN_0c130d20(7,0x2cc1a3a4,1);
  }
  else {
    iVar4 = FUN_0c65f314();
    if (iVar4 == 0) {
      uVar1 = 1;
      goto LAB_0c6759c8;
    }
    if (cRam20128cec == '\0') {
      cRam20128cec = '\x01';
      YUV_TILED_INPUT(0x393933b9,0x2cc1d3a8,iVar4);
      FUN_0c130d20(7,0x2cc1a3a4,1);
    }
    else {
      FUN_0c130d20(7,0x2cc1a3a4,1);
    }
  }
  iVar4 = FUN_0c65da34(&UNK_0c734e59,0);
LAB_0c67579a:
  uVar1 = FUN_0c6582ec();
  FUN_0c130d20(6,0x2cc1a3bc,0x2cd52394,uVar1);
  aod_alarm_cb();
  cRam20128b3c = 0;
  *unaff_r5 = *unaff_r5 & 0xfe;
  if (iVar4 == 0) {
    iVar4 = FUN_0c65e1d0(0x4c0);
    if (iVar4 == 0) {
      iVar4 = FUN_0c65e2f8(5,0);
      if (iVar4 == 0) {
        return 0;
      }
      FUN_0c130d20(3,0x2cc1a45c,0x2cd52394);
      if (cRam20128ced == '\0') {
        cRam20128ced = '\x01';
        YUV_TILED_INPUT(0x393933ba,0x2cc1a490,iVar4);
      }
    }
    else {
      FUN_0c130d20(3,0x2cc1a414,0x2cd52394);
      if (cRam20128ced == '\0') {
        cRam20128ced = '\x01';
        YUV_TILED_INPUT(0x393933ba,0x2cc1a444,iVar4);
      }
    }
  }
  FUN_0c65dfe0();
  FUN_0c656438();
  return iVar4;
}


