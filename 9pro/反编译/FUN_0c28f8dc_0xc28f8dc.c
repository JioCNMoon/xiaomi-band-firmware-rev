// FUN_0c28f8dc @ 0xc28f8dc  (thumb)

void FUN_0c28f8dc(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  
  if (param_1 == 0) {
    uVar3 = 0x2c69a446;
  }
  else {
    iVar5 = *(int *)(iRam200cacd0 + 0x44);
    if (iVar5 != 0) {
      iVar2 = (**(code **)(iRam200a1d40 + 0x30))(0x20002,3);
      if (iVar2 == 0) {
        if (cRam200c8eb8 == '\0') {
          return;
        }
        iVar5 = FUN_0c28f8b0(iVar5 + 8);
        if (iVar5 != 0) {
          return;
        }
        func_0x0c4349c0(0x200c8ef8,0,0x40);
        FUN_0c094de8(uRam200c8d8c);
        FUN_0c099a74(0x200c8e60,&UNK_0c30b9dd,10,0,0,0);
        return;
      }
      uVar1 = 6;
      uVar4 = 0x2c6c5938;
      uVar3 = 0x2c6c5225;
      goto LAB_0c28f8ec;
    }
    uVar3 = 0x2c6c51f8;
  }
  uVar4 = 0x2c6c620b;
  uVar1 = 3;
LAB_0c28f8ec:
  FUN_0c06b0e8(uVar1,uVar3,0x2c69dc67,uVar4);
  return;
}


