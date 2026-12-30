// FUN_0c08373c @ 0xc08373c  (thumb)

void FUN_0c08373c(int param_1,int param_2,uint param_3)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  
  uVar2 = *(uint *)(param_1 + 0x10);
  uVar3 = param_3 * 8;
  iVar4 = uVar3 + uVar2;
  *(int *)(param_1 + 0x10) = iVar4;
  if (CARRY4(uVar3,uVar2)) {
    iVar4 = *(int *)(param_1 + 0x14) + 1;
  }
  if (CARRY4(uVar3,uVar2)) {
    *(int *)(param_1 + 0x14) = iVar4;
  }
  *(uint *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + (param_3 >> 0x1d);
  uVar3 = (uVar2 << 0x17) >> 0x1a;
  iVar4 = param_1 + 0x18;
  if ((uVar2 & 0x1f8) != 0) {
    uVar2 = 0x40 - uVar3;
    iVar1 = iVar4 + uVar3;
    if (param_3 < uVar2) goto LAB_0c08377e;
    func_0x0c4349f0(iVar1,param_2,uVar2);
    FUN_0c082850(param_1,iVar4);
    param_2 = param_2 + uVar2;
    param_3 = (param_3 - 0x40) + uVar3;
  }
  for (uVar2 = param_3; 0x3f < uVar2; uVar2 = uVar2 - 0x40) {
    func_0x0c4349f0(iVar4,(param_2 + param_3) - uVar2,0x40);
    FUN_0c082850(param_1,iVar4);
  }
  uVar2 = param_3 & 0xffffffc0;
  param_3 = param_3 & 0x3f;
  param_2 = uVar2 + param_2;
  iVar1 = iVar4;
LAB_0c08377e:
  func_0x0c4349f0(iVar1,param_2,param_3);
  return;
}


