// FUN_0c25d354 @ 0xc25d354  (thumb)

void FUN_0c25d354(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 uVar3;
  undefined8 uVar4;
  int aiStack_28 [4];
  
  func_0x0c4349c0(aiStack_28,0,0x10);
  FUN_0c03b094(1,aiStack_28);
  uVar4 = num_connects(0);
  uVar2 = (undefined4)((ulonglong)uVar4 >> 0x20);
  iVar1 = *param_1;
  if (iVar1 == 1) {
    FUN_0c03b094(1,0x200cd7a8);
    uVar3 = extraout_r1_00;
  }
  else {
    if (iVar1 == 2) {
      aiStack_28[0] = aiStack_28[0] - iRam200cd7a8;
      uVar3 = uVar2;
      goto LAB_0c25d3a6;
    }
    FUN_0c06b0e8(6,0x2c6b2501,0x2c6bf31a,0x2c6b3d0c,iVar1);
    uVar3 = extraout_r1;
  }
  aiStack_28[0] = 0;
LAB_0c25d3a6:
  loadBinaryValue(*param_1,uVar3,(int)uVar4,uVar2,aiStack_28[0],param_1 + 1,0x18);
  return;
}


