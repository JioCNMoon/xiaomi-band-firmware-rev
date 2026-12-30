// FUN_0c3491f8 @ 0xc3491f8  (thumb)

int FUN_0c3491f8(undefined4 param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  int iVar2;
  
  if (param_2 < 1) {
    iVar2 = -1;
  }
  else {
    iVar1 = FUN_0c065b16(*param_3);
    if (iVar1 != 0) {
      iVar1 = 1;
    }
    uRam200ad498 = (undefined1)iVar1;
    iVar2 = FUN_0c3413d0(7);
    if (iVar2 != 0) {
      FUN_0c06b0e8(7,0x2c703477,0x2c704d11,iVar1);
      iVar2 = 0;
    }
  }
  return iVar2;
}


