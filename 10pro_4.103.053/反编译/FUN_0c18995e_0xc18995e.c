// FUN_0c18995e @ 0xc18995e  (thumb)

void FUN_0c18995e(int param_1)

{
  byte bVar1;
  int iVar2;
  int in_stack_00000000;
  
  FUN_0c13fc14();
  if (in_stack_00000000 == 0) {
    iVar2 = *(int *)(param_1 + 0x34);
  }
  else {
    if ((*(int *)(param_1 + 0x34) != 0) && (bVar1 = *(byte *)(param_1 + 0x6c), (bVar1 & 8) == 0)) {
      FUN_0c17a334();
      *(uint *)(param_1 + 0x34) = bVar1 & 8;
    }
    iVar2 = FUN_0c17879c(in_stack_00000000);
    *(int *)(param_1 + 0x34) = iVar2;
    *(byte *)(param_1 + 0x6c) = *(byte *)(param_1 + 0x6c) & 0xf7;
  }
  if (iVar2 != 0) {
    FUN_0c1891e0(param_1);
  }
  return;
}


