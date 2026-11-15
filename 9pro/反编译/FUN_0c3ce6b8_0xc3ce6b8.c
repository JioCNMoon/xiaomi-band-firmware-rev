//  @ 0xc3ce6b8  (thumb)

void FUN_0c3ce6b8(char *param_1)

{
  undefined8 uVar1;
  
  uVar1 = FUN_0c3c892c();
  if ((int)uVar1 == 0) {
    return;
  }
  if ((int)((ulonglong)uVar1 >> 0x20) == 0) {
    if (param_1 != (char *)0x0) goto LAB_0c3ce6e4;
  }
  else if (param_1 != (char *)0x0) {
    if (*param_1 != '\0') {
      func_0x0c06b0e8(6,0x2c750407,0x2c6eee02,0x2c7509f3,param_1);
    }
LAB_0c3ce6e4:
    func_0x0c0675c0(0x200b6034,param_1,0x21);
    uRam200b6054 = 0;
    goto LAB_0c3ce6f4;
  }
  uRam200b6034 = 0;
LAB_0c3ce6f4:
  uRam200b6058 = func_0x0c3e19dc();
  uVar1 = func_0x0c3e1a1c();
  iRam200b5f60 = uRam200b5d88 + (uint)uVar1;
  iRam200b5f64 = (int)((ulonglong)uVar1 >> 0x20) +
                 ((int)uRam200b5d88 >> 0x1f) + (uint)CARRY4(uRam200b5d88,(uint)uVar1);
  uVar1 = uRam200b6058;
  if (-1 < iRam200b5f94 << 0x1d) {
    FUN_0c3cb1f0(0x2c74f774);
    func_0x0c094de8(uRam200b5bd0);
    func_0x0c099a74(0x200b5f68,&UNK_0c44c689,uRam200b5d88,(int)uRam200b5d88 >> 0x1f,0,0);
    uVar1 = uRam200b6058;
  }
  uRam200b6058._4_4_ = (undefined4)((ulonglong)uVar1 >> 0x20);
  uRam200b6058._0_4_ = (undefined4)uVar1;
  return;
}


