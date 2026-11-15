// brightness_read_light @ 0xc41cbdc  (FUN_0c3a2658)

bool brightness_read_light(byte *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  
  uVar3 = (uint)*param_1;
  if (uVar3 == 0) {
    func_0x0c130d20(3,0x2cb9154c,0x2cb8e884,0x2cd1d1f0,param_4);
    return false;
  }
  iVar2 = 0;
  bVar1 = false;
  do {
    while (9 < uVar3 - 0x30) {
      if ((uVar3 != 0x2e) || (bVar1)) {
        func_0x0c130d20(3,0x2cb91590,0x2cb8e884,0x2cd1d1f0,param_4);
        return false;
      }
      if ((iVar2 == 0) || (param_1[1] == 0)) {
        func_0x0c130d20(3,0x2cb91564,0x2cb8e884,0x2cd1d1f0,param_4);
        return false;
      }
      param_1 = param_1 + 1;
      uVar3 = (uint)*param_1;
      bVar1 = true;
      if (uVar3 == 0) goto LAB_0c41cc20;
    }
    param_1 = param_1 + 1;
    uVar3 = (uint)*param_1;
    iVar2 = iVar2 + 1;
  } while (uVar3 != 0);
LAB_0c41cc20:
  return 0 < iVar2;
}


