// FUN_0cb3fce8 @ 0xcb3fce8  (thumb)

uint FUN_0cb3fce8(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  longlong lVar6;
  int iStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  iVar4 = *(int *)(param_1 + 4);
  if (iVar4 == 0) {
    return 1;
  }
  if (iVar4 < 0) {
    iVar4 = -iVar4;
  }
  iVar5 = *(int *)(param_1 + 8);
  iStack_28 = param_1;
  uStack_24 = param_2;
  uStack_20 = param_3;
  uStack_1c = param_4;
  lVar6 = FUN_0cb3e000(*(undefined4 *)(iVar5 + (iVar4 + 0x3fffffff) * 4));
  iVar1 = (int)((ulonglong)lVar6 >> 0x20);
  uVar3 = (int)lVar6 + (iVar4 + -1) * 0x20;
  if (iVar1 == 8) {
    uVar2 = 3;
    uVar3 = uVar3 + 2;
LAB_0cb3fd86:
    uVar3 = uVar3 / uVar2;
  }
  else {
    if (lVar6 < 0x900000000) {
      if (iVar1 == 2) {
        return uVar3;
      }
      if (iVar1 == 4) {
        return uVar3 + 1 >> 1;
      }
    }
    else {
      if (iVar1 == 0x10) {
        return uVar3 + 3 >> 2;
      }
      if (iVar1 == 0x20) {
        uVar2 = 5;
        uVar3 = uVar3 + 4;
        goto LAB_0cb3fd86;
      }
    }
    iVar1 = FUN_0cb3df50(iVar4);
    FUN_0cb3e258(iVar1,iVar5,iVar4);
    FUN_0cb3ea2e(&iStack_28,param_2);
    uVar3 = 0;
    do {
      FUN_0cb3e864(iVar1,iVar1,iVar4,&iStack_28);
      uVar3 = uVar3 + 1;
      if (*(int *)(iVar1 + (iVar4 + 0x3fffffff) * 4) == 0) {
        iVar4 = iVar4 + -1;
      }
    } while (iVar4 != 0);
    (*pcRam200f1248)(iVar1,0);
  }
  return uVar3;
}


