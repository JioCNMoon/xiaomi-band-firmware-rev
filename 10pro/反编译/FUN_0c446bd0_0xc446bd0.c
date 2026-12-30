// FUN_0c446bd0 @ 0xc446bd0  (thumb)

void FUN_0c446bd0(int param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  undefined4 uVar8;
  int iVar9;
  undefined4 uVar10;
  
  if ((param_1 == 0) || (param_2 == 0)) {
    FUN_0c130d20(3,0x2cb97314,0x2cb8629c,0x2cd1eff0);
    return;
  }
  piVar6 = piRam2010ff2c;
  if (piRam2010ff2c != (int *)0x0) {
    if (param_3 < (int)(uint)*(ushort *)(piRam2010ff2c + 2)) {
      piVar6 = (int *)(piRam2010ff2c[3] + param_3 * 0x20);
    }
    else {
      piVar6 = (int *)0x0;
    }
  }
  if (piRam2010ff30 == (int *)0x0) {
    iVar7 = 0;
    iVar9 = 0;
  }
  else {
    iVar7 = *piRam2010ff30;
    iVar9 = piRam2010ff30[1];
  }
  iVar4 = piVar6[6];
  iVar5 = piVar6[7];
  if (iVar5 == iRam200d0624 && iVar4 == iRam200d0620) {
    iVar4 = 0;
LAB_0c446d88:
    uVar8 = *(undefined4 *)(iVar4 * 0x10 + 0x200d0628);
  }
  else {
    if (iVar5 == iRam200d0634 && iVar4 == iRam200d0630) {
      iVar4 = 1;
      goto LAB_0c446d88;
    }
    if (iVar5 == iRam200d0644 && iVar4 == iRam200d0640) {
      iVar4 = 2;
      goto LAB_0c446d88;
    }
    if (iVar5 == iRam200d0654 && iVar4 == iRam200d0650) {
      iVar4 = 3;
      goto LAB_0c446d88;
    }
    if (iVar5 == iRam200d0664 && iVar4 == iRam200d0660) {
      iVar4 = 4;
      goto LAB_0c446d88;
    }
    if (iVar5 == iRam200d0674 && iVar4 == iRam200d0670) {
      iVar4 = 5;
      goto LAB_0c446d88;
    }
    if (iVar5 == iRam200d0684 && iVar4 == iRam200d0680) {
      iVar4 = 6;
      goto LAB_0c446d88;
    }
    if (iVar5 == iRam200d0694 && iVar4 == iRam200d0690) {
      iVar4 = 7;
      goto LAB_0c446d88;
    }
    if (iVar5 == iRam200d06a4 && iVar4 == iRam200d06a0) {
      iVar4 = 8;
      goto LAB_0c446d88;
    }
    if (iVar5 == iRam200d06b4 && iVar4 == iRam200d06b0) {
      iVar4 = 9;
      goto LAB_0c446d88;
    }
    uVar8 = 0x2cb972e8;
  }
  if (iRam2010ff40 == 0 && iRam2010ff44 == 0) {
    uVar10 = 0;
  }
  else {
    if (piVar6[1] != iVar9 || *piVar6 != iVar7) {
      uVar1 = FUN_0c408ae0(param_2);
      uVar2 = FUN_0c408a94(param_2);
      uVar3 = FUN_0c408c60(param_2);
      uVar10 = 0;
      FUN_0c408904(param_2,uVar8,piVar6[2],0,0,0);
      func_0x0c4c9570(param_2,&UNK_0c5074bd);
      func_0x0c4c83f0(param_2,&UNK_0c5074bd,7,param_3);
      uVar8 = 0x66;
      goto LAB_0c446cfa;
    }
    uVar10 = 0xff;
  }
  uVar1 = FUN_0c408ae0(param_2);
  uVar2 = FUN_0c408a94(param_2);
  uVar3 = FUN_0c408c60(param_2);
  FUN_0c408904(param_2,uVar8,piVar6[2],0,0,0);
  func_0x0c4c9570(param_2,&UNK_0c5074bd);
  func_0x0c4c83f0(param_2,&UNK_0c5074bd,7,param_3);
  uVar8 = 0xff;
LAB_0c446cfa:
  func_0x0c4c8da0(uVar1,uVar8,0);
  FUN_0c448114(uVar1);
  func_0x0c4c7d88(uVar2,uVar8,0);
  func_0x0c4c85c8(uVar3,0xffffff,0);
  func_0x0c4c7d08(uVar3,0xff,0);
  func_0x0c4c7d88(uVar3,uVar10,0);
  return;
}


