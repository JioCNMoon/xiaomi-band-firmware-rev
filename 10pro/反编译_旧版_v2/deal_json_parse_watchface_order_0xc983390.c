// deal_json_parse_watchface_order @ 0xc983390  (FUN_0c3a2658)

void deal_json_parse_watchface_order(undefined4 param_1,int *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  
  iVar1 = func_0x0c110a98(param_1,0x441);
  if (iVar1 < 0) {
    puVar2 = (undefined4 *)func_0x0c1245bc();
    func_0x0c130d20(3,0x2ccaa054,0x2cb2f858,0x2cdb97a4,*puVar2);
    return;
  }
  *param_2 = iVar1;
  iVar1 = func_0x0c21c750(0x2013e070,param_2);
  if (-1 < iVar1) {
    func_0x0c21c8b8(param_2,1,0xca434e1);
    return;
  }
  puVar2 = (undefined4 *)func_0x0c1245bc();
  func_0x0c130d20(3,0x2ccaa074,0x2cb2f858,0x2cdb97a4,*puVar2);
  return;
}


