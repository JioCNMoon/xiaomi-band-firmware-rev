// tlv_app_key_decode @ 0xc92d55d  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 tlv_app_key_decode(int param_1,undefined4 param_2,undefined4 param_3,undefined2 param_4)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 unaff_r5;
  undefined1 auStack_20 [2];
  undefined2 uStack_1e;
  undefined2 uStack_1c;
  undefined4 uStack_14;
  
  if (param_1 == 0) {
    func_0x0ca3dfe4(_DAT_0c92d5c0,0x43,0);
  }
  else {
    iVar2 = param_1 + -0xc;
    unaff_r5 = param_2;
    if (*(int *)(param_1 + -0xc) != 0) {
      auStack_20[0] = 0x44;
      uStack_1e = (undefined2)param_2;
      uStack_1c = param_4;
      uStack_14 = param_3;
      func_0x0c954fe0(iVar2);
      uVar1 = func_0x0c955070(iVar2,auStack_20);
      func_0x0c955004(iVar2);
      return uVar1;
    }
  }
  func_0x0ca4ef40(0x1403,0,_DAT_0c92d5cc,_DAT_0c92d5c8,_DAT_0c92d5c4,unaff_r5);
  return 0xffffffed;
}


