/* wechatrtos @ 0xc2bea90 */

int wechatrtos(undefined4 param_1,undefined4 param_2,code *param_3)

{
  int iVar1;
  int iVar2;
  undefined2 unaff_r4;
  int unaff_r6;
  undefined8 uVar3;
  
  iVar1 = (*param_3)();
  if (iVar1 != 0) {
    return iVar1;
  }
  uVar3 = func_0x0c2be528();
  iVar2 = (int)((ulonglong)uVar3 >> 0x20);
  iVar1 = (int)uVar3;
  *(undefined2 *)(unaff_r6 + 10) = unaff_r4;
  if (iVar1 != 0) {
    if (iVar2 != 0) {
      if (*(code **)(iVar1 + 0x28c) == (code *)0x0) {
        iVar2 = func_0x0c139090(iVar2);
      }
      else {
        iVar2 = (**(code **)(iVar1 + 0x28c))();
      }
      if (iVar2 != 0) {
        return iVar2;
      }
    }
    func_0x0c2be2c8(iVar1,uRam0c2beadc);
    return 0;
  }
  return 0;
}

