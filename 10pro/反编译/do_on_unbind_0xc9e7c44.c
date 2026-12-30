// do_on_unbind @ 0xc9e7c44  (thumb)

undefined4 do_on_unbind(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  undefined4 uVar2;
  
  piVar1 = (int *)FUN_0c60c160(param_1,1,0x2ccb96c4,param_4,param_4);
  if (*piVar1 != 0) {
    func_0x0ca00aa0();
    return 0;
  }
  uVar2 = FUN_0c60b8d8(param_1,1,0x2ccb96d0);
  return uVar2;
}


