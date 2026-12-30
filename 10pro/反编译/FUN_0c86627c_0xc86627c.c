// FUN_0c86627c @ 0xc86627c  (thumb)

void FUN_0c86627c(void)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 uStack_1c;
  
  iVar1 = FUN_0c863248();
  if ((iVar1 != 0) && (*(int *)(iVar1 + 8) == 0)) {
    puVar2 = (undefined4 *)FUN_0c689664(0x28);
    if (puVar2 != (undefined4 *)0x0) {
      puVar4 = puVar2 + 7;
      *puVar2 = 0x2cdb18ec;
      FUN_0c8616f0(puVar2 + 1,0x18);
      func_0x0c4c9398(puVar4);
      puVar3 = (undefined4 *)FUN_0c8611b0(puVar2 + 1);
      func_0x0c4c7b38(puVar4,*puVar3);
      uStack_1c = CONCAT13(uStack_1c._3_1_,0x240000);
      uStack_1c = CONCAT22(uStack_1c._2_2_,0x2424);
      func_0x0c4c7e40(puVar4,uStack_1c);
      func_0x0c4c90b8(puVar4,0xf2);
      func_0x0c4c8bd8(puVar4,0x7fff);
      func_0x0c4c8ca0(puVar4,0x10);
      func_0x0c4c7a80(puVar4,0x10);
      func_0x0c4c7cc0(puVar4,0x19);
      func_0x0c4c79d0(puVar4,0x19);
      func_0x0c4c91b8(puVar4,0xffffff);
    }
    *(undefined4 **)(iVar1 + 8) = puVar2;
    return;
  }
  return;
}


