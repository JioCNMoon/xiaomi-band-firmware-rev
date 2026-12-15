// FUN_0c1cdc98 @ 0xc1cdc98  (thumb)

undefined4 FUN_0c1cdc98(int param_1,undefined4 *param_2)

{
  int iVar1;
  
  if (param_1 == 2) {
    iVar1 = ps_record_2(1,0x7c);
    if (iVar1 != 0) {
      FUN_0ca46938(iVar1 + 0x40,0x20,0x2cbe8de4,*param_2);
      FUN_0ca46938(iVar1,0x40,0x2cbe8de4,param_2[1]);
      *(undefined8 *)(iVar1 + 0x70) = 0x400000003;
      *(undefined4 *)(iVar1 + 0x60) = 1;
      *(undefined4 *)(iVar1 + 100) = 5;
      *(undefined8 *)(iVar1 + 0x68) = 0x200000001;
      *(undefined4 *)(iVar1 + 0x78) = 8;
      FUN_0c1cca78(0x2cbc61a4);
      FUN_0c37a828(iVar1,0x200ce5f4);
      FUN_0ca57f88(iVar1);
      return 0;
    }
  }
  else {
    FUN_0ca4688c(0x2cbc5f60,0x2cbc5f48);
  }
  return 0xffffffff;
}


