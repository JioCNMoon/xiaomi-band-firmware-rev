// FUN_0c1e8fd8 @ 0xc1e8fd8  (thumb)

char FUN_0c1e8fd8(int param_1)

{
  char cVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined1 auStack_2e4 [12];
  char cStack_2d8;
  undefined4 uStack_2a8;
  undefined2 uStack_2a4;
  undefined1 uStack_2a2;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  if (param_1 == 0) {
    uStack_18 = 0x2ccd019c;
    uStack_14 = 0x2cd7a5e0;
    FUN_0ca4ef40(6,0,0x2cbd0530,0x2cbcb8a4);
    iVar2 = FUN_0c1d9c60();
    puVar3 = (undefined4 *)FUN_0c1daf54();
    if (iVar2 != 0) {
      uStack_2a8 = *puVar3;
      uStack_2a4 = *(undefined2 *)(puVar3 + 1);
      uStack_2a2 = 0xf5;
      cVar1 = FUN_0c34ba98(iVar2,auStack_2e4,0x79);
      if (cVar1 == '\0') {
        cVar1 = cStack_2d8;
      }
      return cVar1;
    }
    return '\a';
  }
  uStack_18 = 0x2ccd019c;
  uStack_14 = 0x2cd7a5e0;
  FUN_0ca4ef40(6,0,0x2cbd0630,0x2cbcb8a4);
  iVar2 = FUN_0c1d9c60();
  puVar3 = (undefined4 *)FUN_0c1daf54();
  if (iVar2 != 0) {
    uStack_2a8 = *puVar3;
    uStack_2a4 = *(undefined2 *)(puVar3 + 1);
    uStack_2a2 = 0xf5;
    cVar1 = FUN_0c34ba98(iVar2,auStack_2e4,0x78);
    if (cVar1 == '\0') {
      cVar1 = cStack_2d8;
    }
    return cVar1;
  }
  return '\a';
}


