// FUN_0c1263c4 @ 0xc1263c4  (thumb)

int * FUN_0c1263c4(int param_1,undefined4 param_2,undefined4 param_3,int *param_4)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  uint uVar5;
  int *piVar6;
  int in_stack_00000260;
  uint in_stack_00000278;
  
  if (param_1 != 0) {
    return (int *)(uint)(*(int *)(param_1 + 4) + *(int *)(param_1 + 0xc) == *(int *)(param_1 + 8));
  }
  piVar1 = (int *)FUN_0c124180(0x2cb299a0,0xc5,0);
  if (piVar1 == (int *)0x0) {
    piVar6 = (int *)FUN_0c124180(0x2cb299a0,0x130);
    uVar5 = piVar6[1];
    if (uVar5 == 0) {
      return (int *)0x0;
    }
    uVar3 = piVar6[3];
    piVar4 = (int *)(piVar6[2] - uVar3);
    if (piVar1 <= (int *)(piVar6[2] - uVar3)) {
      piVar4 = piVar1;
    }
    iVar2 = uVar3 - uVar5 * (uVar3 / uVar5);
    piVar1 = (int *)(uVar5 - iVar2);
    if (piVar4 <= piVar1) {
      piVar1 = piVar4;
    }
    func_0x0c4c8db0(in_stack_00000260,iVar2 + *piVar6,piVar1);
    func_0x0c4c8db0(in_stack_00000260 + (int)piVar1,*piVar6,(int)piVar4 - (int)piVar1);
    return piVar4;
  }
  uVar5 = piVar1[1];
  if (uVar5 == 0) {
    return (int *)0x0;
  }
  piVar6 = (int *)(piVar1[2] - piVar1[3]);
  piVar4 = (int *)(piVar1[2] - in_stack_00000278);
  uVar3 = piVar1[3];
  if (piVar4 <= piVar6) {
    uVar3 = in_stack_00000278;
    piVar6 = piVar4;
  }
  if (piVar6 <= param_4) {
    param_4 = piVar6;
  }
  iVar2 = uVar3 - uVar5 * (uVar3 / uVar5);
  piVar6 = (int *)(uVar5 - iVar2);
  if (param_4 <= piVar6) {
    piVar6 = param_4;
  }
  func_0x0c4c8db0(param_1,iVar2 + *piVar1,piVar6);
  func_0x0c4c8db0(param_1 + (int)piVar6,*piVar1,(int)param_4 - (int)piVar6);
  return param_4;
}


