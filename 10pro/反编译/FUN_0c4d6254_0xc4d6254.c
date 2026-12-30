// FUN_0c4d6254 @ 0xc4d6254  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c4d621e) */
/* WARNING: Removing unreachable block (ram,0x0c4d6142) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c4d6254(undefined4 param_1,undefined4 param_2,int param_3)

{
  char *pcVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined4 unaff_r5;
  int unaff_r8;
  int *unaff_r10;
  int *unaff_r11;
  uint in_stack_00000250;
  
  uVar4 = (uint)*(byte *)(in_stack_00000250 + 0x1a);
  *(undefined4 *)(param_3 + 0x7c) = unaff_r5;
  *(undefined4 *)(in_stack_00000250 + 0x54) = unaff_r5;
  *(undefined1 *)(uVar4 + 0x1c) = 0x11;
  *(undefined4 *)((in_stack_00000250 >> 0x11) + 0x5c) = unaff_r5;
  *(undefined4 *)(uVar4 + 0x70) = unaff_r5;
  iVar3 = FUN_0c9b2a54(0x2cbb7e68,0,0xf0dc4822,0xf0dc4826);
  *unaff_r11 = iVar3;
  iVar3 = *unaff_r10;
  FUN_0c131664(0);
  FUN_0c130d20(6,0x2cbb7e84,uRam0c4d6258,_FUN_0c4d6254);
  if ((iVar3 == 0) || (iVar3 = *(int *)(iVar3 + 0x1c), iVar3 == 0)) goto LAB_0c4d60aa;
  iVar3 = FUN_0c4f7e94(iVar3,0x11);
  iVar2 = FUN_0c3ff490();
  if (iVar2 == 0) {
    FUN_0c130d20(6,0x2cbb7e9c,FUN_0c4d6248,_FUN_0c4d6254);
    FUN_0c31ae44(0x2cbb7ec8,(int)(char)iVar3);
    FUN_0c130d20(6,_FUN_0c4d6268,FUN_0c4d6248,_FUN_0c4d6254);
    if (iVar3 != 0) goto LAB_0c4d61e2;
  }
  else {
    FUN_0c130d20(6,0x2cbb7e9c,FUN_0c4d6248,_FUN_0c4d6254);
    FUN_0c31ae44(0x2cbb7ec8,1);
    FUN_0c130d20(6,_FUN_0c4d6268,FUN_0c4d6248,_FUN_0c4d6254);
LAB_0c4d61e2:
    if ((*unaff_r11 != 0) && (iRam20114b00 == 0)) {
      uRam20114afc = 1;
      FUN_0c9b2d64();
      FUN_0c9b2d10(*unaff_r11,2);
      iRam20114b00 = FUN_0c9b2e64(*unaff_r11);
      FUN_0c130d20(6,0x2cbb7f1c,0x2cb7aa24,0x2cd29b94);
      uRam200d537c = FUN_0c9b2e0c(*unaff_r11);
    }
    iVar3 = FUN_0c9b22dc();
    if (iVar3 < 10000) {
      if (iVar3 - 1U < 9999) {
        uRam20114af8 = func_0x0c4c7ed0(&UNK_0c596379,10000,0);
      }
    }
    else {
      uRam20114af8 = func_0x0c4c7ed0(&UNK_0c596379,iVar3,0);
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
  FUN_0c4dcfd8(uVar4,*unaff_r10);
  if ((*pcVar1 == '\0') && (FUN_0c4ca728(6), *pcVar1 == '\0')) {
    if (unaff_r8 == 2) {
      FUN_0c4ca934();
      return;
    }
  }
  else {
    FUN_0c4ca934();
  }
  if ((iRam20114b14 == 0) && (unaff_r8 == 3)) {
    iRam20114b14 = FUN_0c981450(0xf0001,&UNK_0c5965cd,0);
  }
  return;
}


