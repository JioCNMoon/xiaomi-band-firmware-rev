// FUN_0c366d7c @ 0xc366d7c  (thumb)

int FUN_0c366d7c(uint param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 *puStack_24;
  uint uStack_20;
  undefined4 uStack_4;
  
  uStack_20 = param_1;
  iVar1 = FUN_0ca4ef40(7,0,0x2cc00ca0);
  if (param_1 == 1) {
    if (cRam200d3564 != '\0') {
      return iVar1;
    }
    iVar1 = FUN_0c35f68c();
    if (iVar1 != 0) {
      uVar2 = 3;
      uStack_4 = 0x2cc00cc4;
      uVar3 = 0x2cbd9670;
      goto LAB_0c366de2;
    }
    iVar1 = FUN_0c35f6ac(uRam200d3568);
    if (iVar1 != 0) {
      FUN_0ca4ef40(3,0,0x2cbd9670,0x2cc00cdc);
      FUN_0cb8c614(0);
      return 0;
    }
    cRam200d3564 = (char)param_1;
    if (param_2 == 0) {
      FUN_0c54c84c(0x2cc00cf8,1);
      FUN_0c54c278();
    }
    uStack_4 = 0x2cbd985c;
  }
  else {
    if (param_1 == 2) {
      return iVar1;
    }
    if (param_1 == 0) {
      if (cRam200d3565 != '\0') {
        return iVar1;
      }
      iVar1 = FUN_0c367480();
      if (iVar1 != 0) {
        uVar2 = 3;
        uStack_4 = 0x2cc00cac;
        uVar3 = 0x2cbd9670;
        goto LAB_0c366de2;
      }
      cRam200d3565 = '\x01';
      if (param_2 == 0) {
        FUN_0c54c84c(0x2cc00d1c);
        FUN_0c54c278();
      }
      uStack_4 = 0x2cc00c98;
    }
    else {
      if (param_2 == 0) {
        FUN_0c54c84c(0,1);
        FUN_0c54c278();
      }
      if ((param_1 & 0xff) < 3) {
        uStack_4 = *(undefined4 *)((param_1 & 0xff) * 4 + 0x2cda18e0);
      }
      else {
        uStack_4 = 0x2ccef414;
      }
    }
  }
  uVar2 = 6;
  uVar3 = 0x2cc00d40;
LAB_0c366de2:
  iVar1 = FUN_0ca4efc4();
  if (iVar1 != 0) {
    puStack_24 = &uStack_4;
    iVar1 = FUN_0c9fbb04(uVar2,0,uVar3,&puStack_24);
  }
  return iVar1;
}


