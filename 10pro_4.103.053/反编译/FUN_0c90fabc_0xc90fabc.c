// FUN_0c90fabc @ 0xc90fabc  (thumb)

void FUN_0c90fabc(undefined4 param_1,int param_2,int param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  
  uVar1 = *(uint *)(param_2 + 0x44);
  uVar2 = *(uint *)(param_2 + 0x48);
  if ((int)uVar1 < 1) {
    uVar1 = 1;
  }
  if ((int)uVar2 < 1) {
    uVar2 = 1;
  }
  if (uVar1 == uVar2) {
    param_3 = param_3 + 0x1a;
    func_0x0c596248(param_1,param_3,param_3);
    func_0x0c597238(param_1,0x7fff,0);
    func_0x0c5975c0(param_1,0);
    func_0x0c595bc8(param_1,0);
    func_0x0c596568(param_1,0);
    func_0x0c595d88(param_1,0);
    func_0x0c597288(param_1,0);
    func_0x0c5963b0(param_1,1,0);
    func_0x0c596248(param_2,param_3,param_3);
    func_0x0c597708(param_2,(uint)(param_3 * 0x100) / uVar1);
  }
  else {
    uVar3 = uVar1;
    if ((int)uVar1 < (int)uVar2) {
      uVar3 = uVar2;
    }
    func_0x0c595e40(param_1,0xc,0);
    func_0x0c595e40(param_1,0x30,0);
    func_0x0c595e40(param_1,0x2d,0);
    func_0x0c595e40(param_1,0x10,0);
    func_0x0c595e40(param_1,0x11,0);
    func_0x0c595e40(param_1,0x12,0);
    func_0x0c595e40(param_1,0x13,0);
    func_0x0c596248(param_1,(param_3 * uVar1) / uVar3 + 0x1a,(param_3 * uVar2) / uVar3 + 0x1a);
  }
  (*(code *)0x1c02afdd)(param_2,9,0);
  return;
}


