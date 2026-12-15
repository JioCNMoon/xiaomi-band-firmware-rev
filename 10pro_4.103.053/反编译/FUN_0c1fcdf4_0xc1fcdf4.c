// FUN_0c1fcdf4 @ 0xc1fcdf4  (thumb)

int FUN_0c1fcdf4(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar1 = FUN_0ca58054(0x38);
  if (iVar1 == 0) {
    FUN_0ca4ef40(3,0,0x2cbd81a0,0x2cd80154,0x2cbd7db4);
    return -0xc;
  }
  iVar2 = FUN_0c1fc814(0x2cbd7db4);
  *(int *)(iVar1 + 4) = iVar2;
  if (iVar2 == 0) {
    FUN_0ca4ef40(3,0,0x2cbd740c,0x2cd80154,0x2cbd7db4);
  }
  else {
    uVar3 = FUN_0c94b914(5);
    *(undefined4 *)(iVar2 + 4) = uVar3;
    if (*(int *)(*(int *)(iVar1 + 4) + 4) != 0) {
      *(undefined4 *)(iVar1 + 0xc) = 0xc1fc86d;
      *(undefined4 *)(iVar1 + 0x10) = 0xc1fc969;
      *(undefined4 *)(iVar1 + 0x14) = 0xc1fc9c1;
      *(undefined4 *)(iVar1 + 0x18) = 0xc1fc919;
      *(undefined4 *)(iVar1 + 0x1c) = 0xc1fc9cd;
      *(undefined4 *)(iVar1 + 0x20) = 0xc1fca21;
      *(undefined4 *)(iVar1 + 0x24) = 0xc1fcb5d;
      *(undefined **)(iVar1 + 0x28) = &UNK_0c92d07d;
      iVar2 = FUN_0c1fca88(iVar1);
      if (iVar2 < 0) {
        uVar3 = 0x2cbd8104;
      }
      else {
        (**(code **)(iVar1 + 0x1c))(iVar1,0);
        (**(code **)(iVar1 + 0x24))(iVar1,0);
        FUN_0ca545cc(70000);
        (**(code **)(iVar1 + 0x24))(iVar1,1);
        (**(code **)(iVar1 + 0x1c))(iVar1,1);
        FUN_0ca545cc(20000);
        (**(code **)(iVar1 + 0x1c))(iVar1,0);
        FUN_0ca545cc(100000);
        (**(code **)(iVar1 + 0x1c))(iVar1,1);
        FUN_0ca545cc(50000);
        FUN_0c94b9c0(*(int *)(iVar1 + 4) + 4);
        FUN_0ca4ef40(6,0,0x2cbd81c8,0x2cd80154,0x2cbd7db4);
        iVar2 = FUN_0c9474f4(iVar1,param_1);
        if (-1 < iVar2) {
          FUN_0ca4ef40(6,0,0x2cbd7494,0x2cd80154,0x2cbd7db4);
          return 0;
        }
        uVar3 = 0x2cbd81f4;
      }
      FUN_0ca4ef40(3,0,uVar3,0x2cd80154,0x2cbd7db4,iVar2);
      goto LAB_0c1fceec;
    }
    FUN_0ca4ef40(3,0,0x2cbd80d4,0x2cd80154,0x2cbd7db4);
  }
  iVar2 = -0x13;
LAB_0c1fceec:
  FUN_0ca57f88(iVar1);
  FUN_0ca4ef40(3,0,0x2cbd74ac,0x2cd80154,0x2cbd7db4);
  return iVar2;
}


