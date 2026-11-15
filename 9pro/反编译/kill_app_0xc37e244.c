// kill_app @ 0xc37e244  (thumb)

void kill_app(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uStack_14;
  
  uStack_14 = param_2;
  iVar1 = FUN_0c37e1d6(param_1,0x200d5b64,&uStack_14,param_3);
  if (iVar1 != 0) {
    func_0x0c3855d0(param_1,uStack_14,param_3);
  }
  return;
}


