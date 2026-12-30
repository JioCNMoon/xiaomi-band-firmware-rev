// FUN_0c14c184 @ 0xc14c184  (thumb)

undefined8 FUN_0c14c184(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x18);
  FUN_0c14c0d0(param_1,param_2,*(undefined4 *)(iVar1 + 0x80),*(undefined4 *)(iVar1 + 0x84),param_4);
  *(undefined4 *)(iVar1 + 0x80) = param_3;
  *(undefined4 *)(iVar1 + 0x84) = param_4;
  return 0x600000000;
}


