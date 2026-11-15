// thread_memory_status @ 0xc001f30  (FUN_0c3a2658)

int thread_memory_status
              (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  
  uStack_18 = param_1;
  uStack_14 = param_2;
  uStack_10 = param_3;
  uStack_c = param_4;
  func_0x0c001f20();
  uStack_14 = uRam200b052c;
  uStack_10 = uRam200b0530;
  uStack_c = uRam200b0534;
  func_0x0c002280(&uStack_14,0x200b279c);
  uStack_14 = 1000000;
  func_0x0c002280(&uStack_14,0x200b27b0);
  iVar1 = func_0x0c002150(&uStack_14);
  if (iVar1 == 0) {
    uRam200b27c4 = 3;
    func_0x0c002278();
    func_0x0c002208(0,0xa000);
    iVar1 = func_0x0c0021f0(0x3000,(int)&uStack_18 + 2);
    if (iVar1 == 0) {
      if (uStack_18._2_2_ >> 4 == 0x153) {
        iVar1 = 0;
      }
      else {
        iVar1 = -1;
      }
    }
  }
  return iVar1;
}


