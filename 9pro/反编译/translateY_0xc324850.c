// translateY @ 0xc324850  (thumb)

void translateY(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  
  uVar2 = *(uint *)(param_1 + 8);
  *(uint *)(param_1 + 8) = uVar2 & 0xffff7fff;
  if ((param_2 == 0) && ((*(int *)(param_1 + 0x10) != 0 || ((uVar2 & 0x15) != 0)))) {
    func_0x0c338af4(uRam200d4ea0);
    if ((-1 < (int)(*(uint *)(param_1 + 8) << 0x1d)) && (iRam200d5164 != param_1)) {
      for (iVar1 = *(int *)(param_1 + -8);
          (iVar1 != 0 && ((5 - (*(uint *)(param_1 + 8) & 1) & *(uint *)(iVar1 + 8)) != 0));
          iVar1 = *(int *)(iVar1 + -8)) {
      }
      if (iVar1 != *(int *)(param_1 + -8)) {
        func_0x0c46a6f2(0x200d5160,param_1);
        func_0x0c30e8a8(0x200d5160,iVar1,param_1);
      }
    }
    func_0x0c338b00(uRam200d4ea0);
  }
  else {
    func_0x0c338af4(uRam200d4ea0);
    func_0x0c46a6f2(0x200d5160,param_1);
    func_0x0c338b00(uRam200d4ea0);
    while (iVar1 = func_0x0c30e8ce(param_1 + 0x10), iVar1 != 0) {
      if (*(code **)(iVar1 + 4) != (code *)0x0) {
        (**(code **)(iVar1 + 4))(0x100,*(undefined4 *)(iVar1 + 8));
      }
      func_0x0c070790(*(undefined4 *)(iVar1 + 8));
      func_0x0c070790(iVar1 + -8);
    }
    FUN_0c323f0c(param_1,0);
    func_0x0c32a2f8(param_1);
    func_0x0c32a348(param_1);
    FUN_0c31f4a4(param_1);
    func_0x0c070790(param_1 + -8);
  }
  return;
}


