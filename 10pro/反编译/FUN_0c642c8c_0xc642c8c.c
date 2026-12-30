// FUN_0c642c8c @ 0xc642c8c  (thumb)

undefined4 FUN_0c642c8c(undefined4 param_1,undefined2 *param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar3 = 0;
  iVar2 = 0x2cd49634;
  iVar4 = param_4;
  do {
    iVar1 = FUN_0c130b48(param_1,iVar2,6,param_4,iVar4);
    if (iVar1 == 0) {
      *param_2 = *(undefined2 *)(iVar3 * 0x18 + 0x2cd49648);
      return 0;
    }
    param_4 = *(int *)(iVar2 + 0x20);
    iVar3 = iVar3 + 1;
    iVar2 = iVar2 + 0x18;
  } while (param_4 != 0);
  return 1;
}


