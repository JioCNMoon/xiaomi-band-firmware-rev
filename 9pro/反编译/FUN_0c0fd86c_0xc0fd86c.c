// FUN_0c0fd86c @ 0xc0fd86c  (thumb)

undefined4 FUN_0c0fd86c(int param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  
  iVar5 = *(int *)(param_1 + 0x10);
  iVar3 = param_2 % 0x35 + 0x26;
  puVar4 = (undefined4 *)(iVar5 + iVar3 * 8);
  iVar1 = func_0x0c434c78(param_2,*(int *)(iVar5 + iVar3 * 8) + 0x10,param_3,0x35,param_4);
  if (iVar1 != 0) {
    iVar1 = func_0x0c434c78(param_2,puVar4[1] + 0x10);
    if (iVar1 != 0) {
      puVar4[1] = *(undefined4 *)(iVar5 + iVar3 * 8);
      uVar2 = func_0x0c434888(param_2);
      uVar2 = start_nfc_reminder(param_1,param_2,uVar2);
      *(undefined4 *)(iVar5 + iVar3 * 8) = uVar2;
      return uVar2;
    }
    puVar4 = puVar4 + 1;
  }
  return *puVar4;
}


