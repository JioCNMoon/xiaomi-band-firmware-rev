// FUN_0c97b8f4 @ 0xc97b8f4  (thumb)

undefined4 FUN_0c97b8f4(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined2 uVar4;
  undefined4 uVar5;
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
  
  FUN_0c130d20(7,0x2cca8e94,0x2cdb9008,param_2);
  func_0x0ca00c08(auStack_58,0,0x30);
  uVar7 = *(undefined4 *)(param_3 + 0x10);
  uVar6 = *(undefined4 *)(param_3 + 0x14);
  uVar8 = *(undefined4 *)(param_3 + 0xc);
  piStack_5c = (int *)0x0;
  iVar1 = (**(code **)(param_1 + 0x5c))(param_1,uVar8,uVar7,uVar6);
  if (iVar1 == 0) {
    FUN_0c130d20(4,0x2cca8eec,0x2cdb9008,uVar8,uVar7,uVar6);
    uVar4 = 0xf052;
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
    iVar2 = (**(code **)(param_1 + 0x88))(param_1,uVar8,uVar7,uVar6,psVar9,&piStack_5c);
    if (iVar2 == 0) {
      FUN_0c130d20(6,0x2cca8ea8,0x2cdb9008,uVar8,uVar7,uVar6);
      uVar5 = 200;
    }
    else {
      FUN_0c130d20(4,0x2cca8ecc,0x2cdb9008,uVar8,uVar7,uVar6);
      uVar5 = 0xfffff060;
    }
    uVar4 = (undefined2)uVar5;
    *(undefined4 *)(iVar1 + 0xc) = uVar5;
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
  uStack_44 = uVar6;
  uStack_40 = uVar4;
  piStack_3c = piVar3;
  uVar6 = (**(code **)(param_1 + 0x84))(param_1,auStack_58,param_2);
  (**(code **)(param_1 + 0x40))(psVar9,1);
  (**(code **)(param_1 + 0x40))(piStack_5c,1);
  (**(code **)(param_1 + 0x44))(piVar3,1);
  return uVar6;
}


