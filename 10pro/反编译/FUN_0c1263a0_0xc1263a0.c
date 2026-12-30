// FUN_0c1263a0 @ 0xc1263a0  (thumb)

longlong FUN_0c1263a0(int param_1,undefined4 param_2,undefined4 param_3,uint param_4)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int *piVar8;
  uint uVar9;
  uint in_stack_00000258;
  uint in_stack_00000270;
  undefined4 in_stack_00000278;
  
  if (param_1 != 0) {
    return CONCAT44(param_2,(uint)(*(int *)(param_1 + 8) == *(int *)(param_1 + 0xc)));
  }
  iVar1 = FUN_0c124180(0x2cb299a0,0xd5,0);
  if (iVar1 != 0) {
    return CONCAT44(in_stack_00000278,
                    (uint)(*(int *)(iVar1 + 4) + *(int *)(iVar1 + 0xc) == *(int *)(iVar1 + 8)));
  }
  piVar2 = (int *)FUN_0c124180(0x2cb299a0,0xc5,0);
  if (piVar2 == (int *)0x0) {
    piVar3 = (int *)FUN_0c124180(0x2cb299a0,0x130);
    uVar7 = piVar3[1];
    if (uVar7 == 0) {
      return (ulonglong)in_stack_00000258 << 0x20;
    }
    uVar9 = piVar3[3];
    piVar8 = (int *)(piVar3[2] - uVar9);
    if (piVar2 <= (int *)(piVar3[2] - uVar9)) {
      piVar8 = piVar2;
    }
    iVar1 = uVar9 - uVar7 * (uVar9 / uVar7);
    piVar2 = (int *)(uVar7 - iVar1);
    if (piVar8 <= piVar2) {
      piVar2 = piVar8;
    }
    func_0x0c4c8db0(in_stack_00000258,iVar1 + *piVar3,piVar2);
    func_0x0c4c8db0(in_stack_00000258 + (int)piVar2,*piVar3,(int)piVar8 - (int)piVar2);
    return CONCAT44(extraout_r1_00,piVar8);
  }
  uVar7 = piVar2[1];
  if (uVar7 == 0) {
    return (ulonglong)in_stack_00000270 << 0x20;
  }
  uVar9 = piVar2[2] - piVar2[3];
  uVar6 = piVar2[2] - in_stack_00000270;
  uVar5 = piVar2[3];
  if (uVar6 <= uVar9) {
    uVar5 = in_stack_00000270;
    uVar9 = uVar6;
  }
  if (uVar9 <= param_4) {
    param_4 = uVar9;
  }
  iVar4 = uVar5 - uVar7 * (uVar5 / uVar7);
  uVar7 = uVar7 - iVar4;
  if (param_4 <= uVar7) {
    uVar7 = param_4;
  }
  func_0x0c4c8db0(iVar1,iVar4 + *piVar2,uVar7);
  func_0x0c4c8db0(iVar1 + uVar7,*piVar2,param_4 - uVar7);
  return CONCAT44(extraout_r1,param_4);
}


