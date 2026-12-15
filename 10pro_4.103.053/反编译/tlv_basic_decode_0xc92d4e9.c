// tlv_basic_decode @ 0xc92d4e9  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 tlv_basic_decode(int param_1,undefined4 param_2,undefined4 param_3,undefined2 param_4)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 unaff_r5;
  undefined1 auStack_20 [2];
  undefined2 uStack_1e;
  undefined2 uStack_1c;
  undefined4 uStack_14;
  
  if (param_1 == 0) {
    func_0x0ca3dfe4(_DAT_0c92d54c,0x6a,0);
  }
  else {
    iVar2 = param_1 + -0xc;
    unaff_r5 = param_2;
    if (*(int *)(param_1 + -0xc) != 0) {
      auStack_20[0] = 4;
      uStack_1e = (undefined2)param_2;
      uStack_1c = param_4;
      uStack_14 = param_3;
      func_0x0c954fe0(iVar2);
      uVar1 = func_0x0c955070(iVar2,auStack_20);
      func_0x0c955004(iVar2);
      return uVar1;
    }
  }
  func_0x0ca4ef40(0x1403,0,_DAT_0c92d558,_DAT_0c92d554,_DAT_0c92d550,unaff_r5);
  return 0xffffffed;
}


