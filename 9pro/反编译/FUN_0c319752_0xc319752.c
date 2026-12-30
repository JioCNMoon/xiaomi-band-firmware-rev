// FUN_0c319752 @ 0xc319752  (thumb)

void FUN_0c319752(int param_1,undefined1 param_2)

{
  undefined1 *puVar1;
  undefined4 auStack_1c [2];
  
  puVar1 = (undefined1 *)FUN_0c31911c(auStack_1c,10,0,2,1);
  puVar1[1] = 0;
  *puVar1 = param_2;
  FUN_0c3180b8(param_1,1,puVar1 + -3);
  FUN_0c426dfc(auStack_1c[0],*(ushort *)(param_1 + 0x26) | 0x10000);
  *(byte *)(param_1 + 0x18) = *(byte *)(param_1 + 0x18) | 2;
  return;
}


