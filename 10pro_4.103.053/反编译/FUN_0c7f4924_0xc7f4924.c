// FUN_0c7f4924 @ 0xc7f4924  (thumb)

char FUN_0c7f4924(undefined4 param_1,undefined1 *param_2)

{
  char cVar1;
  int iVar2;
  undefined1 auStack_2e4 [12];
  char cStack_2d8;
  undefined4 uStack_2a8;
  undefined2 uStack_2a4;
  undefined1 uStack_2a2;
  undefined1 uStack_2a1;
  
  iVar2 = FUN_0c85f5d8();
  uStack_2a1 = param_2[0x12];
  uStack_2a2 = *param_2;
  if (iVar2 != 0) {
    uStack_2a8 = *(undefined4 *)(param_2 + 0xc);
    uStack_2a4 = *(undefined2 *)(param_2 + 0x10);
    cVar1 = FUN_0c34ba98(iVar2,auStack_2e4,0x68);
    if (cVar1 == '\0') {
      cVar1 = cStack_2d8;
    }
    return cVar1;
  }
  return '\a';
}


