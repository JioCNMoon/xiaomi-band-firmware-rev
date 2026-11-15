/* sh2i @ 0xc16e828 */

uint sh2i(uint param_1)

{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;
  bool in_ZR;
  bool in_CY;
  
  uVar2 = param_1 >> 4;
  uVar3 = param_1 & 0xf;
  if (!in_CY || in_ZR) goto LAB_0c16e846;
  func_0x0c4c8414(0x11,uRam0c16e868);
  uVar1 = 0x42d;
  uVar2 = uRam0c16e86c;
  while( true ) {
    param_1 = func_0x0c1241d4(uRam0c16e870,uVar1);
LAB_0c16e846:
    if (-1 < (int)(param_1 << 0x1c)) break;
    func_0x0c4c8414(0x12,uRam0c16e874);
    uVar1 = 0x42e;
    uVar2 = uRam0c16e878;
  }
  uVar2 = 1 << (uVar3 & 0xff) & *(uint *)(*(int *)(iRam0c16df5c + uVar2 * 4) + 0x1c) & 0xff;
  if (uVar2 != 0) {
    uVar2 = 1;
  }
  return uVar2;
}

