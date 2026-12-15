// FUN_0c1e8a98 @ 0xc1e8a98  (thumb)

char FUN_0c1e8a98(void)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined1 auStack_2e4 [12];
  char cStack_2d8;
  undefined4 uStack_2a8;
  undefined2 uStack_2a4;
  undefined1 uStack_2a2;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  uVar2 = FUN_0c1daf54();
  iVar3 = FUN_0c1dd9a8(uVar2,1);
  if (iVar3 == 0) {
    return '\0';
  }
  uStack_18 = 0x2ccd019c;
  uStack_14 = 0x2cd7a5fc;
  FUN_0ca4ef40(6,0,0x2cbd0530,0x2cbcb8a4);
  iVar3 = FUN_0c1d9c60();
  puVar4 = (undefined4 *)FUN_0c1daf54();
  if (iVar3 != 0) {
    uStack_2a8 = *puVar4;
    uStack_2a4 = *(undefined2 *)(puVar4 + 1);
    uStack_2a2 = 0xf2;
    cVar1 = FUN_0c34ba98(iVar3,auStack_2e4,0x79);
    if (cVar1 == '\0') {
      cVar1 = cStack_2d8;
    }
    return cVar1;
  }
  return '\a';
}


