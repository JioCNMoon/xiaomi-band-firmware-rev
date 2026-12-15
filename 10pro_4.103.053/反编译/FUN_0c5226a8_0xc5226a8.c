// FUN_0c5226a8 @ 0xc5226a8  (thumb)

undefined4 FUN_0c5226a8(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int unaff_r6;
  bool bVar4;
  int iStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  int iStack_34;
  undefined4 uStack_30;
  int iStack_28;
  undefined4 uStack_24;
  int iStack_1c;
  
  FUN_0c521fd8(&uStack_3c,param_1);
  FUN_0c9c7904(&uStack_24,&uStack_3c,0);
  if ((byte)((char)uStack_24 + 1U) < 2) {
    uVar2 = 1;
  }
  else {
    FUN_0c52216c(&uStack_30,param_1);
    FUN_0c9c7904(&uStack_24,&uStack_30,0);
    if (1 < (byte)((char)uStack_24 + 1U)) {
      iStack_44 = 0;
      uStack_40 = FUN_0c9c4dc0();
      FUN_0c534648(&uStack_30,&iStack_44);
      if (iStack_44 != 0) {
        unaff_r6 = iStack_28;
        if (-1 < (int)(uStack_30 << 0x1f)) {
          unaff_r6 = (int)&uStack_30 + 1;
        }
        FUN_0c9c4e08(&uStack_24,&iStack_44);
        iVar1 = iStack_1c;
        if (-1 < (int)(uStack_24 << 0x1f)) {
          iVar1 = (int)&uStack_24 + 1;
        }
        FUN_0ca4ef40(3,0,0x2cc28afc,0x2cc28af0,0x1d5,unaff_r6,iVar1);
        if ((int)(uStack_24 << 0x1f) < 0) {
          FUN_0c9c1eac(iStack_1c,uStack_24 & 0xfffffffe);
        }
      }
    }
    iStack_44 = 0;
    uStack_40 = FUN_0c9c4dc0();
    FUN_0c9c778c(&uStack_3c,&uStack_30,&iStack_44);
    if (iStack_44 == 0) {
      uVar2 = 1;
    }
    else {
      bVar4 = (int)(uStack_3c << 0x1f) < 0;
      if (bVar4) {
        unaff_r6 = iStack_34;
      }
      if (!bVar4) {
        unaff_r6 = (int)&uStack_3c + 1;
      }
      iVar1 = iStack_28;
      if (-1 < (int)(uStack_30 << 0x1f)) {
        iVar1 = (int)&uStack_30 + 1;
      }
      FUN_0c9c4e08(&uStack_24,&iStack_44);
      iVar3 = iStack_1c;
      if (-1 < (int)(uStack_24 << 0x1f)) {
        iVar3 = (int)&uStack_24 + 1;
      }
      FUN_0c5215b8(param_1,0x2cc28b34,unaff_r6,iVar1,iVar3);
      if ((int)(uStack_24 << 0x1f) < 0) {
        FUN_0c9c1eac(iStack_1c,uStack_24 & 0xfffffffe);
      }
      uVar2 = 0;
    }
    if ((int)(uStack_30 << 0x1f) < 0) {
      FUN_0c9c1eac(iStack_28,uStack_30 & 0xfffffffe);
    }
  }
  if (-1 < (int)(uStack_3c << 0x1f)) {
    return uVar2;
  }
  FUN_0c9c1eac(iStack_34,uStack_3c & 0xfffffffe);
  return uVar2;
}


