// FUN_0c5ec544 @ 0xc5ec544  (thumb)

char FUN_0c5ec544(int param_1,undefined4 *param_2)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  byte *pbVar4;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined1 uStack_44;
  
  func_0x0c596e18(&uStack_50,0,0x40);
  pbVar4 = (byte *)*param_2;
  if (pbVar4 == (byte *)0x0) {
    return '\0';
  }
  if (pbVar4[1] == 0) {
    uVar2 = FUN_0c5efb48();
    FUN_0ca46938(&uStack_50,0x3f,0x2cc3fc80,uVar2);
  }
  else if ((*pbVar4 & 0xf) == 2) {
    uStack_50 = uRam2cc3fc88;
    uStack_4c = uRam2cc3fc8c;
    uStack_48 = uRam2cc3fc90;
    uStack_44 = (undefined1)uRam2cc3fc94;
  }
  else {
    if ((*pbVar4 & 0xf) != 1) {
      return '\0';
    }
    uVar2 = FUN_0c5efb48();
    uVar3 = FUN_0c5ea5d8(param_2);
    FUN_0ca46938(&uStack_50,0x3f,0x2cc00618,uVar2,uVar3);
  }
  func_0x0c596e18(0x20104dc0,0,0x100);
  FUN_0c561a7c(param_1 + 0x20,0xc5eafb9,&uStack_50,1);
  cVar1 = cRam20104dc0;
  if (cRam20104dc0 != '\0') {
    cVar1 = '\x01';
  }
  return cVar1;
}


