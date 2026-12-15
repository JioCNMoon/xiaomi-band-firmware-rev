// FUN_0c35da10 @ 0xc35da10  (thumb)

void FUN_0c35da10(undefined4 *param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uStack_28;
  undefined2 uStack_24;
  
  iVar1 = (int)&uStack_28 - (param_3 * 0x14 + 7U & 0xfffffff8);
  uStack_28 = *param_1;
  uStack_24 = *(undefined2 *)(param_1 + 1);
  if (param_3 != 0) {
    iVar2 = 0;
    iVar3 = iVar1;
    do {
      iVar2 = iVar2 + 1;
      FUN_0c348298(iVar3,param_2);
      param_2 = param_2 + 0x18;
      iVar3 = iVar3 + 0x14;
    } while (param_3 != iVar2);
  }
  FUN_0c356094(&uStack_28,iVar1,param_3);
  return;
}


