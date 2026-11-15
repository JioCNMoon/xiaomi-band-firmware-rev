//  @ 0xc2319f8  (thumb)

int FUN_0c2319f8(int param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  
  if (param_1 != 0) {
    func_0x0c1bc880();
    param_1 = func_0x0c1f02b4(param_1);
    iVar2 = (short)param_2 * 100;
    func_0x0c1efff6();
    func_0x0c1b913a(param_1,0x144);
    func_0x0c1bba44(param_1,0x2002);
    func_0x0c06b0e8(6,0x2c6a2ad6,0x2c6a2d1d,0x2c6a48da,*(int *)(param_3 + 0xa8) + iVar2,param_2);
    func_0x0c1f5ad4(param_1,0,*(int *)(param_3 + 0xa8) + iVar2,0,0,0,10);
    iVar2 = *(int *)(param_1 + 0x50);
    if (iVar2 != 0) {
      func_0x0c1b913a(iVar2,0x130);
      uVar1 = func_0x0c2f3b20(0x200ba28c);
      func_0x0c1c305a(iVar2,uVar1,0);
      func_0x0c1c308a(iVar2,1,0);
    }
    func_0x0c1f67f8(param_1,2);
    func_0x0c1f02fe(param_1);
    func_0x0c1c1158(param_1,&UNK_0c2b2829,4,param_3);
    func_0x0c1bbaba(param_1,0x10);
    func_0x0c1c2f3a(param_1,0xff222222,0);
  }
  return param_1;
}


