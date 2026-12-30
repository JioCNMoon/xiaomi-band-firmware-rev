// FUN_0c14ae0a @ 0xc14ae0a  (thumb)

uint FUN_0c14ae0a(int param_1)

{
  uint uVar1;
  
  uVar1 = *(uint *)(*(int *)(param_1 + 0x18) + 0x8c);
  if (uVar1 != 0) {
    uVar1 = *(uint *)(uVar1 + 0x28) & 1;
  }
  return uVar1;
}


