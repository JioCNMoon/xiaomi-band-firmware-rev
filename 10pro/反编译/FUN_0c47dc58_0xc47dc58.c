// FUN_0c47dc58 @ 0xc47dc58  (thumb)

void FUN_0c47dc58(undefined4 param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  if (param_2 == 0) {
    FUN_0c130d20(4,0x2cba4964,0x2cba48b0,0x2cd2331c);
  }
  else {
    if ((*(int *)(param_4 + 0x14) + -1 != param_3) && (param_3 < 0x14)) {
      iVar3 = *(int *)(param_4 + 0x18);
      iVar2 = iVar3 + param_3 * 0x1c;
      if (iVar2 != 0) {
        iVar1 = FUN_0c408c60(param_2);
        FUN_0c408ca0(param_2,0);
        if (*(int *)(iVar2 + 0x18) != 0) {
          func_0x0c4c9570(param_2);
          func_0x0c4c83f0(param_2,*(undefined4 *)(iVar2 + 0x18),7,param_3);
        }
        if (iVar1 != 0) {
          if (*(int *)(iVar2 + 0x10) == 1) {
            func_0x0c4c9570(iVar1,&UNK_0c53d405);
            func_0x0c4c83f0(iVar1,&UNK_0c53d405,0x1e,param_3);
          }
          func_0x0c4c91b0(iVar1,4);
        }
        FUN_0c408904(param_2,0,*(undefined4 *)(iVar3 + param_3 * 0x1c),*(undefined4 *)(iVar2 + 4),0,
                     *(undefined1 *)(iVar2 + 8));
      }
    }
    FUN_0c47d90c(param_2,param_3,param_4);
  }
  return;
}


