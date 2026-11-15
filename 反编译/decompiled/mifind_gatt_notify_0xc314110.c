/* mifind_gatt_notify @ 0xc314110 */

int mifind_gatt_notify(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int *unaff_r7;
  
  func_0x0c4c89d4();
  uVar2 = *(undefined4 *)(param_1 + 0x164);
  unaff_r7[2] = 5;
  iVar1 = func_0x0c313ba8(uVar2);
  if (-1 < iVar1) {
    return *unaff_r7;
  }
  func_0x0c130d74(3,uRam0c31415c,uRam0c314158,0x187);
  return iVar1;
}

