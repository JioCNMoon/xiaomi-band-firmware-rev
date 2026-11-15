// binary_parse_get_theme_info @ 0xc397a2c  (thumb)

void binary_parse_get_theme_info(int param_1,int *param_2,int *param_3)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iStack_30;
  int aiStack_2c [2];
  
  uVar1 = 0;
  iVar3 = 0;
  iVar2 = 0;
  while (uVar1 < (uint)(*(int *)(param_1 + 0x244) - *(int *)(param_1 + 0x240) >> 2)) {
    iVar4 = *(int *)(*(int *)(param_1 + 0x240) + uVar1 * 4);
    uVar1 = uVar1 + 1;
    func_0x0c38ec46(iVar4);
    func_0x0c4690a4(*(undefined4 *)(iVar4 + 0x22c),*param_2,*param_3);
    func_0x0c38ebec(iVar4 + 0x224,aiStack_2c,&iStack_30);
    if (iVar3 < aiStack_2c[0]) {
      iVar3 = aiStack_2c[0];
    }
    if (iVar2 < iStack_30) {
      iVar2 = iStack_30;
    }
  }
  *param_2 = iVar3;
  *param_3 = iVar2;
  return;
}


