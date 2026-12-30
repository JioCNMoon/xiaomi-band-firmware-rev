// FUN_0c446e30 @ 0xc446e30  (thumb)

undefined4 FUN_0c446e30(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 uVar8;
  int iVar9;
  int *piVar10;
  undefined4 uVar11;
  int iVar12;
  int iVar13;
  
  iVar2 = iRam2010ff44;
  iVar1 = iRam2010ff40;
  if (param_1 == 0) {
    FUN_0c130d20(3,0x2cb97354,0x2cb8629c,0x2cd1efa0);
    return 0;
  }
  piVar10 = piRam2010ff2c;
  if (piRam2010ff2c != (int *)0x0) {
    if (param_2 < (int)(uint)*(ushort *)(piRam2010ff2c + 2)) {
      piVar10 = (int *)(piRam2010ff2c[3] + param_2 * 0x20);
    }
    else {
      piVar10 = (int *)0x0;
    }
  }
  if (piRam2010ff30 == (int *)0x0) {
    iVar12 = 0;
    iVar13 = 0;
  }
  else {
    iVar12 = *piRam2010ff30;
    iVar13 = piRam2010ff30[1];
  }
  uVar3 = FUN_0c408514(param_1);
  func_0x0c4c8628(uVar3,0x148,0x70);
  iVar7 = piVar10[6];
  iVar9 = piVar10[7];
  if (iVar9 == iRam200d0624 && iVar7 == iRam200d0620) {
    iVar7 = 0;
LAB_0c446fe8:
    uVar8 = *(undefined4 *)(iVar7 * 0x10 + 0x200d0628);
  }
  else {
    if (iVar9 == iRam200d0634 && iVar7 == iRam200d0630) {
      iVar7 = 1;
      goto LAB_0c446fe8;
    }
    if (iVar9 == iRam200d0644 && iVar7 == iRam200d0640) {
      iVar7 = 2;
      goto LAB_0c446fe8;
    }
    if (iVar9 == iRam200d0654 && iVar7 == iRam200d0650) {
      iVar7 = 3;
      goto LAB_0c446fe8;
    }
    if (iVar9 == iRam200d0664 && iVar7 == iRam200d0660) {
      iVar7 = 4;
      goto LAB_0c446fe8;
    }
    if (iVar9 == iRam200d0674 && iVar7 == iRam200d0670) {
      iVar7 = 5;
      goto LAB_0c446fe8;
    }
    if (iVar9 == iRam200d0684 && iVar7 == iRam200d0680) {
      iVar7 = 6;
      goto LAB_0c446fe8;
    }
    if (iVar9 == iRam200d0694 && iVar7 == iRam200d0690) {
      iVar7 = 7;
      goto LAB_0c446fe8;
    }
    if (iVar9 == iRam200d06a4 && iVar7 == iRam200d06a0) {
      iVar7 = 8;
      goto LAB_0c446fe8;
    }
    if (iVar9 == iRam200d06b4 && iVar7 == iRam200d06b0) {
      iVar7 = 9;
      goto LAB_0c446fe8;
    }
    uVar8 = 0x2cb972e8;
  }
  if (iVar1 == 0 && iVar2 == 0) {
    uVar11 = 0;
  }
  else {
    if (piVar10[1] != iVar13 || *piVar10 != iVar12) {
      uVar11 = 0;
      FUN_0c408560(uVar3,uVar8,piVar10[2],0,0,0,0xd);
      func_0x0c4c83f0(uVar3,&UNK_0c5074bd,7,param_2);
      uVar4 = FUN_0c408ae0(uVar3);
      uVar5 = FUN_0c408a94(uVar3);
      uVar6 = FUN_0c408c60(uVar3);
      uVar8 = 0x66;
      goto LAB_0c446f52;
    }
    uVar11 = 0xff;
  }
  FUN_0c408560(uVar3,uVar8,piVar10[2],0,0,0,0xd);
  func_0x0c4c83f0(uVar3,&UNK_0c5074bd,7,param_2);
  uVar4 = FUN_0c408ae0(uVar3);
  uVar5 = FUN_0c408a94(uVar3);
  uVar6 = FUN_0c408c60(uVar3);
  uVar8 = 0xff;
LAB_0c446f52:
  func_0x0c4c8da0(uVar4,uVar8,0);
  FUN_0c448114(uVar4);
  func_0x0c4c7d88(uVar5,uVar8,0);
  func_0x0c4c85c8(uVar6,0xffffff,0);
  func_0x0c4c7d08(uVar6,0xff,0);
  func_0x0c4c7d88(uVar6,uVar11,0);
  return uVar3;
}


