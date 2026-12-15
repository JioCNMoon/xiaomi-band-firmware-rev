// FUN_0c99c94c @ 0xc99c94c  (thumb)

void FUN_0c99c94c(void)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined2 *puVar5;
  
  puVar5 = (undefined2 *)0x2011e5ce;
  iVar2 = 0x2011e540;
  puVar4 = (undefined4 *)0x2011e5ac;
  do {
    puVar1 = puVar4 + 1;
    iVar3 = iVar2 + 0x10;
    FUN_0c99d058(*puVar1);
    *puVar1 = 0;
    puVar4[5] = 0;
    puVar5 = puVar5 + 1;
    *puVar5 = 0;
    *(undefined4 *)(iVar2 + 0x18) = 0;
    *(undefined4 *)(iVar2 + 0x1c) = 0;
    *(undefined4 *)(iVar2 + 0x20) = 0;
    *(undefined4 *)(iVar2 + 0x24) = 0;
    iVar2 = iVar3;
    puVar4 = puVar1;
  } while (iVar3 != 0x2011e580);
  uRam2011e5dc = 0;
  return;
}


