// FUN_0c0fe628 @ 0xc0fe628  (thumb)

void FUN_0c0fe628(undefined4 param_1,int *param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined1 auStack_44 [52];
  
  uVar1 = FUN_0c0fe5bc(param_2,auStack_44);
  iVar2 = start_nfc_reminder(param_1,auStack_44,uVar1);
  *param_2 = iVar2;
  *(byte *)(param_2 + 2) = *(byte *)(iVar2 + 4) | 0x40;
  return;
}


