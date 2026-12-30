// FUN_0c74e63c @ 0xc74e63c  (thumb)

void FUN_0c74e63c(undefined4 param_1,undefined4 param_2,int param_3)

{
  ushort uVar1;
  uint uVar2;
  ushort *puVar3;
  
  puVar3 = *(ushort **)(param_3 + 0x10);
  if (puVar3 != (ushort *)0x0) {
    uVar1 = *puVar3;
    FUN_0c73f5f4(0x98a,0x56,0);
    for (uVar2 = (uint)uVar1; uVar2 != 0; uVar2 = uVar2 - 1) {
      FUN_0c73f5f4(puVar3[uVar2 * 2 + -1],puVar3[uVar2 * 2],1);
    }
    FUN_0c73f5f4(1,1,2);
    status_init(puVar3);
    status_init(param_3 + -8);
    return;
  }
  FUN_0c73f5f4(0x98a,0x56,0);
  FUN_0c73f5f4(1,1,2);
  status_init(param_3 + -8);
  return;
}


