// FUN_0c9d5db8 @ 0xc9d5db8  (thumb)

void FUN_0c9d5db8(int param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  
  if (param_1 == 0) {
    FUN_0c130d20(3,0x2ccaece8,0x2cb8991c,0x2cdbf1a8);
    return;
  }
  iVar1 = FUN_0c9b8990();
  if (((iVar1 == 0) || (*(char *)(iVar1 + 0x93) == '\0')) ||
     (iVar1 = FUN_0c9b8a34(param_1), iVar1 == 0)) {
    return;
  }
  iVar2 = *(int *)(iVar1 + 0x1c);
  if (*(uint *)(iVar1 + 0x24) == 0) {
    if (*(uint *)(iVar1 + 0x2c) == 0) {
      if (iVar2 != -1) {
        *(undefined4 *)(iVar1 + 0x1c) = 0xffffffff;
        FUN_0c9b9200(param_1,iVar1);
      }
      goto LAB_0c9d5df4;
    }
    uVar3 = iVar2 + 1;
    if (uVar3 < *(uint *)(iVar1 + 0x2c)) goto LAB_0c9d5e04;
    *(undefined4 *)(iVar1 + 0x1c) = 0;
  }
  else {
    uVar3 = iVar2 + 1;
    if (*(uint *)(iVar1 + 0x24) <= uVar3) {
      uVar3 = 0;
    }
LAB_0c9d5e04:
    *(uint *)(iVar1 + 0x1c) = uVar3;
  }
  FUN_0c9b9200(param_1,iVar1);
LAB_0c9d5df4:
  FUN_0c9b91f0(iVar1);
  return;
}


