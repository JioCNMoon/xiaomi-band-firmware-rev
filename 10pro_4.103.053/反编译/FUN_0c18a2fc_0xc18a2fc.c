// FUN_0c18a2fc @ 0xc18a2fc  (thumb)

void FUN_0c18a2fc(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  
  uVar1 = FUN_0c17d934(param_2);
  *(undefined1 *)(param_2 + 0x37) = 0xff;
  *(char *)(param_2 + 0x34) = (char)uVar1;
  *(char *)(param_2 + 0x35) = (char)((uint)uVar1 >> 8);
  *(char *)(param_2 + 0x36) = (char)((uint)uVar1 >> 0x10);
  return;
}


