// miwear_sar_send @ 0xc73b23d  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 miwear_sar_send(int param_1,int param_2)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  if (param_1 == 0) {
    func_0x0ca4ef40(3,0,_DAT_0c73b2e8,_DAT_0c73b2e0,_DAT_0c73b2dc);
  }
  else {
    if (param_2 == 0) {
      uVar2 = func_0x0c5f6ed4();
      uVar3 = func_0x0ca41974(_DAT_0c73b2d0);
      func_0x0c5f6f20(uVar2,0,uVar3,0,0,0,0);
      uVar3 = func_0x0c5f77ac(uVar2);
      func_0x0c595b38(uVar3,1,0);
      func_0x0c5f7524(uVar2);
      piVar1 = _DAT_0c73b2d4;
      func_0x0c595e50(uVar2,_DAT_0c73b2d8,7,0);
      if ((*piVar1 != 0) && (piVar1[1] != 0)) {
        (**(code **)(*piVar1 + 0x1c))();
        func_0x0c595db0(*(undefined4 *)piVar1[1]);
      }
      return uVar2;
    }
    func_0x0ca4ef40(3,0,_DAT_0c73b2e4,_DAT_0c73b2e0,_DAT_0c73b2dc);
  }
  return 0;
}


