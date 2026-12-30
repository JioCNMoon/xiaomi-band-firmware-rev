// FUN_0c307a4c @ 0xc307a4c  (thumb)

void FUN_0c307a4c(int param_1)

{
  uint *puVar1;
  int iVar2;
  int iVar3;
  undefined2 *puVar4;
  
  iVar3 = 0;
  puVar4 = (undefined2 *)0x200d4990;
  do {
    puVar1 = (uint *)FUN_0c30771c(iVar3);
    iVar2 = setMode(iVar3);
    if (0 < (short)puVar4[1]) {
      puVar4[1] = 0;
      *puVar4 = 0;
    }
    if ((((puVar1 != (uint *)0x0) && (0 < (int)((uint)*(ushort *)((int)puVar1 + 2) << 0x14) >> 0x16)
         ) && (iVar2 != 0)) && (*(int *)(iVar2 + 8) == param_1)) {
      *(ushort *)((int)puVar1 + 2) = *(ushort *)((int)puVar1 + 2) & 0xf003;
      if ((uint)((int)(*puVar1 << 0xe) >> 0x14) < 100) {
        FUN_0c307a14();
      }
      *puVar1 = *puVar1 & 0xfffc003f | 0x3ffc0;
    }
    iVar3 = iVar3 + 1;
    puVar4 = puVar4 + 2;
  } while (iVar3 != 100);
  return;
}


