// FUN_0c26dccc @ 0xc26dccc  (thumb)

void FUN_0c26dccc(int param_1)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 extraout_r1;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined8 uVar6;
  ulonglong uVar7;
  undefined4 uVar8;
  
  iVar3 = *(int *)(param_1 + 0x28);
  *(undefined **)(param_1 + 0xe8) = &UNK_0c235ccd;
  uVar6 = FUN_0c23c92c(param_1,1,*(undefined4 *)(iVar3 + 8),*(undefined4 *)(iVar3 + 0xc),1);
  *(undefined8 *)(iVar3 + 0x90) = uVar6;
  FUN_0c26d0d8(param_1,0x2cd89210,*(undefined4 *)(*(int *)(param_1 + 0x28) + 0x90),
               *(undefined4 *)(*(int *)(param_1 + 0x28) + 0x94),0x2cd89210,0x11);
  uVar4 = *(undefined4 *)(*(int *)(param_1 + 0x28) + 0x90);
  uVar5 = *(undefined4 *)(*(int *)(param_1 + 0x28) + 0x94);
  uVar8 = 0;
  uVar7 = FUN_0c242cc0(param_1,&UNK_0c23dc79,0x2cbe4048,2,4,0,*(undefined8 *)(param_1 + 0x30));
  uVar2 = (undefined4)(uVar7 >> 0x20);
  piVar1 = (int *)uVar7;
  FUN_0c2338f8(param_1,uVar2,piVar1,uVar2,0x2cbe4048,uVar8,uVar4,uVar5);
  if (0xfffffff4ffffffff < uVar7) {
    *piVar1 = *piVar1 + 1;
  }
  *(ulonglong *)(param_1 + 0x48) = uVar7;
  FUN_0c26d0d8(param_1,0x2cd89320,piVar1,uVar2,0x2cd89320,1);
  iVar3 = *(int *)(param_1 + 0x28);
  uVar6 = FUN_0c23c92c(param_1,extraout_r1,*(undefined4 *)(param_1 + 0x98),
                       *(undefined4 *)(param_1 + 0x9c),1);
  *(undefined8 *)(iVar3 + 0x138) = uVar6;
  FUN_0c26d0d8(param_1,0x2cd891f0,*(undefined4 *)(*(int *)(param_1 + 0x28) + 0x138),
               *(undefined4 *)(*(int *)(param_1 + 0x28) + 0x13c),0x2cd891f0,2);
  return;
}


