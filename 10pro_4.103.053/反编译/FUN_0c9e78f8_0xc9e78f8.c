// FUN_0c9e78f8 @ 0xc9e78f8  (thumb)

void FUN_0c9e78f8(void)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  iVar1 = FUN_0c9e762c(0);
  puVar2 = (undefined4 *)(iVar1 + 7U & 0xfffffff8);
  iVar1 = (iVar1 + 0x1000U & 0xfffffff8) - (int)puVar2;
  if (iVar1 != 0) {
    puVar3 = puVar2;
    do {
      puVar4 = puVar3 + 2;
      *puVar3 = 0xdeadbeef;
      puVar3[1] = 0xdeadbeef;
      puVar3 = puVar4;
    } while ((undefined4 *)(iVar1 + (int)puVar2) != puVar4);
  }
  return;
}


