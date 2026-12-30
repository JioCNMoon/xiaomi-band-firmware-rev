// FUN_0c97b8e8 @ 0xc97b8e8  (thumb)

undefined4 FUN_0c97b8e8(undefined4 param_1,undefined4 param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  undefined2 uVar5;
  int unaff_r5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  short *psVar10;
  int *piStack_5c;
  undefined1 auStack_58 [2];
  undefined2 uStack_56;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined2 uStack_40;
  int *piStack_3c;
  uint uStack_24;
  
  uVar1 = (uint)*(ushort *)(unaff_r5 + 0x34);
  uStack_24 = (uint)*(ushort *)(unaff_r5 + 0x36);
  FUN_0c130d20(7,0x2cca8e94,0x2cdb9008,param_2);
  func_0x0ca00c08(auStack_58,0,0x30);
  uVar8 = *(undefined4 *)(param_3 + 0x10);
  uVar7 = *(undefined4 *)(param_3 + 0x14);
  uVar9 = *(undefined4 *)(param_3 + 0xc);
  piStack_5c = (int *)0x0;
  iVar2 = (**(code **)(uVar1 + 0x5c))(uVar1,uVar9,uVar8,uVar7);
  if (iVar2 == 0) {
    FUN_0c130d20(4,0x2cca8eec,0x2cdb9008,uVar9,uVar8,uVar7);
    uVar5 = 0xf052;
    psVar10 = (short *)0x0;
  }
  else {
    psVar10 = *(short **)(param_3 + 0x18);
    if (psVar10 != (short *)0x0) {
      if (*psVar10 == 0) {
        psVar10 = (short *)0x0;
      }
      else {
        psVar10 = (short *)(**(code **)(uVar1 + 0x3c))(uVar1,psVar10);
      }
    }
    iVar3 = (**(code **)(uVar1 + 0x88))(uVar1,uVar9,uVar8,uVar7,psVar10,&piStack_5c);
    if (iVar3 == 0) {
      FUN_0c130d20(6,0x2cca8ea8,0x2cdb9008,uVar9,uVar8,uVar7);
      uVar6 = 200;
    }
    else {
      FUN_0c130d20(4,0x2cca8ecc,0x2cdb9008,uVar9,uVar8,uVar7);
      uVar6 = 0xfffff060;
    }
    uVar5 = (undefined2)uVar6;
    *(undefined4 *)(iVar2 + 0xc) = uVar6;
  }
  piVar4 = piStack_5c;
  if (piStack_5c != (int *)0x0) {
    if (*piStack_5c < 1) {
      piVar4 = (int *)0x0;
    }
    else {
      piVar4 = (int *)(**(code **)(uVar1 + 0x38))(uVar1,piStack_5c);
    }
  }
  uStack_50 = (**(code **)(uVar1 + 0x34))(uVar1);
  auStack_58[0] = 0xb;
  uStack_56 = 0xc;
  uStack_4c = uVar9;
  uStack_48 = uVar8;
  uStack_44 = uVar7;
  uStack_40 = uVar5;
  piStack_3c = piVar4;
  uVar7 = (**(code **)(uVar1 + 0x84))(uVar1,auStack_58,param_2);
  (**(code **)(uVar1 + 0x40))(psVar10,1);
  (**(code **)(uVar1 + 0x40))(piStack_5c,1);
  (**(code **)(uVar1 + 0x44))(piVar4,1);
  return uVar7;
}


