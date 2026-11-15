/* t_ @ 0xc097d04 */

int t_(uint param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = func_0x0c0adb10(0x84);
  uVar1 = uRam0c097d50;
  if (param_1 < 4) {
    *(undefined1 *)(iVar2 + 0x80) = *(undefined1 *)(iRam0c097d54 + param_1);
    iVar3 = func_0x0c0c7854(uVar1,uVar1,uVar1,iVar2,param_1,0,0,0);
    if (iVar3 == 0) {
      return iVar2;
    }
  }
  else {
    func_0x0c097bc4(param_1);
  }
  iVar2 = func_0x0c097bf8();
  if (*(int *)(iVar2 + 0x2c) != 0) {
    if (*(int *)(iVar2 + 0x78) == 0) {
      func_0x0c0adb38(*(int *)(iVar2 + 0x2c));
    }
    else {
      func_0x0c0adb38();
      *(undefined4 *)(iVar2 + 0x78) = 0;
    }
    *(undefined4 *)(iVar2 + 0x2c) = 0;
    iVar3 = func_0x0c0c77f4(iVar2);
    if (iVar3 != 0) {
      func_0x0c0a9ff4(3,uRam0c097db0,0x71,uRam0c097dac,uRam0c097da8,iVar3);
      func_0x0c09a81c(iVar3);
    }
  }
  iVar2 = func_0x0c0adb38(iVar2);
  return iVar2;
}

