// FUN_0c201148 @ 0xc201148  (thumb)

int FUN_0c201148(void)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uStack_118;
  undefined1 auStack_114 [252];
  
  uVar1 = uRam200a2cfc;
  uStack_118 = 0;
  func_0x0c4349c0(auStack_114,0,0xfc);
  FUN_0c068350(&uStack_118,0x100,0x2c64bb12,0x200ca550);
  uRam200a2cfc = 0x100;
  iVar2 = FUN_0c4fb3d0(0x200ca550,0x200a2cfc,0x200a2cf4);
  if (iVar2 == 0) {
    FUN_0c06b0e8(6,0x2c6925b3,0x2c63be27,0x2c694640);
  }
  else {
    FUN_0c06b0e8(3,0x2c6925d8,0x2c63be27,0x2c694640,iVar2);
    uRam200a2cfc = uVar1;
    FUN_0c068350(0x200ca550,0x100,0x2c64bb12,&uStack_118);
  }
  return iVar2;
}


