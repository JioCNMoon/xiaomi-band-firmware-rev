// FUN_0c0fe956 @ 0xc0fe956  (thumb)

int FUN_0c0fe956(int param_1,int *param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  
  iVar2 = *(int *)(param_1 + 0x10);
  uVar3 = *(byte *)(param_2 + 2) & 0xf;
  if (uVar3 == 5) {
    iVar1 = *(int *)(*param_2 + 0x18);
  }
  else if (uVar3 == 7) {
    iVar1 = *(int *)(*param_2 + 0xc);
  }
  else {
    iVar1 = *(int *)(iVar2 + uVar3 * 4 + 0x10c);
  }
  if (iVar1 == 0) {
    iVar2 = iVar2 + 0x38;
  }
  else {
    iVar2 = FUN_0c0f7c34(iVar1,*(undefined4 *)(iVar2 + (param_3 + 0x2a) * 4),param_3 + 0x2a,iVar2,
                         param_4);
  }
  return iVar2;
}


