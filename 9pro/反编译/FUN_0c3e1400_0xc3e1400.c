//  @ 0xc3e1400  (thumb)

undefined4 FUN_0c3e1400(undefined4 param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  uint *unaff_r4;
  undefined4 *unaff_r5;
  
  iRam200d6d80 = func_0x0c2e95b4(param_1,param_2 + 0x14,param_3 + 1);
  if (iRam200d6d80 == 0) {
    func_0x0c06b0e8(3,0x2c756ba3,0x2c69dc67,0x2c7581bf);
    func_0x0c070790();
    uVar1 = 0;
  }
  else {
    *(undefined1 *)(iRam200d6d80 + (uint)*(byte *)((int)unaff_r4 + 3)) = 0;
    uRam200d6d70 = *unaff_r5;
    uRam200d6d74 = unaff_r5[1];
    uRam200d6d78 = *unaff_r4 & 0xffffff;
    uRam200d6d7c = (uint)*(byte *)((int)unaff_r4 + 3);
    uVar1 = 0x200d6d70;
    func_0x0c070790();
  }
  return uVar1;
}


