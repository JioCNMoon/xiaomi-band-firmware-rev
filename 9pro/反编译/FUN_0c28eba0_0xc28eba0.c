// FUN_0c28eba0 @ 0xc28eba0  (thumb)

void FUN_0c28eba0(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  if ((iRam200cea38 != 0) && (iRam200cea34 != 0)) {
    if (((*(char *)(param_2 + 0x14) != '\0') &&
        ((0 < *(int *)(iRam200cea34 + 0xa0) && (*(int *)(iRam200cea34 + 0xa4) != 0)))) ||
       ((*(char *)(param_2 + 0xf) != '\0' &&
        ((0 < *(int *)(iRam200cea34 + 0xa8) && (*(int *)(iRam200cea34 + 0xac) != 0)))))) {
      uStack_20 = 0;
      uStack_1c = 0;
      if (*(char *)(param_2 + 0x14) == '\0') {
        iVar1 = AlgoFalldown(&uStack_1c,&uStack_20);
        iVar2 = FUN_0c28b180(param_1);
        *(int *)(param_2 + 4) = iVar2;
        *(undefined1 *)(iVar2 + 0x44) = 0;
        FUN_0c1baf42(*(undefined4 *)(param_2 + 4),0,0);
        FUN_0c28b284(*(undefined4 *)(param_2 + 4),iVar1,uStack_1c);
        FUN_0c28aed6(*(undefined4 *)(param_2 + 4),uStack_20);
        if (iVar1 != 0) {
          FUN_0c070790(iVar1);
        }
      }
      else {
        uStack_1c = *(undefined4 *)(iRam200cea34 + 0xa0);
        uVar3 = *(undefined4 *)(iRam200cea34 + 0xa4);
        uStack_20 = 0xffffffff;
        if (*(char *)(iRam200cea38 + 0x14) != '\0') {
          uStack_20 = FUN_0c28eb58(*(undefined4 *)(iRam200cea38 + 0x18),uVar3);
        }
        iVar1 = FUN_0c28b180(param_1);
        *(int *)(param_2 + 4) = iVar1;
        *(undefined1 *)(iVar1 + 0x44) = 1;
        FUN_0c1baf42(*(undefined4 *)(param_2 + 4),0);
        FUN_0c28b284(*(undefined4 *)(param_2 + 4),uVar3,uStack_1c);
        FUN_0c28aed6(*(undefined4 *)(param_2 + 4),uStack_20);
      }
      if (*(int *)(param_2 + 4) != 0) {
        *(undefined2 *)(*(int *)(param_2 + 4) + 0x2a) = 0xf0;
      }
      if ((*(char *)(iRam200ce858 + 0xc) == '\x06') || (*(char *)(iRam200ce858 + 0xc) == '\x01')) {
        uVar3 = 0;
      }
      else {
        uVar3 = 1;
      }
      FUN_0c28a9e0(uVar3);
    }
  }
  return;
}


