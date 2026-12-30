// FUN_0c4a36ae @ 0xc4a36ae  (thumb)

undefined4 FUN_0c4a36ae(int param_1,int param_2,undefined4 *param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = param_4;
  if (((param_1 == 0) || (uVar2 = 0x200ae3c0, param_1 != 0x200ae3c0)) ||
     (iVar1 = 0x200ae3c0, param_2 == 0)) {
    func_0x0c434630(0x11,0x2c64bb12,0x2c7a45f3,uVar2,param_4);
    param_3 = (undefined4 *)0x2c7a43bc;
    iVar1 = FUN_0c064b8a(0x2c7a45da,0xddc);
  }
  uVar2 = *(undefined4 *)(iVar1 + 0x58);
  *param_3 = *(undefined4 *)(iVar1 + 0x54);
  param_3[1] = uVar2;
  return 0;
}


