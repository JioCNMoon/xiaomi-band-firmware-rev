// FUN_0c44cf1c @ 0xc44cf1c  (thumb)

uint FUN_0c44cf1c(undefined4 param_1,undefined4 param_2,uint param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined4 *puVar4;
  uint *unaff_r5;
  uint unaff_r6;
  undefined4 unaff_r7;
  
  puVar4 = (undefined4 *)(uint)*(ushort *)(param_3 + 0x24);
  *puVar4 = param_1;
  puVar4[1] = param_4;
  puVar4[2] = unaff_r5;
  puVar4[3] = unaff_r6;
  puVar4[4] = unaff_r7;
  *unaff_r5 = param_3 >> 0x11;
  unaff_r5[1] = param_3 >> 0x11;
  unaff_r5[2] = (uint)unaff_r5;
  unaff_r5[3] = unaff_r6;
  if (iRam2011018c == 0) {
    return param_3 >> 0x11;
  }
  if (iRam2011018c < 1) {
LAB_0c44cf50:
    if (puRam20110190 == (undefined4 *)0x0) {
      FUN_0c130d20(3,0x2cb98944,0x2cb98d18,0x2cd1f7b4,0x2cb98960);
      goto LAB_0c44cf56;
    }
  }
  else if (cRam200cee75 == '\0') {
    if (cRam200ceedd == '\0') {
      iVar3 = 0;
      puVar4 = puRam20110190;
      do {
        if (puRam20110190[iVar3 * 2] == 0xd24) {
          *puVar4 = 0xd25;
          break;
        }
        if (puRam20110190[iVar3 * 2] == 0xd25) {
          *puVar4 = 0xd24;
          break;
        }
        iVar3 = iVar3 + 1;
        puVar4 = puVar4 + 2;
      } while (iRam2011018c != iVar3);
    }
    else {
      iVar3 = 0;
      puVar4 = puRam20110190;
      do {
        iVar1 = iVar3 * 2;
        iVar3 = iVar3 + 1;
        if (puRam20110190[iVar1] == 0xd24) {
          *puVar4 = 0xd25;
          break;
        }
        puVar4 = puVar4 + 2;
      } while (iRam2011018c != iVar3);
    }
  }
  else {
    if (cRam200ceedd != '\0') goto LAB_0c44cf50;
    iVar3 = 0;
    puVar4 = puRam20110190;
    do {
      if (puRam20110190[iVar3 * 2] == 0xd25) {
        *puVar4 = 0xd24;
        break;
      }
      iVar3 = iVar3 + 1;
      puVar4 = puVar4 + 2;
    } while (iRam2011018c != iVar3);
  }
  FUN_0c44c5bc();
LAB_0c44cf56:
  FUN_0c981584(0x100005,1);
  if (iRam2011018c == 0) {
    uVar2 = FUN_0c9fe9b4(0x2cb98980,0x2cb989d0);
    return uVar2;
  }
  uVar2 = FUN_0c9fe7ac(0x2cb98980,0x2cb989d0,puRam20110190,iRam2011018c << 3);
  return uVar2;
}


