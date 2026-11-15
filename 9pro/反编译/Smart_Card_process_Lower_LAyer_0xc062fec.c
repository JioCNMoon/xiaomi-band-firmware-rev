// Smart_Card_process_Lower_LAyer @ 0xc062fec  (thumb)

int Smart_Card_process_Lower_LAyer(int param_1)

{
  uint uVar1;
  int iVar2;
  uint *puVar3;
  int unaff_r4;
  
  uVar1 = FUN_0c062f54();
  if (param_1 + 10 < 0 == SCARRY4(param_1,10)) {
    if (param_1 < 0x32) {
      iRam20097c20 = 1;
    }
    else {
      iRam20097c20 = 2;
    }
  }
  else {
    iRam20097c20 = 0;
  }
  puVar3 = *(uint **)(iRam20097c20 * 4 + 0x2c5e2f4c);
  if (uVar1 < *puVar3) {
    if (puVar3[100] < uVar1) {
      iVar2 = 1;
      do {
        if ((puVar3[1] < uVar1) && (uVar1 <= *puVar3)) {
          iRam200b5bbc = 0x65 - iVar2;
          return 0x65 - iVar2;
        }
        iVar2 = iVar2 + 1;
        puVar3 = puVar3 + 1;
      } while (iVar2 != 0x66);
    }
    else {
      unaff_r4 = 0;
    }
  }
  else {
    unaff_r4 = 100;
  }
  iRam200b5bbc = unaff_r4;
  return unaff_r4;
}


