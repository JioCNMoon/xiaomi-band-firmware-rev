// FUN_0c0bee94 @ 0xc0bee94  (thumb)

undefined4 FUN_0c0bee94(int param_1,uint param_2,uint param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  
  uVar5 = (uint)*(byte *)(param_1 + 0x174);
  if ((param_2 < *(ushort *)(param_1 + 0x74)) && (param_3 < *(ushort *)(param_1 + 0x50))) {
    iVar6 = *(int *)(*(int *)(param_1 + 0x58) + param_3 * 8 + 4);
    iVar7 = *(int *)(*(int *)(param_1 + 0x7c) + param_2 * 8 + 4);
    iVar2 = *(int *)(*(int *)(param_1 + 0x58) + param_3 * 8) -
            *(int *)(*(int *)(param_1 + 0x7c) + param_2 * 8);
    iVar4 = iVar6 - iVar7;
    if ((iVar2 == 0) && (iVar4 == 0)) {
      uVar5 = 0;
      iVar2 = 0x4000;
    }
    iVar3 = iVar2;
    if ((int)(uVar5 << 0x1f) < 0) {
      iVar3 = iVar7 - iVar6;
      iVar4 = iVar2;
    }
    FUN_0c476c90(iVar3,iVar4,param_4,uVar5 << 0x1f,param_4);
    uVar1 = 0;
  }
  else {
    if (*(char *)(param_1 + 0x235) != '\0') {
      *(undefined4 *)(param_1 + 0xc) = 0x86;
    }
    uVar1 = 1;
  }
  return uVar1;
}


