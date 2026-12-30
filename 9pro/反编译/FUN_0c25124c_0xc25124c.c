// FUN_0c25124c @ 0xc25124c  (thumb)

void FUN_0c25124c(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  
  if (param_2 == 0x12) {
    FUN_0c1c2cf2(uRam200cc90c);
    cRam200ccafc = (char)piRam200cc7c0[1];
    pageExitDestroy(uRam200cc90c);
    uRam200ccf28 = 0x2c6ae391;
    uRam200ccf2c = 0x2c6ae3ae;
    uRam200ccf30 = 0x2c6ae3cb;
    uRam200ccf34 = 0x2c6ae3e6;
    uRam200ccf38 = 0x2c6ae401;
    if (*piRam200cc7c0 != 0x25) {
      if (cRam200ccafc == '\x02') {
        uVar1 = 0x2c68b2a4;
      }
      else {
        uVar1 = 0x2c68b2c8;
      }
      iVar2 = FUN_0c41d95c(uVar1,0,0x2c6ae401,*piRam200cc7c0,param_4);
      if (iVar2 != 0) {
        FUN_0c250e8c(uRam200cc90c,cRam200ccafc);
        return;
      }
    }
    FUN_0c250c84(uRam200cc90c);
  }
  return;
}


