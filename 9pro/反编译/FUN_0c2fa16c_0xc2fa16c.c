// FUN_0c2fa16c @ 0xc2fa16c  (thumb)

code * FUN_0c2fa16c(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  code *pcVar2;
  
  iVar1 = param_1;
  if (param_1 == 0) {
    iVar1 = FUN_0c064b8a(0x2c6f04c7,0x3d,0,param_4,param_4);
  }
  iVar1 = *(int *)(iVar1 + 0x10);
  if (iVar1 == 0) {
    pcVar2 = (code *)0x0;
  }
  else {
    pcVar2 = *(code **)(iVar1 + 0x10);
    if ((pcVar2 != (code *)0x0) && (pcVar2 = *(code **)(pcVar2 + 4), pcVar2 != (code *)0x0)) {
      pcVar2 = (code *)(*pcVar2)();
    }
    FUN_0c2f9d84(iVar1);
    func_0x0c4349c0(param_1,0,0x18);
  }
  return pcVar2;
}


