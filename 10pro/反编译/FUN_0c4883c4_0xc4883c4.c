// FUN_0c4883c4 @ 0xc4883c4  (FUN_0c3a2658)

int FUN_0c4883c4(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  iVar1 = func_0x0c1390bc(0xd0);
  if (iVar1 != 0) {
    uVar2 = param_1[1];
    uVar3 = param_1[2];
    uVar4 = param_1[3];
    *(undefined4 *)(iVar1 + 4) = *param_1;
    *(undefined4 *)(iVar1 + 8) = uVar2;
    *(undefined4 *)(iVar1 + 0xc) = uVar3;
    *(undefined4 *)(iVar1 + 0x10) = uVar4;
    uVar2 = param_1[5];
    uVar3 = param_1[6];
    uVar4 = param_1[7];
    *(undefined4 *)(iVar1 + 0x14) = param_1[4];
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
    *(undefined4 *)(iVar1 + 0x1c) = uVar3;
    *(undefined4 *)(iVar1 + 0x20) = uVar4;
    *(undefined4 *)(iVar1 + 0x24) = param_1[8];
    uVar2 = func_0x0c4882f0(param_1);
    *(int *)(iVar1 + 200) = iVar1 + 200;
    *(int *)(iVar1 + 0xcc) = iVar1 + 200;
    *(undefined4 *)(iVar1 + 0x28) = uVar2;
    *(undefined4 *)(iVar1 + 0x30) = 0;
  }
  return iVar1;
}


