//  @ 0xc18ad54  (thumb)

undefined4
FUN_0c18ad54(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4,undefined4 param_5
            ,undefined4 param_6)

{
  undefined4 *puVar1;
  int iVar2;
  int extraout_r1;
  
  func_0x0c2fe1f4(param_1,param_2,param_5,param_6,0);
  if (extraout_r1 < 0) {
    puVar1 = (undefined4 *)func_0x0c064120();
    func_0x0c06b0e8(3,0x2c671b24,0x2c67cc51,param_5,*puVar1);
  }
  else {
    iVar2 = func_0x0c2ff0fc(param_1,param_2,param_3);
    if (param_3 == iVar2) {
      return 0;
    }
    puVar1 = (undefined4 *)func_0x0c064120();
    func_0x0c06b0e8(3,0x2c671b38,0x2c67cc51,*puVar1,iVar2,param_1,param_2,param_3);
  }
  return 0xffffffff;
}


