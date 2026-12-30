// FUN_0c6605d0 @ 0xc6605d0  (thumb)

void FUN_0c6605d0(void)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined2 *puVar5;
  
  puVar5 = (undefined2 *)0x20127a62;
  iVar2 = 0x201279d4;
  puVar4 = (undefined4 *)0x20127a40;
  do {
    puVar1 = puVar4 + 1;
    iVar3 = iVar2 + 0x10;
    FUN_0c660c98(*puVar1);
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
  } while (iVar3 != 0x20127a14);
  uRam20127a70 = 0;
  return;
}


