// FUN_0c37ddf0 @ 0xc37ddf0  (thumb)

void FUN_0c37ddf0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  iVar1 = *(int *)(param_1 + 0x14);
  if (iVar1 != 0) {
    iVar1 = *(int *)(iVar1 + 4);
  }
  uVar2 = FUN_0c4335f8(iVar1);
  iVar1 = *(int *)(param_1 + 0x14);
  if (iVar1 != 0) {
    iVar1 = *(int *)(iVar1 + 4);
  }
  uVar3 = FUN_0c433608(iVar1);
  iVar1 = *(int *)(param_1 + 0x240);
  *(undefined4 *)(iVar1 + 4) = uVar2;
  *(undefined4 *)(iVar1 + 8) = uVar3;
  FUN_0c1bbaba(*(undefined4 *)(param_1 + 0x14),1);
  FUN_0c37ddd8(*(undefined4 *)(param_1 + 0x14));
  if (*(char *)(param_1 + 0x244) == '\x02') {
    FUN_0c1baf58(*(undefined4 *)(param_1 + 0x14),uVar2,uVar3,2,param_4);
    remove_app_from_list(*(undefined4 *)(param_1 + 0x14));
  }
  return;
}


