// FUN_0c165830 @ 0xc165830  (FUN_0c3a2658)

undefined4 FUN_0c165830(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  longlong lVar2;
  
  lVar2 = CONCAT44(param_2,param_3);
  if ((param_1 == 0) || (param_1 != 0x200c8d0c)) {
    func_0x0c4c83c0(0x11,0x2ccd294c,0x2ccd461a,param_1,param_4);
    lVar2 = func_0x0c124180(0x2ccd460b,0x1014,0x2cccd59a);
  }
  if (lVar2 < 0x100000000) {
    func_0x0c4c8db0((int)lVar2,(int)((ulonglong)lVar2 >> 0x20) * 0x50 + param_1 + 0x84,0x48);
    uVar1 = 0;
  }
  else {
    func_0x0c4c83c0(0xa90,0x2cccd6d7);
    uVar1 = 0xffffffea;
  }
  return uVar1;
}


