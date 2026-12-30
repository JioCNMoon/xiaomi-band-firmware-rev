// FUN_0c4d61a0 @ 0xc4d61a0  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c4d61a0(int param_1,undefined4 param_2,uint param_3,int param_4)

{
  char *pcVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  char unaff_r5;
  int unaff_r7;
  int unaff_r8;
  int iVar5;
  int unaff_r9;
  int *unaff_r10;
  undefined1 unaff_r11;
  undefined1 in_r12;
  
  while( true ) {
    *(undefined1 *)(param_4 + 9) = in_r12;
    uVar4 = *(uint *)(param_1 + 6);
    param_3 = param_3 + 1 & 0xff;
    if (uVar4 <= param_3) break;
    while( true ) {
      param_4 = *(int *)(param_1 + 10) + param_3 * 0xc;
      if (*(short *)(param_4 + 8) == 3) break;
      if (*(short *)(param_4 + 8) == 1) {
        *(byte *)(param_4 + 10) = *(byte *)(param_4 + 10) | 1;
        uVar4 = *(uint *)(param_1 + 6);
      }
      param_3 = param_3 + 1 & 0xff;
      if (uVar4 <= param_3) goto LAB_0c4d5ffe;
    }
    *(undefined1 *)(param_4 + 8) = unaff_r11;
  }
LAB_0c4d5ffe:
  uVar2 = *(undefined4 *)(unaff_r9 + 0x20);
  *(undefined4 *)(unaff_r7 + 4) = 0;
  FUN_0c4d56d0(uVar2,0x13,0);
  FUN_0c4d5670(*(undefined4 *)(unaff_r9 + 0x20),0,4,*(undefined4 *)(unaff_r7 + 4));
  FUN_0c4d5670(*(undefined4 *)(unaff_r9 + 0x20),0,2,0);
  if (iRam20114b1c == 0) {
    iRam20114b1c = FUN_0c9b2a54(0x2cbb7e68);
  }
  iVar5 = *unaff_r10;
  FUN_0c131664(0);
  FUN_0c130d20(6,0x2cbb7e84,0x2cbb7e74,_FUN_0c4d6254);
  if ((iVar5 == 0) || (iVar5 = *(int *)(iVar5 + 0x1c), iVar5 == 0)) goto LAB_0c4d60aa;
  iVar5 = FUN_0c4f7e94(iVar5,0x11);
  iVar3 = FUN_0c3ff490();
  if (iVar3 == 0) {
    FUN_0c130d20(6,0x2cbb7e9c,0x2cb7aa24,_FUN_0c4d6254);
    FUN_0c31ae44(0x2cbb7ec8,(int)(char)iVar5);
    FUN_0c130d20(6,_FUN_0c4d6268,0x2cb7aa24,_FUN_0c4d6254);
    if (iVar5 != 0) goto LAB_0c4d61e2;
  }
  else {
    FUN_0c130d20(6,0x2cbb7e9c,0x2cb7aa24,_FUN_0c4d6254);
    FUN_0c31ae44(0x2cbb7ec8,1);
    FUN_0c130d20(6,_FUN_0c4d6268,0x2cb7aa24,_FUN_0c4d6254);
LAB_0c4d61e2:
    if ((iRam20114b1c != 0) && (iRam20114b00 == 0)) {
      uRam20114afc = 1;
      FUN_0c9b2d64();
      FUN_0c9b2d10(iRam20114b1c,2);
      iRam20114b00 = FUN_0c9b2e64(iRam20114b1c);
      FUN_0c130d20(6,0x2cbb7f1c,0x2cb7aa24,0x2cd29b94);
      uRam200d537c = FUN_0c9b2e0c(iRam20114b1c);
    }
    iVar5 = FUN_0c9b22dc();
    if (iVar5 < 10000) {
      if (iVar5 - 1U < 9999) {
        uRam20114af8 = func_0x0c4c7ed0(&UNK_0c596379,10000,0);
      }
    }
    else {
      uRam20114af8 = func_0x0c4c7ed0(&UNK_0c596379,iVar5,0);
    }
    uRam20114aec = FUN_0c981450(0x1d0003,&UNK_0c596725,0);
  }
  if (iRam20114b04 == 0) {
    iRam20114b04 = FUN_0c9e5048(0x2ccdb8e0,&UNK_0c59660d);
  }
LAB_0c4d60aa:
  FUN_0c982f18(&UNK_0c5967d5);
  backIn(&UNK_0c59655d);
  uRam20114af1 = 0;
  font_family_arr();
  pcVar1 = _FUN_0c4d6278;
  FUN_0c4dcfd8();
  if ((*pcVar1 == '\0') && (FUN_0c4ca728(6), *pcVar1 == '\0')) {
    if (unaff_r8 == 2) {
      FUN_0c4ca934();
      if (9 < (byte)(unaff_r5 - 1U)) {
        return;
      }
      FUN_0c4ca934();
      FUN_0c4ca7b0(4);
      return;
    }
  }
  else {
    FUN_0c4ca934();
  }
  if ((byte)(unaff_r5 - 1U) < 10) {
    FUN_0c4ca934();
    FUN_0c4ca7b0(4);
  }
  if ((iRam20114b14 == 0) && (unaff_r8 == 3)) {
    iRam20114b14 = FUN_0c981450(0xf0001,&UNK_0c5965cd,0);
  }
  return;
}


