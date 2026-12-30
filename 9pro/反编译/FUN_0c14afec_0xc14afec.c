// FUN_0c14afec @ 0xc14afec  (thumb)

undefined4 FUN_0c14afec(undefined4 param_1,undefined4 *param_2,int param_3,int param_4)

{
  int iVar1;
  undefined1 auStack_2c [4];
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  param_4 = param_4 + param_3;
  do {
    func_0x0c4349c0(auStack_2c,0,0x14);
    uStack_28 = param_2[1];
    uStack_24 = param_2[2];
    iVar1 = FUN_0c14aee0(param_1,param_3,auStack_2c,*param_2);
    if (iVar1 < 0) {
      return 0xffffffff;
    }
    param_3 = param_3 + 1;
    param_2 = param_2 + 3;
  } while (param_3 != param_4);
  return 0;
}


