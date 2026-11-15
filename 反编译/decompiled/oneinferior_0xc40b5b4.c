/* oneinferior @ 0xc40b5b4 */

void oneinferior(void)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 unaff_r5;
  int unaff_r7;
  
  func_0x0c4c89d4();
  iVar2 = iRam0c40b5e4;
  uVar1 = uRam0c40b5e0;
  *(undefined2 *)(unaff_r7 + 10) = 0x13;
  *(undefined4 *)(unaff_r7 + 0x18) = uVar1;
  *(undefined4 *)(unaff_r7 + 0x24) = uVar1;
  *(undefined4 *)(unaff_r7 + 0x10) = unaff_r5;
  (**(code **)(iVar2 + 4))(unaff_r7 + 4);
  return;
}

