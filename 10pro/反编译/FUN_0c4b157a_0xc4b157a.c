// FUN_0c4b157a @ 0xc4b157a  (thumb)

void FUN_0c4b157a(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  if (iRam201134e4 != 0) {
    FUN_0c3ff490();
    FUN_0c4b0568();
    FUN_0c4b0868();
    if (iRam201134d0 != 0) {
      FUN_0c99bcc8();
    }
    iVar2 = FUN_0c404c68();
    iVar1 = iRam201134cc;
    if ((iVar2 != 1) && (iRam201134cc != 0)) {
      uVar3 = FUN_0c125c38(0x2cb8a5ec);
      FUN_0c40a950(iVar1,uVar3);
    }
    iVar1 = iRam201134e4;
    uVar3 = FUN_0c125c38(0x2cb8a5ec);
    FUN_0c40a6c4(iVar1,uVar3,1,0,0);
    if ((cRam201134c4 != -1) && (iRam201134d4 != 0)) {
      func_0x0c4c8a30();
      if (cRam201134c4 == '\x01') {
        FUN_0c4b06c0();
      }
      else if (cRam201134c4 == '\x03') {
        FUN_0c4b12a0();
      }
      else if (cRam201134c4 == '\0') {
        FUN_0c4b1338();
      }
    }
    FUN_0c130d20(4,0x2cbaefb8,0x2cbaedb4,0x2cd25eac);
  }
  return;
}


