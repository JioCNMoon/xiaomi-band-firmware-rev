// uv_ppg2_data_update_cb @ 0xc1cb328  (thumb)

undefined4 uv_ppg2_data_update_cb(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  
  iVar1 = func_0x0c2fdba4(param_2 + -1);
  if (iVar1 < 0) {
    puVar2 = (undefined4 *)func_0x0c064120();
    func_0x0c1d97ec(2,0x2c681a81,0x91,0x2c682140,0x2c681ad9,param_2 + -1,*puVar2);
    uVar3 = 2;
  }
  else {
    uVar3 = 0;
  }
  return uVar3;
}


