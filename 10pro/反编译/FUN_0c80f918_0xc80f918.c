// FUN_0c80f918 @ 0xc80f918  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c80f918(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  
  if (param_2 == 0) {
    return;
  }
  iVar1 = FUN_0c31aaac(0x2cb3ed5c);
  *(int *)(param_2 + 0xa0) = iVar1;
  if (0 < iVar1) {
    uVar2 = async_complete_screen_state_change(1,0x8c);
    *(undefined4 *)(param_2 + 0x9c) = uVar2;
    FUN_0c21c750(*(undefined4 *)(param_2 + 0x18),uVar2,iVar1);
    FUN_0c8519c0(param_2);
    puVar3 = *(undefined4 **)(param_2 + 0x9c);
    uVar2 = FUN_0c851a40();
    *puVar3 = uVar2;
    FUN_0c21c8b8(*(undefined4 *)(param_2 + 0x9c),1,&UNK_0c8d0129);
    return;
  }
  FUN_0c85475c(3,_FUN_0c80f980,_FUN_0c80f97c,0xac);
  return;
}


