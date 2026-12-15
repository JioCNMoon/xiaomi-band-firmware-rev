// FUN_0c85c912 @ 0xc85c912  (thumb)

undefined4 FUN_0c85c912(int param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  undefined2 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  short *psVar9;
  int *piStack_5c;
  undefined1 auStack_58 [2];
  undefined2 uStack_56;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined2 uStack_40;
  int *piStack_3c;
  
  func_0x0c596e18(auStack_58,0,0x30);
  uVar8 = *(undefined4 *)(param_3 + 0xc);
  piStack_5c = (int *)0x0;
  uVar7 = *(undefined4 *)(param_3 + 0x10);
  uVar4 = *(undefined4 *)(param_3 + 0x14);
  iVar1 = (**(code **)(param_1 + 0x5c))(param_1,uVar8,uVar7);
  if (iVar1 == 0) {
    FUN_0ca4ef40(4,0,0x2ccbed74,0x2ccbe684,0x2cdf8284,0x2cdf826c,uVar8,uVar7,uVar4);
    uVar5 = 0xf052;
    psVar9 = (short *)0x0;
  }
  else {
    psVar9 = *(short **)(param_3 + 0x18);
    if (psVar9 != (short *)0x0) {
      if (*psVar9 == 0) {
        psVar9 = (short *)0x0;
      }
      else {
        psVar9 = (short *)(**(code **)(param_1 + 0x3c))(param_1,psVar9);
      }
    }
    iVar2 = (**(code **)(param_1 + 0x88))(param_1,uVar8,uVar7,uVar4,psVar9,&piStack_5c);
    if (iVar2 == 0) {
      FUN_0ca4ef40(6,0,0x2ccbed20,0x2ccbe684,0x2cdf8284,0x2cdf826c,uVar8,uVar7,uVar4);
      uVar6 = 200;
    }
    else {
      FUN_0ca4ef40(4,0,0x2ccbed4c,0x2ccbe684,0x2cdf8284,0x2cdf826c,uVar8,uVar7,uVar4);
      uVar6 = 0xfffff060;
    }
    uVar5 = (undefined2)uVar6;
    *(undefined4 *)(iVar1 + 0xc) = uVar6;
  }
  piVar3 = piStack_5c;
  if (piStack_5c != (int *)0x0) {
    if (*piStack_5c < 1) {
      piVar3 = (int *)0x0;
    }
    else {
      piVar3 = (int *)(**(code **)(param_1 + 0x38))(param_1,piStack_5c);
    }
  }
  uStack_50 = (**(code **)(param_1 + 0x34))(param_1);
  auStack_58[0] = 0xb;
  uStack_56 = 0xc;
  uStack_4c = uVar8;
  uStack_48 = uVar7;
  uStack_44 = uVar4;
  uStack_40 = uVar5;
  piStack_3c = piVar3;
  uVar4 = (**(code **)(param_1 + 0x84))(param_1,auStack_58,param_4);
  (**(code **)(param_1 + 0x40))(psVar9,1);
  (**(code **)(param_1 + 0x40))(piStack_5c,1);
  (**(code **)(param_1 + 0x44))(piVar3,1);
  return uVar4;
}


