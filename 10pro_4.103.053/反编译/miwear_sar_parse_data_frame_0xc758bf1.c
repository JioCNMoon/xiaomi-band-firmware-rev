// miwear_sar_parse_data_frame @ 0xc758bf1  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 miwear_sar_parse_data_frame(int param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  
  if (param_1 == 0) {
    func_0x0ca4ef40(3,0,_DAT_0c758cf8,_DAT_0c758cf4,_DAT_0c758cf0);
    uVar1 = 0;
  }
  else {
    uVar1 = func_0x0c5f6ed4();
    func_0x0c5f6f20(uVar1,*(undefined4 *)(*_DAT_0c758ce0 + param_2 * 0x1c),
                    *(undefined4 *)(*_DAT_0c758ce0 + param_2 * 0x1c + 4),0,0,0,5);
    uVar2 = func_0x0c5f7a38(uVar1);
    func_0x0c88e544(*_DAT_0c758ce4,uVar2);
    func_0x0c595e50(uVar2,_DAT_0c758ce8,7,param_2);
    func_0x0c5964b8(uVar2,4);
    uVar2 = func_0x0c5f77ac(uVar1);
    func_0x0c596ca0(uVar2,3);
    uVar2 = func_0x0c5f7758(uVar1);
    iVar3 = func_0x0c87f16c();
    if (iVar3 != 0) {
      func_0x0c597708(uVar2,0x4000 / iVar3);
    }
    func_0x0c596248(uVar2,0x40);
    func_0x0c5f7524(uVar1);
    uVar2 = func_0x0c5f7a38(uVar1);
    func_0x0c5964b8(uVar2,2);
    if (param_2 == *_DAT_0c758cec) {
      func_0x0c595f40(uVar2,0);
      func_0x0c596678(uVar2,1);
      return uVar1;
    }
    func_0x0c595f40(uVar2,1);
    func_0x0c596678(uVar2,0);
  }
  return uVar1;
}


