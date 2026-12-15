// FUN_0ca60c70 @ 0xca60c70  (thumb)

uint FUN_0ca60c70(undefined4 param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  
  if (*(int *)(param_2 + 0x8c) == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = FUN_0ca54bb4();
  }
  iVar2 = FUN_0ca54b8c(0xc4,1);
  if (0 < iVar2) {
    uVar1 = iVar2 * 0xc4 + uVar1;
  }
  uVar3 = 0xffff;
  if (uVar1 < 0x10000) {
    uVar3 = uVar1;
  }
  return uVar3;
}


