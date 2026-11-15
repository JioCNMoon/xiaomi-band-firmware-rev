//  @ 0xc089e2a  (thumb)

void FUN_0c089e2a(int *param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  
  iVar4 = param_1[1];
  iVar1 = *param_1 + 4;
  iVar2 = param_1[7];
  for (uVar3 = 0; uVar3 < (uint)param_1[9]; uVar3 = uVar3 + 1) {
    iVar5 = *(int *)(iVar2 + 0x48);
    func_0x0c477a4c(iVar2 + 0x34);
    func_0x0c477752(iVar1,iVar2);
    iVar2 = iVar5;
  }
  if (param_1[6] != 0) {
    func_0x0c47784c(iVar1);
  }
  func_0x0c477752(iVar1,param_1);
  *(undefined4 *)(iVar4 + 4) = 0;
  return;
}


