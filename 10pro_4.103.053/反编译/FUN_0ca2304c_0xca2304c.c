// FUN_0ca2304c @ 0xca2304c  (thumb)

int FUN_0ca2304c(int param_1,int param_2,undefined4 *param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  
  iVar6 = *(int *)(param_1 + 0x14);
  if (iVar6 == 0) {
    FUN_0ca3dfe4(0x2ccf9c48,0x858,0,param_4,param_4);
    return -0x19;
  }
  if (param_2 == 0x303) {
    iVar1 = FUN_0ca0ffa0(*(undefined4 *)(param_1 + 0x10),param_3,0x100);
    if (iVar1 < 0) {
      return iVar1;
    }
    iVar1 = *(int *)(iVar6 + 0x20);
    if (iVar1 != 0) {
      if (*(int *)(iVar1 + 0x20) != 0) {
        iVar2 = FUN_0ca22e9c(*(int *)(iVar1 + 0x20),param_3);
        if (iVar2 < 0) {
          return iVar2;
        }
        uVar7 = (uint)*(ushort *)(*(int *)(iVar1 + 0x20) + 0x58);
        if (uVar7 == 0) {
          return -2;
        }
        iVar8 = *(int *)(*(int *)(iVar1 + 0x20) + 0x5c);
        uVar5 = 0;
        iVar2 = iVar8;
        do {
          iVar4 = iVar2;
          uVar3 = uVar5 & 0xffff;
          if (iVar1 == *(int *)(iVar8 + uVar5 * 8)) goto LAB_0ca230c0;
          uVar5 = uVar5 + 1;
          iVar2 = iVar4 + 8;
        } while (uVar5 != uVar7);
        uVar3 = uVar3 + 1 & 0xffff;
LAB_0ca230c0:
        if (uVar3 == uVar7) {
          return -2;
        }
        FUN_0ca4ec80(param_3,*(undefined4 *)(iVar4 + 4),0x100);
        if (*(char *)(iVar1 + 0x18) == '\0') {
          FUN_0ca4ec80(param_3,0x2cbef188,0x100);
        }
        iVar1 = *(int *)(iVar6 + 0x20);
      }
      uVar7 = (uint)*(ushort *)(iVar1 + 0x58);
      if (uVar7 == 0) {
        return -2;
      }
      uVar5 = 0;
      iVar2 = *(int *)(iVar1 + 0x5c);
      do {
        iVar8 = iVar2;
        uVar3 = uVar5 & 0xffff;
        if (iVar6 == *(int *)(*(int *)(iVar1 + 0x5c) + uVar5 * 8)) goto LAB_0ca23100;
        uVar5 = uVar5 + 1;
        iVar2 = iVar8 + 8;
      } while (uVar5 != uVar7);
      uVar3 = uVar3 + 1 & 0xffff;
LAB_0ca23100:
      if (uVar3 == uVar7) {
        return -2;
      }
      FUN_0ca4ec80(param_3,*(undefined4 *)(iVar8 + 4),0x100);
      if (*(char *)(iVar6 + 0x18) == '\0') {
        FUN_0ca4ec80(param_3,0x2cbef188,0x100);
      }
    }
  }
  else {
    if (param_2 != 0x315) {
      return -0x19;
    }
    *param_3 = *(undefined4 *)(iVar6 + 0x60);
  }
  return 0;
}


