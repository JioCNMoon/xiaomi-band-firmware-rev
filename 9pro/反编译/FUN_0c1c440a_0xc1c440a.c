// FUN_0c1c440a @ 0xc1c440a  (thumb)

void FUN_0c1c440a(undefined4 *param_1)

{
  undefined2 uVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  uint uVar4;
  
  param_1 = (undefined4 *)*param_1;
  uVar4 = param_1[2];
  uVar2 = FUN_0c1c427c(*param_1,uVar4 & 0xff0000,*(undefined2 *)(param_1 + 1));
  uVar1 = *(undefined2 *)(param_1 + 1);
  param_1[3] = uVar2;
  *(undefined2 *)(param_1 + 1) = 0;
  FUN_0c4746fc(*param_1,uVar4 & 0xff0000,uVar1,param_1);
  *(undefined2 *)(param_1 + 1) = uVar1;
  puVar3 = (undefined4 *)FUN_0c1c30ba(*param_1,param_1[2]);
  FUN_0c1d9dd0(*puVar3,*(undefined2 *)(param_1 + 1),param_1[3]);
  return;
}


