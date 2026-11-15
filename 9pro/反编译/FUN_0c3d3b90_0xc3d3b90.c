//  @ 0xc3d3b90  (thumb)

undefined4 FUN_0c3d3b90(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  
  if (param_1 == 0) {
    uVar5 = 0x2c754296;
    uVar4 = 0x2c6c7e1a;
  }
  else {
    iVar2 = func_0x0c3d2d0c();
    if (iVar2 == 3) {
      return 0xffffffff;
    }
    iVar7 = iRam200cacd0 + 0x70;
    for (iVar6 = *(int *)(iRam200cacd0 + 0x74); iVar7 != iVar6; iVar6 = *(int *)(iVar6 + 4)) {
      iVar3 = func_0x0c434c78(iVar6 + 8,param_1);
      iVar1 = iRam200cacd0;
      if (iVar3 == 0) {
        if (*(char *)(iVar6 + 0x90) == '\0') {
          *(undefined1 *)(iVar6 + 0x90) = 1;
          if (iVar2 == 2) {
            *(undefined1 *)(*(int *)(iVar1 + 0x48) + 0x90) = 0;
            *(int *)(iVar1 + 0x48) = iVar6;
          }
          else {
            *(undefined1 *)(*(int *)(iVar1 + 0x44) + 0x90) = 0;
            *(int *)(iVar1 + 0x44) = iVar6;
            func_0x0c06b0e8(6,0x2c751fc8,0x2c69dc67,0x2c753ed1,iVar6 + 8);
            FUN_0c3d3a74(iVar6,0,1);
          }
          func_0x0c46dfc0(uRam200cea40,iRam200cacd0,iVar7);
          return 0;
        }
        return 0;
      }
    }
    uVar5 = 0x2c753ed1;
    uVar4 = 0x2c751fe8;
  }
  func_0x0c06b0e8(3,uVar4,0x2c69dc67,uVar5);
  return 0xffffffff;
}


