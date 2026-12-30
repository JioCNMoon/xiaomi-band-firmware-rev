// FUN_0c1263ec @ 0xc1263ec  (thumb)

int * FUN_0c1263ec(int *param_1,uint param_2,int param_3,int *param_4)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  int *piVar4;
  uint uVar5;
  int *piVar6;
  int in_stack_00000268;
  
  if (param_1 == (int *)0x0) {
    piVar6 = (int *)FUN_0c124180(0x2cb299a0,0x130);
    uVar5 = piVar6[1];
    if (uVar5 == 0) {
      return (int *)0x0;
    }
    uVar2 = piVar6[3];
    piVar3 = (int *)(piVar6[2] - uVar2);
    if (param_1 <= (int *)(piVar6[2] - uVar2)) {
      piVar3 = param_1;
    }
    iVar1 = uVar2 - uVar5 * (uVar2 / uVar5);
    piVar4 = (int *)(uVar5 - iVar1);
    if (piVar3 <= piVar4) {
      piVar4 = piVar3;
    }
    func_0x0c4c8db0(in_stack_00000268,iVar1 + *piVar6,piVar4);
    func_0x0c4c8db0(in_stack_00000268 + (int)piVar4,*piVar6,(int)piVar3 - (int)piVar4);
    return piVar3;
  }
  uVar5 = param_1[1];
  if (uVar5 == 0) {
    return (int *)0x0;
  }
  piVar6 = (int *)(param_1[2] - param_1[3]);
  piVar3 = (int *)(param_1[2] - param_2);
  uVar2 = param_1[3];
  if (piVar3 <= piVar6) {
    uVar2 = param_2;
    piVar6 = piVar3;
  }
  if (piVar6 <= param_4) {
    param_4 = piVar6;
  }
  iVar1 = uVar2 - uVar5 * (uVar2 / uVar5);
  piVar6 = (int *)(uVar5 - iVar1);
  if (param_4 <= piVar6) {
    piVar6 = param_4;
  }
  func_0x0c4c8db0(param_3,iVar1 + *param_1,piVar6);
  func_0x0c4c8db0(param_3 + (int)piVar6,*param_1,(int)param_4 - (int)piVar6);
  return param_4;
}


