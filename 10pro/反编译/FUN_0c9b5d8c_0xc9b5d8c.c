// FUN_0c9b5d8c @ 0xc9b5d8c  (thumb)

void FUN_0c9b5d8c(int param_1,uint param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  
  if (*(byte *)(param_1 + 0x94) == param_2) {
    return;
  }
  if (param_2 == 0) {
    func_0x0ca000c0();
    if (*(char *)(param_1 + 0x94) == '\x03') {
LAB_0c9b5e3a:
      iVar3 = *(int *)(param_1 + 0xa0);
      if (iVar3 == 0) {
        return;
      }
      if (*(int *)(param_1 + 0xa4) == 0) {
        return;
      }
      uVar4 = 0;
      while( true ) {
        FUN_0c98151c(*(undefined4 *)(iVar3 + uVar4 * 4));
        uVar4 = uVar4 + 1;
        if (*(uint *)(param_1 + 0xa4) <= uVar4) break;
        iVar3 = *(int *)(param_1 + 0xa0);
      }
      func_0x0ca008d0(*(undefined4 *)(param_1 + 0xa0));
      *(undefined4 *)(param_1 + 0xa0) = 0;
      *(undefined4 *)(param_1 + 0xa4) = 0;
      return;
    }
  }
  else {
    func_0x0ca00540(param_1,0x10000);
    if (*(char *)(param_1 + 0x94) == '\x03') goto LAB_0c9b5e3a;
    if (param_2 == 3) {
      iVar3 = *(int *)(param_1 + 0xa0);
      if ((iVar3 != 0) && (*(int *)(param_1 + 0xa4) != 0)) {
        uVar4 = 0;
        while( true ) {
          FUN_0c98151c(*(undefined4 *)(iVar3 + uVar4 * 4));
          uVar4 = uVar4 + 1;
          if (*(uint *)(param_1 + 0xa4) <= uVar4) break;
          iVar3 = *(int *)(param_1 + 0xa0);
        }
        func_0x0ca008d0(*(undefined4 *)(param_1 + 0xa0));
        *(undefined4 *)(param_1 + 0xa0) = 0;
      }
      *(undefined4 *)(param_1 + 0xa4) = 2;
      puVar1 = (undefined4 *)func_0x0ca008e0(8);
      *(undefined4 **)(param_1 + 0xa0) = puVar1;
      if (puVar1 == (undefined4 *)0x0) {
        *(undefined4 *)(param_1 + 0xa4) = 0;
        return;
      }
      uVar2 = FUN_0c981450(2,&UNK_0ca75c21,param_1,0);
      *puVar1 = uVar2;
      iVar3 = *(int *)(param_1 + 0xa0);
      uVar2 = FUN_0c981450(3,&UNK_0ca75c21,param_1,0);
      *(undefined4 *)(iVar3 + 4) = uVar2;
    }
  }
  *(char *)(param_1 + 0x94) = (char)param_2;
  return;
}


