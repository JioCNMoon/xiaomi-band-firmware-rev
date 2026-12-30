// Adpt_Spp_FsmRxDataRsp @ 0xc1606d8  (FUN_0c3a2658)

bool Adpt_Spp_FsmRxDataRsp
               (undefined2 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  iVar1 = func_0x0c163ca0(*(undefined1 *)param_1,*(undefined1 *)(param_1 + 1),param_3,param_4,
                          param_1,param_2,param_3);
  if (iVar1 == 0) {
    func_0x0c130d20(1,0x2cccb897,0x2ccd3bfc,0xff,*param_1,param_1[1]);
  }
  else {
    func_0x0c130d20(1,0x2cccb92c,0x2ccd3bfc,0xfc);
  }
  return iVar1 != 0;
}


