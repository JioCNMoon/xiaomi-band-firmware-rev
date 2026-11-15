//  @ 0xc3e16c8  (thumb)

bool FUN_0c3e16c8(undefined4 *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uStack00000004;
  
  uStack00000004 = *param_1;
  func_0x0c06b0e8(3,0x2c756d91,0x2c6ee86c,0x2c758846);
  iVar1 = func_0x0c2fe248();
  if (iVar1 < 0) {
    puVar2 = (undefined4 *)func_0x0c064120();
    uStack00000004 = *puVar2;
    func_0x0c06b0e8(3,0x2c756dc6,0x2c6ee86c,0x2c758846);
  }
  return iVar1 >= 0;
}


