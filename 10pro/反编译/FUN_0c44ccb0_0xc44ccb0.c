// FUN_0c44ccb0 @ 0xc44ccb0  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

char FUN_0c44ccb0(void)

{
  int iVar1;
  undefined1 *puVar2;
  undefined1 uVar3;
  
  iVar1 = (**(code **)(iRam200eb658 + 4))(0x15);
  if (iVar1 == 0) {
    FUN_0c130d20(6,0x2cb98be4,0x2cbcd0f4,0x2cd1f6b4);
    if (iRam20110188 != 0) {
      FUN_0c130d20(6,0x2cb98c04,0x2cb98d18,0x2cd1f6b4);
      func_0x0c4c8c08(iRam20110188);
      iRam20110188 = 0;
    }
    if (iRam20110180 != 0) {
      FUN_0c130d20(6,0x2cb98c2c,0x2cb98d18,0x2cd1f664);
      func_0x0c4c8c08(iRam20110180);
      iRam20110180 = 0;
    }
    cRam200d07f8 = 0;
    cRam2011017c = 0;
    return '\0';
  }
  if (cRam200d07f8 == '\0') {
    FUN_0c130d20(6,0x2cb98c54,0x2cbcd0f4,0x2cd1f6b4);
    FUN_0c981584(0x100005,0,0);
    cRam200d07f8 = '\x01';
    puVar2 = (undefined1 *)FUN_0c4599b0();
  }
  else {
    puVar2 = (undefined1 *)FUN_0c4599b0();
  }
  if (puVar2 == (undefined1 *)0x0) {
    return cRam2011017c;
  }
  uVar3 = *puVar2;
  switch(uVar3) {
  case 0:
  case 1:
  case 5:
  case 6:
    cRam2011017d = '\0';
    if (iRam20110188 != 0) {
      FUN_0c130d20(6,0x2cb98c70,0x2cb98d18,0x2cd1f6b4);
      func_0x0c4c8c08(iRam20110188);
      iRam20110188 = 0;
    }
    if (iRam20110180 != 0) {
      FUN_0c130d20(6,0x2cb98c2c,0x2cb98d18,0x2cd1f664);
      func_0x0c4c8c08(iRam20110180);
      iRam20110180 = 0;
    }
    cRam2011017c = '\0';
    break;
  case 2:
    cRam2011017d = '\0';
    if ((cRam2011017c != '\0') && (iRam20110188 != 0)) {
      FUN_0c130d20(6,0x2cb98c70,0x2cb98d18,0x2cd1f6b4);
      func_0x0c4c8c08(iRam20110188);
      iRam20110188 = 0;
    }
    if (iRam20110180 != 0) {
      FUN_0c130d20(6,0x2cb98c2c,0x2cb98d18,0x2cd1f664);
      func_0x0c4c8c08(iRam20110180);
      iRam20110180 = 0;
    }
    cRam2011017c = '\x01';
    uVar3 = *puVar2;
    goto LAB_0c44cd5e;
  case 3:
    cRam2011017d = '\0';
    if ((cRam2011017c != '\0') && (iRam20110188 == 0)) {
      FUN_0c130d20(6,_FUN_0c44cf1c,0x2cb98d18,0x2cd1f6b4);
      iRam20110188 = func_0x0c4c7ed0(&UNK_0c50c571,300000,0x2011017c);
    }
    if (iRam20110180 != 0) {
      FUN_0c130d20(6,0x2cb98c2c,0x2cb98d18,0x2cd1f664);
      func_0x0c4c8c08(iRam20110180);
      uVar3 = *puVar2;
      iRam20110180 = 0;
      goto LAB_0c44cd5e;
    }
    break;
  case 4:
    if (iRam20110188 != 0) {
      FUN_0c130d20(6,0x2cb98c70,0x2cb98d18,0x2cd1f6b4);
      func_0x0c4c8c08(iRam20110188);
      iRam20110188 = 0;
    }
    if ((cRam2011017c != '\0') && (iRam20110180 == 0)) {
      FUN_0c130d20(6,_FUN_0c44cf1c,0x2cb98d18,0x2cd1f6b4);
      iRam20110180 = func_0x0c4c7ed0(&UNK_0c50c4e9,1000,0x2011017c);
      uVar3 = *puVar2;
      cRam2011017d = '\0';
      goto LAB_0c44cd5e;
    }
    if (cRam2011017d != '\0') {
      cRam2011017c = '\0';
      uVar3 = *puVar2;
      cRam2011017d = '\0';
      goto LAB_0c44cd5e;
    }
    break;
  default:
    goto LAB_0c44cd5e;
  }
  uVar3 = *puVar2;
LAB_0c44cd5e:
  FUN_0c130d20(6,0x2cb98cb8,0x2cb98d18,0x2cd1f6b4,uVar3);
  return cRam2011017c;
}


