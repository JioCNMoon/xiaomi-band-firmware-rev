// FUN_0c522420 @ 0xc522420  (thumb)

undefined4 FUN_0c522420(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iStack_3c;
  undefined4 uStack_38;
  uint auStack_34 [2];
  undefined4 uStack_2c;
  undefined4 uStack_28;
  int iStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  int iStack_14;
  
  FUN_0c52216c(auStack_34,param_1);
  FUN_0c9c7904(&uStack_1c,auStack_34,0);
  if ((byte)((char)uStack_1c + 1U) < 2) {
    uVar2 = 1;
    goto joined_r0x0c5224c2;
  }
  FUN_0c521fd8(&uStack_28,param_1);
  FUN_0c9c7904(&uStack_1c,&uStack_28);
  if ((byte)((char)uStack_1c + 1U) < 2) {
LAB_0c52248a:
    uStack_1c = 0;
    uStack_18 = FUN_0c9c4dc0();
    FUN_0c9c778c(auStack_34,&uStack_28,&uStack_1c);
    if (uStack_1c != 0) {
      FUN_0c5215b8(param_1,0x2cc28aac);
      goto LAB_0c5224fe;
    }
    uVar2 = 1;
  }
  else {
    iStack_3c = 0;
    uStack_38 = FUN_0c9c4dc0();
    FUN_0c534648(&uStack_28,&iStack_3c);
    if (iStack_3c == 0) goto LAB_0c52248a;
    iVar3 = iStack_20;
    if (-1 < (int)(uStack_28 << 0x1f)) {
      iVar3 = (int)&uStack_28 + 1;
    }
    FUN_0c9c4e08(&uStack_1c,&iStack_3c);
    iVar1 = iStack_14;
    if (-1 < (int)(uStack_1c << 0x1f)) {
      iVar1 = (int)&uStack_1c + 1;
    }
    FUN_0ca4ef40(3,0,0x2cc28a74,0x2cc28a6c,0x19f,iVar3,iVar1);
    if ((int)(uStack_1c << 0x1f) < 0) {
      FUN_0c9c1eac(iStack_14,uStack_1c & 0xfffffffe);
    }
LAB_0c5224fe:
    uVar2 = 0;
  }
  if ((int)(uStack_28 << 0x1f) < 0) {
    FUN_0c9c1eac(iStack_20,uStack_28 & 0xfffffffe);
  }
joined_r0x0c5224c2:
  if ((int)(auStack_34[0] << 0x1f) < 0) {
    FUN_0c9c1eac(uStack_2c,auStack_34[0] & 0xfffffffe);
    return uVar2;
  }
  return uVar2;
}


