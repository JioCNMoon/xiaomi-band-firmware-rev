// FUN_0c865ecc @ 0xc865ecc  (thumb)

void FUN_0c865ecc(void)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  
  iVar1 = FUN_0c863248();
  if ((iVar1 != 0) && (*(int *)(iVar1 + 0xc) == 0)) {
    puVar2 = (undefined4 *)FUN_0c689664(0x58);
    if (puVar2 != (undefined4 *)0x0) {
      puVar4 = puVar2 + 1;
      *puVar2 = 0x2cdb18b8;
      FUN_0c8616f0(puVar4,0x22);
      puVar5 = puVar2 + 0xd;
      FUN_0c8616f0(puVar2 + 7,0x24);
      func_0x0c4c9398(puVar5);
      func_0x0c4c91b8(puVar5,0xffffff);
      puVar3 = (undefined4 *)FUN_0c8611b0(puVar4);
      puVar6 = puVar2 + 0x13;
      func_0x0c4c7b38(puVar5,*puVar3);
      func_0x0c4c9398(puVar6);
      func_0x0c4c91b8(puVar6,0xffffff);
      puVar3 = (undefined4 *)FUN_0c8611b0(puVar2 + 7);
      puVar5 = puVar2 + 0x10;
      func_0x0c4c7b38(puVar6,*puVar3);
      func_0x0c4c9398(puVar5);
      func_0x0c4c9478(puVar5,0x6e);
      func_0x0c4c8880(puVar5,0x6e);
      puVar3 = (undefined4 *)FUN_0c8611b0(puVar4);
      func_0x0c4c7b38(puVar5,*puVar3);
      func_0x0c4c8bd8(puVar5,0x7fff);
      func_0x0c4c7e40(puVar5,0xd84ff);
      func_0x0c4c81f0(puVar5,0);
    }
    *(undefined4 **)(iVar1 + 0xc) = puVar2;
    return;
  }
  return;
}


