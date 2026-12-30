// FUN_0c61e830 @ 0xc61e830  (thumb)

int FUN_0c61e830(int param_1,int *param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  
  iVar4 = *(int *)(param_1 + 0x10);
  uVar2 = *(byte *)(param_2 + 2) & 0xf;
  if (uVar2 == 5) {
    iVar3 = *param_2;
    iVar1 = *(int *)(iVar3 + 0x18);
  }
  else if (uVar2 == 7) {
    iVar3 = *param_2;
    iVar1 = *(int *)(iVar3 + 0xc);
  }
  else {
    iVar3 = iVar4 + uVar2 * 4;
    iVar1 = *(int *)(iVar3 + 0x10c);
  }
  if (iVar1 == 0) {
    return iVar4 + 0x38;
  }
  iVar4 = FUN_0c61dd08(iVar1,*(undefined4 *)(iVar4 + (param_3 + 0x2a) * 4),param_3 + 0x2a,iVar3,
                       param_4);
  return iVar4;
}


