// FUN_0c315838 @ 0xc315838  (thumb)

int FUN_0c315838(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  
  uVar1 = FUN_0c310ba8(param_1,*(undefined1 *)(param_1 + 6),param_3,param_4,param_4);
  if ((uVar1 & 0xfd) == 1) {
    iVar5 = 0;
  }
  else {
    uVar6 = *(undefined4 *)*piRam200d4e84;
    iVar5 = 0;
    for (iVar4 = ((undefined4 *)*piRam200d4e84)[2]; iVar4 != 0; iVar4 = *(int *)(iVar4 + -8)) {
      iVar3 = iVar5;
      if (((int)((uint)*(byte *)(iVar4 + 0x4e) << 0x1d) < 0) &&
         (-1 < (int)((uint)*(byte *)(iVar4 + 0x3e) << 0x1f))) {
        if (uVar1 == 0) {
          iVar2 = FUN_0c3155b8(iVar4 + 0x38,param_1);
        }
        else {
          if (uVar1 != 2) goto LAB_0c3158bc;
          iVar2 = FUN_0c31575a(param_1,iVar4);
        }
        if (iVar2 != 0) {
          if ((int)((uint)*(ushort *)(iVar4 + 0x24) << 0x13) < 0) {
            return iVar4;
          }
          if (-1 < (int)((uint)*(byte *)(iVar4 + 0x46) << 0x1f)) {
            return iVar4;
          }
          iVar3 = FUN_0c310aa0(uVar6,iVar4,1);
          if (iVar3 != 0) {
            return iVar4;
          }
          iVar3 = iVar4;
          if (iVar5 != 0) {
            return iVar5;
          }
        }
      }
LAB_0c3158bc:
      iVar5 = iVar3;
    }
  }
  return iVar5;
}


