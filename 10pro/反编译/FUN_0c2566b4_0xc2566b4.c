// FUN_0c2566b4 @ 0xc2566b4  (thumb)

void FUN_0c2566b4(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x18);
  if (iVar1 != 0) {
    FUN_0c239cac(iVar1,param_1,param_3,param_4,param_4);
    FUN_0c250450(iVar1 + 0x1e8,param_1 + 0x28,0);
  }
  iVar1 = *(int *)(param_1 + 0x78);
  *(undefined4 *)(param_1 + 0x18) = 0;
  if ((iVar1 != 0) &&
     ((*(int *)(param_1 + 0x940) != 0 || *(int *)(param_1 + 0x944) != 0 ||
      (*(int *)(param_1 + 0x948) != 0)))) {
    iVar1 = FUN_0c2610f0(*(undefined4 *)(iVar1 + 0x6c),param_1 + 0x950,iVar1 + 0x6c);
    if ((iVar1 != 0) && ((int)((uint)*(byte *)(param_1 + 0x65e) << 0x1c) < 0)) {
      FUN_0c23f820(param_1,0x2cb44168,iVar1);
    }
    while (*(int *)(param_1 + 0x984) != 0) {
      FUN_0c250450(param_1 + 0x978,*(undefined4 *)(param_1 + 0x97c),0);
    }
    *(undefined4 *)(param_1 + 0x940) = 0;
    *(undefined4 *)(param_1 + 0x944) = 0;
    *(undefined4 *)(param_1 + 0x948) = 0;
  }
  return;
}


