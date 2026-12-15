// FUN_0c1d20e4 @ 0xc1d20e4  (thumb)

undefined4 FUN_0c1d20e4(int param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 auStack_1c [2];
  
  auStack_1c[0] = 4;
  FUN_0c1d1988(*(undefined4 *)(param_1 + 4),param_2[4],auStack_1c);
  FUN_0c1d1de4(*(undefined4 *)(param_1 + 4),auStack_1c[0]);
  iVar1 = FUN_0ca4ed90(param_1 + 0xc,param_2,0x1c);
  if (iVar1 == 0) {
LAB_0c1d2114:
    uVar2 = 0;
  }
  else {
    uVar3 = param_2[4];
    uVar6 = param_2[5];
    uVar4 = param_2[6];
    uVar5 = param_2[2];
    uVar7 = param_2[3];
    uVar8 = param_2[1];
    FUN_0ca4ef40(6,0,0x2cbc7e2c,0x2cd77a34,*param_2,uVar8,uVar5,uVar7,uVar3,uVar6,uVar4);
    uVar2 = FUN_0c1cf7f8(param_2[5]);
    iVar1 = FUN_0c1d191c(*(undefined4 *)(param_1 + 4),param_2[4],uVar2);
    if (iVar1 < 0) {
      FUN_0ca4ef40(3,0,0x2cbc7e94,0x2cd77a34,*(undefined4 *)(param_1 + 8),uVar8,uVar5,uVar7,uVar3,
                   uVar6,uVar4);
    }
    else {
      if ((((int)param_2[6] < 1) || (iVar1 = FUN_0c1cf7dc(), iVar1 == 0)) ||
         (iVar1 = FUN_0c1d1600(*(undefined4 *)(param_1 + 4),param_2[6]), -1 < iVar1)) {
        uVar3 = param_2[1];
        uVar4 = param_2[2];
        uVar2 = param_2[3];
        *(undefined4 *)(param_1 + 0xc) = *param_2;
        *(undefined4 *)(param_1 + 0x10) = uVar3;
        *(undefined4 *)(param_1 + 0x14) = uVar4;
        *(undefined4 *)(param_1 + 0x18) = uVar2;
        uVar2 = param_2[5];
        uVar3 = param_2[6];
        *(undefined4 *)(param_1 + 0x1c) = param_2[4];
        *(undefined4 *)(param_1 + 0x20) = uVar2;
        *(undefined4 *)(param_1 + 0x24) = uVar3;
        goto LAB_0c1d2114;
      }
      FUN_0ca4ef40(3,0,0x2cbc7d44,0x2cd77a34,param_2[6]);
    }
    uVar2 = 0xffffffff;
  }
  return uVar2;
}


