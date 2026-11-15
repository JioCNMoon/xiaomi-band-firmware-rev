//  @ 0xc33b0c0  (thumb)

undefined4 FUN_0c33b0c0(undefined4 param_1,int param_2,uint param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  iVar1 = FUN_0c338dc8();
  if (iVar1 != 0) {
    if (param_3 < 0x40) {
      iVar1 = func_0x0c3413d0(7);
      if (iVar1 != 0) {
        func_0x0c06b0e8(7,0x2c6f90f7,0x2c6fd5a9,param_2);
      }
      if ((uRam200d52d4 & 0x300) == 0x300) {
        if (iRam200d4eac == 0) {
          uVar2 = 0x100;
        }
        else {
          if (((param_3 - 1 < 0xf8) && (param_2 != 0)) &&
             (*(char *)(param_2 + param_3 + -1) == '\0')) {
            uVar2 = FUN_0c322858(0,0x10000700,param_2,param_3,&UNK_0c3a3d4d);
            func_0x0c316b88(iRam200d4eac,&UNK_0c3a0c89,&UNK_0c3977b1,uVar2,1);
            return 0;
          }
          uVar2 = 0x105;
        }
        gui_context_init(0,uVar2);
        return 0;
      }
      iVar1 = func_0x0c3413d0(7);
      if (iVar1 == 0) {
        return 0xffffffff;
      }
      param_3 = 0x101;
      uVar2 = 7;
      uVar3 = 0x2c6f9119;
    }
    else {
      iVar1 = func_0x0c3413d0(3);
      if (iVar1 == 0) {
        return 0xffffffff;
      }
      uVar2 = 3;
      uVar3 = 0x2c6f90ca;
    }
    func_0x0c06b0e8(uVar2,uVar3,param_3);
  }
  return 0xffffffff;
}


