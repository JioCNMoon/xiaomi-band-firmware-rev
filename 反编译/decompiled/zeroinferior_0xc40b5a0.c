/* zeroinferior @ 0xc40b5a0 */

void zeroinferior(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 unaff_r5;
  int unaff_r7;
  
  if (param_1 != 0) {
    iVar2 = func_0x0c4c8364();
    func_0x0c413000(iVar2 + 1);
    func_0x0c4c89d4(unaff_r7 + 4,0,0x2c);
    iVar2 = iRam0c40b5e4;
    uVar1 = uRam0c40b5e0;
    *(undefined2 *)(unaff_r7 + 10) = 0x13;
    *(undefined4 *)(unaff_r7 + 0x18) = uVar1;
    *(undefined4 *)(unaff_r7 + 0x24) = uVar1;
    *(undefined4 *)(unaff_r7 + 0x10) = unaff_r5;
    (**(code **)(iVar2 + 4))(unaff_r7 + 4);
    return;
  }
  func_0x0c130d74(3,uRam0c40b5f0,uRam0c40b5ec,uRam0c40b5e8);
  return;
}

