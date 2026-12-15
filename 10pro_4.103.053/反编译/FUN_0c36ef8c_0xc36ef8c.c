// FUN_0c36ef8c @ 0xc36ef8c  (thumb)

undefined4 FUN_0c36ef8c(int param_1,undefined4 param_2,undefined2 *param_3)

{
  undefined2 uVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  
  if (param_3 != (undefined2 *)0x0) {
    iVar7 = param_1 + 0xdc;
    FUN_0c279a58(iVar7);
    uVar2 = FUN_0ca43e80(*param_3);
    iVar5 = param_1 + 0x800;
    do {
      for (piVar6 = *(int **)(param_1 + 0x91c); piVar6 != (int *)0x0; piVar6 = (int *)*piVar6) {
        if (*(ushort *)(piVar6 + 2) == uVar2) {
          uVar1 = FUN_0ca43e80(param_3[2]);
          param_3[2] = uVar1;
          uVar3 = FUN_0ca43ea0(*(undefined4 *)(param_3 + 4));
          *(undefined4 *)(param_3 + 4) = uVar3;
          uVar3 = (*(code *)piVar6[3])(param_2,param_3 + 2);
          FUN_0c279a74(iVar7);
          return uVar3;
        }
      }
      param_1 = param_1 + 8;
    } while (param_1 != iVar5);
    uVar3 = FUN_0ca43e80(*param_3);
    uVar4 = FUN_0ca43e80(param_3[2]);
    FUN_0ca4ef40(4,0,0x2cc06094,0x2cda1fa0,0x62,uVar3,uVar4);
    FUN_0c279a74(iVar7);
  }
  return 0xffffffff;
}


