// custom_timer_read_data @ 0xc107cfc  (thumb)

undefined4
custom_timer_read_data(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  
  iVar1 = FUN_0c0ffea4(param_1,1,param_3,param_4,param_4);
  if (1 < iVar1 - 4U) {
    func_0x0c47689c(param_1,1,0x2c64bd36);
  }
  uVar3 = FUN_0c0fffee(param_1,1);
  uVar2 = (undefined4)((ulonglong)uVar3 >> 0x20);
  FUN_0c107540(param_1,uVar2,(int)uVar3,uVar2);
  return 1;
}


