// FUN_0c318d38 @ 0xc318d38  (thumb)

int FUN_0c318d38(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  int iVar1;
  int iVar2;
  undefined1 auStack_3ec [108];
  undefined1 auStack_380 [108];
  int iStack_314;
  undefined1 *puStack_310;
  int iStack_30c;
  undefined4 uStack_2b0;
  undefined4 uStack_2ac;
  int iStack_2a8;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  
  func_0x0c596e18(auStack_380,0,0x364);
  uStack_d8 = 1000000;
  uStack_d4 = 1000000;
  uStack_d0 = 1000;
  uStack_cc = 8000000;
  FUN_0c31c0c8(auStack_380,param_5,param_6,param_7);
  FUN_0c31bd64(auStack_380,param_2,param_3,param_4);
  iVar1 = FUN_0ca41f10(auStack_3ec);
  if (iVar1 == 0) {
    puStack_310 = auStack_3ec;
    iStack_314 = 0xca41f27;
    iStack_30c = iVar1;
    iVar2 = FUN_0c318c90(auStack_380,param_1);
    if (iVar2 != 0) {
      iVar2 = FUN_0c31c068(auStack_380,0x364);
      if (iVar2 == 0) {
        return 0;
      }
      uStack_2b0 = 0xc3183bd;
      uStack_2ac = 0xc3183e9;
      iStack_314 = iVar1;
      puStack_310 = (undefined1 *)iVar1;
      iStack_30c = iVar1;
      iStack_2a8 = iVar2;
      func_0x0c595e30(iVar2,auStack_380,0x364);
      return iVar2;
    }
  }
  return 0;
}


