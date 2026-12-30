// alipay_setting_unbind @ 0xc33329c  (thumb)

undefined4 alipay_setting_unbind(int param_1)

{
  undefined4 uVar1;
  
  if (((param_1 != 0) && (*(int *)(param_1 + 0x14) != 0)) && (0x7ffffff < *(uint *)(param_1 + 0x10))
     ) {
    FUN_0c130d20(6,0x2cb62a4c,0x2cb62860,*(uint *)(param_1 + 0x10),*(int *)(param_1 + 0x14));
    uVar1 = FUN_0c333e08(param_1);
    return uVar1;
  }
  FUN_0c130d20(3,0x2cb62a24,0x2cb62860);
  return 0;
}


