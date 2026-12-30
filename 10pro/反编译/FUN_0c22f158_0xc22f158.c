// FUN_0c22f158 @ 0xc22f158  (thumb)

uint FUN_0c22f158(int param_1,int param_2,uint param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  bool bVar8;
  
  if (param_3 == 0) {
    return 0;
  }
  if ((*(int *)(param_1 + 0x1c) == 0) && (iVar2 = FUN_0c22ef88(), iVar2 == -1)) {
    return 0;
  }
  if (*(int *)(param_1 + 0x60) != 0) {
    uVar5 = *(uint *)(param_1 + 0x58);
    iVar2 = *(int *)(param_1 + 0x5c);
    *(undefined4 *)(param_1 + 0x60) = 0;
    if ((*(int *)(param_1 + 0x70) != 0) && (iVar1 = FUN_0c22f038(param_1), iVar1 == -1)) {
      return 0;
    }
    if (uVar5 != 0 || iVar2 != 0) {
      uVar4 = *(uint *)(param_1 + 0x1c);
      uVar6 = (uint)(uVar5 < uVar4);
      uVar7 = uVar4;
      if (iVar2 < (int)uVar6) {
        uVar7 = uVar5;
      }
      if (iVar2 < (int)uVar6) {
        uVar4 = uVar5;
      }
      func_0x0c4c8980(*(undefined4 *)(param_1 + 0x24),0,uVar7,iVar2 - uVar6,param_4);
      while( true ) {
        uVar6 = *(uint *)(param_1 + 8);
        *(uint *)(param_1 + 8) = uVar6 + uVar4;
        *(uint *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + (uint)CARRY4(uVar6,uVar4);
        *(uint *)(param_1 + 0x70) = uVar7;
        *(undefined4 *)(param_1 + 0x6c) = *(undefined4 *)(param_1 + 0x24);
        iVar1 = FUN_0c22f038(param_1,0);
        if (iVar1 == -1) {
          return 0;
        }
        bVar8 = uVar5 < uVar4;
        uVar5 = uVar5 - uVar4;
        iVar2 = iVar2 - (uint)bVar8;
        if (uVar5 == 0 && iVar2 == 0) break;
        uVar4 = *(uint *)(param_1 + 0x1c);
        uVar7 = uVar4;
        if (iVar2 < (int)(uint)(uVar5 < uVar4)) {
          uVar4 = uVar5;
          uVar7 = uVar5;
        }
      }
    }
  }
  uVar5 = *(uint *)(param_1 + 0x1c);
  iVar2 = *(int *)(param_1 + 0x70);
  if (uVar5 <= param_3) {
    if ((iVar2 == 0) || (iVar2 = FUN_0c22f038(param_1,0), iVar2 != -1)) {
      uVar5 = *(uint *)(param_1 + 8);
      *(int *)(param_1 + 0x6c) = param_2;
      *(uint *)(param_1 + 8) = uVar5 + param_3;
      *(uint *)(param_1 + 0x70) = param_3;
      *(uint *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + (uint)CARRY4(uVar5,param_3);
      iVar2 = FUN_0c22f038(param_1,0);
      if (iVar2 != -1) {
        return param_3;
      }
    }
    return 0;
  }
  iVar3 = *(int *)(param_1 + 0x24);
  iVar1 = iVar3;
  uVar6 = param_3;
  if (iVar2 == 0) goto LAB_0c22f1cc;
  do {
    iVar1 = *(int *)(param_1 + 0x6c);
    while( true ) {
      uVar5 = uVar5 - ((iVar1 + iVar2) - iVar3);
      if (uVar6 <= uVar5) {
        uVar5 = uVar6;
      }
      func_0x0c4c8db0(iVar1 + iVar2,param_2,uVar5);
      uVar4 = *(uint *)(param_1 + 8);
      uVar6 = uVar6 - uVar5;
      *(uint *)(param_1 + 8) = uVar4 + uVar5;
      *(uint *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + (uint)CARRY4(uVar4,uVar5);
      *(uint *)(param_1 + 0x70) = *(int *)(param_1 + 0x70) + uVar5;
      if (uVar6 == 0) {
        return param_3;
      }
      iVar2 = FUN_0c22f038(param_1,0);
      param_2 = param_2 + uVar5;
      if (iVar2 == -1) {
        return 0;
      }
      iVar2 = *(int *)(param_1 + 0x70);
      uVar5 = *(uint *)(param_1 + 0x1c);
      iVar3 = *(int *)(param_1 + 0x24);
      iVar1 = iVar3;
      if (iVar2 != 0) break;
LAB_0c22f1cc:
      *(int *)(param_1 + 0x6c) = iVar1;
      iVar3 = iVar1;
    }
  } while( true );
}


