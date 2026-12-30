// FUN_0c746e18 @ 0xc746e18  (thumb)

void FUN_0c746e18(int param_1,undefined4 param_2,undefined2 *param_3)

{
  undefined2 uVar1;
  int iVar2;
  undefined2 *puVar3;
  int iVar4;
  
  if (param_1 != 0) {
    for (iVar4 = *(int *)*puRam2013c038; iVar4 != 0; iVar4 = *(int *)(iVar4 + -8)) {
      iVar2 = FUN_0c130b48(param_3 + 8,iVar4 + 0x24,6);
      if ((iVar2 == 0) && (*(int *)(iVar4 + 0x14) != 0)) {
        if (param_3[2] != 0) {
          FUN_0c746bec(iVar4);
          status_init(param_3);
          return;
        }
        *(undefined2 *)(iVar4 + 0x1c) = *param_3;
        status_init(param_3);
        return;
      }
    }
    puVar3 = (undefined2 *)ctrl_data_init(4);
    uVar1 = *param_3;
    puVar3[1] = 0;
    *puVar3 = uVar1;
    FUN_0c745bbc();
  }
  status_init(param_3);
  return;
}


