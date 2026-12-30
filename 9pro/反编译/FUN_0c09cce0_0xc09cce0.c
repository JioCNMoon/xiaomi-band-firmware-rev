// FUN_0c09cce0 @ 0xc09cce0  (thumb)

uint FUN_0c09cce0(int param_1,int param_2,uint param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  undefined8 uVar5;
  
  if (((param_1 == 0) || (*(int *)(param_1 + 0x10) != 0x79b1)) || (*(int *)(param_1 + 100) != 0)) {
    return 0;
  }
  if ((int)param_3 < 0) {
    FUN_0c099744(param_1,0xfffffffd,0x2c626474);
    return 0;
  }
  if (param_3 != 0) {
    iVar1 = param_2;
    if (*(int *)(param_1 + 0x1c) == 0) {
      uVar5 = FUN_0c099d3c();
      iVar1 = (int)((ulonglong)uVar5 >> 0x20);
      if ((int)uVar5 == -1) {
        return 0;
      }
    }
    if (*(int *)(param_1 + 0x60) != 0) {
      *(undefined4 *)(param_1 + 0x60) = 0;
      iVar1 = FUN_0c09cc6c(param_1,iVar1,*(undefined4 *)(param_1 + 0x58),
                           *(undefined4 *)(param_1 + 0x5c),param_4);
      if (iVar1 == -1) {
        return 0;
      }
    }
    uVar2 = param_3;
    if (param_3 < *(uint *)(param_1 + 0x1c)) {
      do {
        if (*(int *)(param_1 + 0x70) == 0) {
          *(int *)(param_1 + 0x6c) = *(int *)(param_1 + 0x24);
        }
        iVar1 = *(int *)(param_1 + 0x6c) + *(int *)(param_1 + 0x70);
        uVar4 = *(int *)(param_1 + 0x1c) - (iVar1 - *(int *)(param_1 + 0x24));
        if (uVar2 <= uVar4) {
          uVar4 = uVar2;
        }
        func_0x0c4349f0(iVar1,param_2,uVar4);
        param_2 = param_2 + uVar4;
        *(uint *)(param_1 + 0x70) = *(int *)(param_1 + 0x70) + uVar4;
        uVar3 = *(uint *)(param_1 + 8);
        *(uint *)(param_1 + 8) = uVar3 + uVar4;
        *(uint *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + (uint)CARRY4(uVar3,uVar4);
        if (uVar2 - uVar4 == 0) {
          return param_3;
        }
        iVar1 = FUN_0c09c228(param_1,0);
        uVar2 = uVar2 - uVar4;
      } while (iVar1 != -1);
    }
    else if ((*(int *)(param_1 + 0x70) == 0) || (iVar1 = FUN_0c09c228(param_1,0), iVar1 != -1)) {
      uVar2 = *(uint *)(param_1 + 8);
      *(int *)(param_1 + 0x6c) = param_2;
      *(uint *)(param_1 + 0x70) = param_3;
      *(uint *)(param_1 + 8) = uVar2 + param_3;
      *(uint *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + (uint)CARRY4(uVar2,param_3);
      iVar1 = FUN_0c09c228(param_1,0);
      if (iVar1 != -1) {
        return param_3;
      }
    }
  }
  return 0;
}


