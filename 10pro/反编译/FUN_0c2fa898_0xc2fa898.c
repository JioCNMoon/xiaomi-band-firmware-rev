// FUN_0c2fa898 @ 0xc2fa898  (FUN_0c3a2658)

undefined4 FUN_0c2fa898(int param_1)

{
  int iVar1;
  
  uRam20103e28 = 0;
  iRam20103e24 = param_1;
  uRam200c9eac = func_0x0c110a98(0x2cb550d0,0x403);
  iVar1 = func_0x0c3042a4(6);
  if (iVar1 != 0) {
    func_0x0c130d20(6,0x2cb550dc,0x2ccff0b4,uRam200c9eac);
  }
  if (iRam20103e24 != 0) {
    (**(code **)(iRam20103e24 + 4))(uRam200c9eac);
  }
  return uRam200c9eac;
}


