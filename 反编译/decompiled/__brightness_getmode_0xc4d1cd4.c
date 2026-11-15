/* __brightness_getmode @ 0xc4d1cd4 */

void __brightness_getmode(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  char *unaff_r6;
  
  if (param_1 != 0) {
    func_0x0c4c8314();
  }
  uVar1 = (**(code **)(*(int *)(iRam0c4d1d0c + 4) + 0xc))();
  iVar2 = func_0x0c4c8734(uVar1,0);
  if (iVar2 == 0) {
    func_0x0c130d74(3,uRam0c4d1d1c,uRam0c4d1d18,uRam0c4d1d14);
    uVar1 = 0;
  }
  else {
    uVar1 = func_0x0c4c8734(iVar2,0);
  }
  uVar3 = func_0x0c4ce24c();
  iVar2 = func_0x0c4cd6dc();
  if (((iVar2 != 0) && (1 < uVar3)) && (*unaff_r6 == '\0')) {
    func_0x0c4cd6c8(0);
    func_0x0c99c484(uVar1,0,uVar3 + 2);
    return;
  }
  return;
}

