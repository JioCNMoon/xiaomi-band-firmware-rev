// FUN_0c4b1f7c @ 0xc4b1f7c  (thumb)

byte * FUN_0c4b1f7c(undefined4 param_1,undefined4 param_2)

{
  byte *pbVar1;
  uint uVar2;
  
  func_0x0c4349d0();
  pbVar1 = pbRam200eb17c;
  if (pbRam200eb17c != (byte *)0x0) {
    pbRam200eb17c = *(byte **)(pbRam200eb17c + 4);
  }
  func_0x0c4347c8();
  if (pbVar1 != (byte *)0x0) {
    uVar2 = (uint)*pbVar1;
    if (uVar2 != 0) {
      func_0x0c434630(0x11,0x2c7ad600);
      uVar2 = 0x2c7ad621;
      FUN_0c064b8a(0x2c7ad77a,0x122);
    }
    *(undefined4 *)(pbVar1 + 0xc) = param_1;
    *(undefined4 *)(pbVar1 + 0x10) = param_2;
    *pbVar1 = 1;
    *(uint *)(pbVar1 + 4) = uVar2;
  }
  return pbVar1;
}


