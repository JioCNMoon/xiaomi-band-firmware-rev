//  @ 0xc3ce6b4  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c3ce744) */

void FUN_0c3ce6b4(int param_1)

{
  undefined8 uVar1;
  undefined8 uVar2;
  
  *(int *)(param_1 + 8) = param_1;
  uVar1 = FUN_0c3c892c();
  uVar2 = CONCAT44(uRam200b6058._4_4_,(undefined4)uRam200b6058);
  if ((int)uVar1 != 0) {
    if (((int)((ulonglong)uVar1 >> 0x20) != 0) && (cRam0000000b != '\0')) {
      func_0x0c06b0e8(6,0x2c750407,0x2c6eee02,0x2c7509f3,0xb);
    }
    func_0x0c0675c0(0x200b6034,0xb,0x21);
    uRam200b6054 = 0;
    uRam200b6058 = func_0x0c3e19dc();
    uVar2 = func_0x0c3e1a1c();
    iRam200b5f60 = uRam200b5d88 + (uint)uVar2;
    iRam200b5f64 = (int)((ulonglong)uVar2 >> 0x20) +
                   ((int)uRam200b5d88 >> 0x1f) + (uint)CARRY4(uRam200b5d88,(uint)uVar2);
    uVar2 = uRam200b6058;
    if (-1 < iRam200b5f94 << 0x1d) {
      FUN_0c3cb1f0(0x2c74f774);
      func_0x0c094de8(uRam200b5bd0);
      func_0x0c099a74(0x200b5f68,&UNK_0c44c689,uRam200b5d88,(int)uRam200b5d88 >> 0x1f,0,0);
      uVar2 = uRam200b6058;
    }
  }
  uRam200b6058._4_4_ = (undefined4)((ulonglong)uVar2 >> 0x20);
  uRam200b6058._0_4_ = (undefined4)uVar2;
  return;
}


