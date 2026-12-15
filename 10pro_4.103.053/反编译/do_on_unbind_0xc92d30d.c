// do_on_unbind @ 0xc92d30d  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 do_on_unbind(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  int unaff_r5;
  undefined1 auStack_20 [2];
  undefined4 uStack_1e;
  undefined4 uStack_14;
  
  if (param_1 == 0) {
    func_0x0ca3dfe4(_DAT_0c92d37c,0x132,0);
  }
  else {
    iVar2 = param_1 + -0xc;
    unaff_r5 = param_2;
    if (*(int *)(param_1 + -0xc) != 0) {
      if (param_2 == 0) {
        auStack_20[0] = 0xf0;
      }
      else {
        auStack_20[0] = 0xff;
      }
      uStack_14 = 0;
      uStack_1e = 0;
      func_0x0c954fe0(iVar2);
      uVar1 = func_0x0c955070(iVar2,auStack_20);
      func_0x0c955004(iVar2);
      return uVar1;
    }
  }
  func_0x0ca4ef40(0x1403,0,_DAT_0c92d388,_DAT_0c92d384,_DAT_0c92d380,unaff_r5);
  return 0xffffffed;
}


