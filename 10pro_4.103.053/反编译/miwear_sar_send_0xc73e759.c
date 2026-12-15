// miwear_sar_send @ 0xc73e759  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 miwear_sar_send(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  
  func_0x0c5974f0();
  uVar1 = func_0x0c5f6ed4(param_1);
  if (param_2 == 0) {
    uVar2 = func_0x0ca41974(_DAT_0c73e7d0);
    func_0x0c5f6f20(uVar1,0,uVar2,0,0,0,1);
    uVar2 = func_0x0c5f7a38(uVar1);
    func_0x0c595e50(uVar2,_DAT_0c73e7d4,7,0);
    func_0x0c5964b8(uVar2,4);
    iVar3 = *_DAT_0c73e7d8;
    if (iVar3 != 0) {
      (**(code **)(iVar3 + 0x1c))(iVar3,_DAT_0c73e7dc,uVar1,0);
      return uVar1;
    }
    func_0x0c5f7a48(uVar1,*_DAT_0c73e7e0);
  }
  return uVar1;
}


