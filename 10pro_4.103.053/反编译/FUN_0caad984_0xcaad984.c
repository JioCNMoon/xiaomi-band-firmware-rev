// FUN_0caad984 @ 0xcaad984  (thumb)

int FUN_0caad984(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
                undefined4 param_9)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  uVar1 = FUN_0caaf2b4(0x2cd062ec);
  if (3 < uVar1) {
    FUN_0c1e805c(0x2cd06c94,param_2,param_7);
  }
  iVar2 = FUN_0cab2c14(param_1);
  if (iVar2 == 0) {
    iVar2 = FUN_0caaf2b4(0x2cd062ec);
    if (iVar2 != 0) {
      FUN_0c1e805c(0x2cd06ab0,0x2ce46160,param_1);
    }
    iVar3 = -1;
  }
  else {
    iVar3 = FUN_0caac738(*(undefined4 *)(iVar2 + 0x168),param_2,param_3,param_4,param_5,param_6,
                         param_7,param_8,param_9);
    if (iVar3 == 0) {
      iVar2 = *(int *)(iVar2 + 0x168);
      if (*(int *)(iVar2 + 0x18) == 0) {
        FUN_0caacba4(iVar2);
        return 0;
      }
      uVar1 = FUN_0caaf2b4(0x2cd062ec);
      if (3 < uVar1) {
        iVar4 = 0;
        for (iVar5 = *(int *)(*(int *)(iVar2 + 0x14) + 4); *(int *)(iVar2 + 0x14) != iVar5;
            iVar5 = *(int *)(iVar5 + 4)) {
          iVar4 = iVar4 + 1;
        }
        FUN_0c1e805c(0x2cd06674,0x2ce46190,iVar4);
      }
      if (*(int *)(*(int *)(iVar2 + 0x18) + 0x28) != 0) {
        FUN_0caac914();
        return 0;
      }
    }
  }
  return iVar3;
}


