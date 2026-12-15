// FUN_0c1fcc18 @ 0xc1fcc18  (thumb)

int FUN_0c1fcc18(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  
  iVar1 = FUN_0ca58054(0x38);
  if (iVar1 == 0) {
    FUN_0ca4ef40(0x1103,0,0x2cbd80b0,0x2cd8013c);
    return -0xc;
  }
  iVar2 = FUN_0c1fc814(0x2cbd7dac);
  *(int *)(iVar1 + 4) = iVar2;
  if (iVar2 == 0) {
    FUN_0ca4ef40(3,0,0x2cbd740c,0x2cd8013c,0x2cbd7dac);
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
      *(undefined **)(iVar1 + 0x28) = &UNK_0c92d07d;
      *(undefined **)(iVar1 + 0x2c) = &UNK_0c92d0e1;
      *(undefined4 *)(iVar1 + 0x24) = 0xc1fcb5d;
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
        FUN_0ca545cc(10000);
        (**(code **)(iVar1 + 0x1c))(iVar1,0);
        FUN_0ca545cc(30000);
        (**(code **)(iVar1 + 0x1c))(iVar1,1);
        FUN_0ca545cc(100000);
        iVar4 = FUN_0c9576e8(*(int *)(iVar1 + 4) + 0x10,0x2cbd825c);
        if (iVar4 == 0) {
          FUN_0ca4ef40(3,0,0x2cbd7ef4,0x2cd8013c,0x2cbd7dac);
          goto LAB_0c1fcd18;
        }
        iVar2 = FUN_0c957390();
        if (-1 < iVar2) {
          FUN_0c94b9c0(*(int *)(iVar1 + 4) + 4);
          iVar1 = FUN_0c949cdc(iVar1,param_1);
          if (-1 < iVar1) {
            FUN_0ca4ef40(6,0,0x2cbd8158,0x2cd8013c,0x2cbd7dac);
            return 0;
          }
          FUN_0ca4ef40(3,0,0x2cbd8128,0x2cd8013c,0x2cbd7dac,iVar1);
          return iVar1;
        }
        uVar3 = 0x2cbd7fe4;
      }
      FUN_0ca4ef40(3,0,uVar3,0x2cd8013c,0x2cbd7dac,iVar2);
      goto LAB_0c1fcd18;
    }
    FUN_0ca4ef40(3,0,0x2cbd80d4,0x2cd8013c,0x2cbd7dac);
  }
  iVar2 = -0x13;
LAB_0c1fcd18:
  FUN_0ca57f88(iVar1);
  FUN_0ca4ef40(3,0,0x2cbd817c,0x2cd8013c,0x2cbd7dac);
  return iVar2;
}


