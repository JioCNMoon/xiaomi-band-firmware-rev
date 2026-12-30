// scrollBottom @ 0xc9cc0d0  (FUN_0c3a2658)

void scrollBottom(void)

{
  short sVar1;
  int iVar2;
  int iVar3;
  byte bVar4;
  undefined1 auStack_44 [10];
  short sStack_3a;
  undefined2 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_24;
  int iStack_20;
  
  iVar2 = func_0x0ca013c8();
  if (*(char *)(*(int *)(iVar2 + 0xa0) + 0x10) != '\0') {
    bVar4 = *(char *)(iVar2 + 0xc9) + 1;
    *(byte *)(iVar2 + 0xc9) = bVar4;
    if (*(byte *)(*(int *)(iVar2 + 0xa0) + 0x10) <= bVar4) {
      bVar4 = 0;
    }
    *(byte *)(iVar2 + 0xc9) = bVar4;
    if (*(char *)(iVar2 + 0xb8) == '\0') {
      func_0x0c9908dc();
      sVar1 = func_0x0c9d551c(*(undefined4 *)(iVar2 + 0xb0),*(undefined4 *)(iVar2 + 0xa8),
                              *(uint *)(*(int *)(iVar2 + 0xcc) + (uint)*(byte *)(iVar2 + 0xc9) * 8)
                              | (*(byte *)(iVar2 + 0xa6) & 0xf) << 0x13);
      iVar3 = func_0x0c99077c(iVar2);
      func_0x0ca00c08(auStack_44,0,0x2c);
      uStack_38 = *(undefined2 *)(iVar3 + 0xc);
      uStack_24 = 0xca8c4c5;
      uStack_34 = *(undefined4 *)(iVar3 + 0x10);
      sStack_3a = sVar1 + -1;
      iStack_20 = iVar2;
      func_0x0c99050c(iVar2,auStack_44,1);
      func_0x0c9907e4(iVar2);
      return;
    }
  }
  return;
}


