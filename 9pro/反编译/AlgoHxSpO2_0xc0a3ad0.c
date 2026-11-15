// AlgoHxSpO2 @ 0xc0a3ad0  (thumb)

undefined4 AlgoHxSpO2(int param_1,int param_2,uint param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  
  if (param_3 == 0) {
    return 0;
  }
  iVar4 = *(int *)(param_1 + 0x44);
  if (iVar4 == 0) {
    uVar2 = 0;
    uVar3 = 0;
    if (param_3 < 0x10) goto LAB_0c0a3b2c;
LAB_0c0a3b44:
    AlgoGoodixSpO2(param_1,param_3 >> 4,param_2 + uVar3,1);
    uVar2 = uVar3 + (param_3 & 0xfffffff0);
    param_3 = param_3 & 0xf;
  }
  else {
    uVar2 = 0x10 - iVar4;
    iVar1 = iVar4 + 0x34 + param_1;
    if (param_3 < uVar2) {
      func_0x0c4349f0(iVar1);
      *(uint *)(param_1 + 0x44) = *(int *)(param_1 + 0x44) + param_3;
      return 0;
    }
    func_0x0c4349f0(iVar1,param_2,uVar2,param_4,param_4);
    *(undefined4 *)(param_1 + 0x44) = 0;
    param_3 = (iVar4 + param_3) - 0x10;
    AlgoGoodixSpO2(param_1,1,param_1 + 0x34);
    uVar3 = uVar2;
    if (0xf < param_3) goto LAB_0c0a3b44;
  }
  if (param_3 == 0) {
    return 0;
  }
LAB_0c0a3b2c:
  *(uint *)(param_1 + 0x44) = param_3;
  func_0x0c4349f0(param_1 + 0x34,param_2 + uVar2,param_3);
  return 0;
}


