// FUN_0c165906 @ 0xc165906  (thumb)

undefined4 FUN_0c165906(int param_1,int param_2,undefined4 *param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = param_4;
  if (((param_1 == 0) || (uVar2 = 0x200c8d0c, param_1 != 0x200c8d0c)) ||
     (iVar1 = 0x200c8d0c, param_2 == 0)) {
    func_0x0c4c83c0(0x11,0x2ccd294c,0x2ccd45e4,uVar2,param_4);
    param_3 = (undefined4 *)0x2cccd76d;
    iVar1 = FUN_0c124180(0x2ccd45d7,0xe2d);
  }
  uVar2 = *(undefined4 *)(iVar1 + 0x60);
  *param_3 = *(undefined4 *)(iVar1 + 0x5c);
  param_3[1] = uVar2;
  return 0;
}


