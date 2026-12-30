// FUN_0c3157a4 @ 0xc3157a4  (thumb)

int FUN_0c3157a4(int param_1)

{
  uint uVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  
  puVar3 = (undefined4 *)*piRam200d4e84;
  uVar1 = FUN_0c310ba8(param_1,*(undefined1 *)(param_1 + 6));
  iVar4 = puVar3[2];
  if (uVar1 < 2) {
    iVar5 = 0;
    uVar6 = *puVar3;
    for (; (iVar4 != 0 &&
           ((iVar2 = FUN_0c3155b8(iVar4 + 0x38,param_1), iVar2 == 0 ||
            (((iVar2 = FUN_0c310aa0(uVar6,iVar4,0xc2), iVar5 = iVar4, iVar2 == 0 &&
              (-1 < (int)((uint)*(byte *)(iVar4 + 0x4e) << 0x1f))) && (*(int *)(iVar4 + 0x14) == 0))
            )))); iVar4 = *(int *)(iVar4 + -8)) {
    }
  }
  else {
    if (uVar1 == 2) {
      for (; iVar4 != 0; iVar4 = *(int *)(iVar4 + -8)) {
        iVar5 = FUN_0c31575a(param_1,iVar4);
        if (iVar5 != 0) {
          return iVar4;
        }
      }
    }
    else {
      for (; iVar4 != 0; iVar4 = *(int *)(iVar4 + -8)) {
        iVar5 = FUN_0c3155b8(iVar4 + 0x40,param_1);
        if (iVar5 != 0) {
          return iVar4;
        }
      }
    }
    iVar5 = 0;
  }
  return iVar5;
}


