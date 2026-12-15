// miwear_sar_send @ 0xc73af19  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 miwear_sar_send(int param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  if (param_1 == 0) {
    func_0x0ca4ef40(3,0,_DAT_0c73afb0,_DAT_0c73afa8,_DAT_0c73afa4);
  }
  else {
    if (param_2 < 1) {
      uVar1 = func_0x0c5f6ed4();
      uVar2 = func_0x0ca41974(_DAT_0c73af9c);
      func_0x0c5f6f20(uVar1,0,uVar2,0,0,0,0);
      uVar2 = func_0x0c5f77ac(uVar1);
      func_0x0c595b38(uVar2,1,0);
      func_0x0c5f7524(uVar1);
      func_0x0c595e50(uVar1,_DAT_0c73afa0,7,param_2);
      return uVar1;
    }
    func_0x0ca4ef40(3,0,_DAT_0c73afac,_DAT_0c73afa8,_DAT_0c73afa4);
  }
  return 0;
}


