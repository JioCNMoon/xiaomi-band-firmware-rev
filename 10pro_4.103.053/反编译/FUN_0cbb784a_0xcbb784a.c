// FUN_0cbb784a @ 0xcbb784a  (thumb)

void FUN_0cbb784a(int param_1,undefined4 param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  
  uVar1 = FUN_0cbb6aa0(param_2,param_2,32000,*(undefined4 *)(param_1 + 0x1110));
  FUN_0cbb79ce(param_1,param_2,param_3);
  FUN_0cbb6aec(param_2,param_2,uVar1,*(undefined4 *)(param_1 + 0x1110));
  iVar2 = *(int *)(param_1 + 0x1110);
  for (iVar3 = 0; iVar3 < iVar2; iVar3 = iVar3 + 1) {
    *(short *)(param_3 + iVar3 * 2) =
         (short)((int)*(short *)(param_3 + iVar3 * 2) + ((1 << (uVar1 & 0xff)) >> 1) >>
                (uVar1 & 0xff));
  }
  return;
}


