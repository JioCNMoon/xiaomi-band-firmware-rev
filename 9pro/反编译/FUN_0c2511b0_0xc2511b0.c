// FUN_0c2511b0 @ 0xc2511b0  (thumb)

void FUN_0c2511b0(int param_1,int param_2,int *param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  
  if ((param_2 != 0) && (param_1 != 0)) {
    piRam200cc7c0 = param_3;
    iRam200cc90c = param_2;
    FUN_0c3be6bc(param_2,1,param_3,0x200cc90c,param_4);
    cRam200ccafc = (char)piRam200cc7c0[1];
    pageExitDestroy(param_2);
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
      iVar2 = FUN_0c41d95c(uVar1,0);
      if (iVar2 != 0) {
        FUN_0c250e8c(param_2,cRam200ccafc);
        return;
      }
    }
    FUN_0c250c84(param_2);
  }
  return;
}


