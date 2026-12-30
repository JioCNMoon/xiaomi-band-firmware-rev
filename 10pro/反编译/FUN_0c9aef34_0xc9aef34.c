// FUN_0c9aef34 @ 0xc9aef34  (thumb)

void FUN_0c9aef34(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  if (-1 < iRam2013f164) {
    if (cRam2013f358 == '\0') {
      uRam2013f158 = param_1;
      iVar1 = FUN_0c21bd2c(0x2013f240);
    }
    else {
      FUN_0c130d20(6,0x2ccad130,0x2ccadd1c,0x2cdbb860,param_1);
      uRam2013f158 = param_1;
      iVar1 = FUN_0c21bd2c(0x2013f240);
    }
    if ((iVar1 == 0) || (cRam2013f2c8 == '\0')) {
      cRam2013f2c8 = '\x01';
      FUN_0c21bd0c(uRam2013f148);
      iVar1 = Cmd();
      if (iVar1 == 0) {
        uVar2 = FUN_0c404084();
      }
      else {
        uVar2 = 0x10;
      }
      FUN_0c223b84(0x2013f240,&UNK_0ca6f475,0,0,uVar2,0);
    }
  }
  return;
}


