// FUN_0c46a930 @ 0xc46a930  (thumb)

void FUN_0c46a930(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = *(int *)(param_1 + 0x30);
  if (iVar1 == 0) {
    FUN_0c45bcc8(param_1,&UNK_0c37b399);
  }
  else {
    uVar2 = *(undefined4 *)(param_1 + 0x34);
    *(uint *)(param_1 + 0x34) =
         iVar1 + ((*(byte *)(iVar1 + 5) + 0xc) - (uint)*(byte *)(param_1 + 0x19));
    FUN_0c2fb398();
    *(undefined4 *)(param_1 + 0x34) = uVar2;
  }
  return;
}


