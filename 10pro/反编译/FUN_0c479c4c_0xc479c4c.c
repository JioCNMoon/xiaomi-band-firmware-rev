// FUN_0c479c4c @ 0xc479c4c  (thumb)

int FUN_0c479c4c(undefined4 *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  undefined4 uVar8;
  uint uVar9;
  
  if ((param_1 == (undefined4 *)0x0) || (param_2 == 0)) {
    FUN_0c130d20(3,0x2cba3700,0x2cba48a8,0x2cd22cfc);
  }
  else {
    *(undefined4 *)(param_2 + 0x30) = 0;
    *(undefined4 *)(param_2 + 0x34) = 0;
    uVar8 = param_1[5];
    uVar6 = (uint)*(byte *)(param_1 + 2);
    uVar3 = *param_1;
    uVar4 = param_1[1];
    uVar9 = (uint)*(byte *)(param_1 + 10);
    FUN_0c130d20(4,0x2cba3730,0x2cba48a8,0x2cd22cfc,uVar4,uVar3,uVar6,uVar8,uVar9);
    FUN_0c479828(param_1);
    iVar2 = FUN_0c477854(param_2);
    if (iVar2 != 0) {
      iVar5 = *(int *)(iVar2 + 0x34);
      if (iVar2 + 0x30 != iVar5) {
        iVar7 = *(int *)(iVar5 + 4);
        do {
          iVar1 = iVar7;
          iVar7 = iVar5 + -0x3c;
          if ((*(int *)(param_2 + 0x14) == *(int *)(iVar5 + -0x28)) &&
             (*(char *)(param_2 + 0x28) == *(char *)(iVar5 + -0x14))) {
            FUN_0c130d20(4,0x2cba37d4,0x2cba48a8,0x2cd22cfc,uVar4,uVar3,uVar6,uVar8,uVar9);
            func_0x0c4c89d0(iVar7,param_2,0x38);
            uVar3 = *(undefined4 *)(iVar5 + -4);
            func_0x0c4c8980(0x201113dc,0,0x20);
            FUN_0c12a8bc(0x201113dc,0x20,0x2cb24eb8,0x2cba2d94,uVar3);
            FUN_0c475c50(0x201113dc,iVar7,0x48);
            goto LAB_0c479d38;
          }
          iVar7 = *(int *)(iVar1 + 4);
          iVar5 = iVar1;
        } while (iVar2 + 0x30 != iVar1);
      }
    }
    FUN_0c130d20(4,0x2cba37bc,0x2cba48a8,0x2cd22cfc,*(undefined4 *)(param_2 + 0xc),uVar3,uVar6,uVar8
                 ,uVar9);
    iVar7 = FUN_0c479054(param_2);
    if (iVar7 != 0) {
LAB_0c479d38:
      *(undefined4 *)(iVar7 + 0x18) = 0;
      return iVar7;
    }
  }
  return 0;
}


