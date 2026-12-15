// FUN_0c9cd66c @ 0xc9cd66c  (thumb)

void FUN_0c9cd66c(int param_1)

{
  undefined2 uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  char cVar5;
  
  cVar5 = '\n';
  uVar1 = *(undefined2 *)(*(int *)((uint)*(byte *)(param_1 + 0x201205fe) * 4 + 0x2ce1d7b8) + 8);
  uVar2 = FUN_0c9cd274();
  uVar4 = (uint)(byte)~(byte)uVar1;
  uVar2 = uVar2 & uVar4;
  FUN_0c9cd654(param_1,uVar2);
  do {
    uVar3 = FUN_0c9cd274(param_1);
    if (uVar2 == uVar3) {
      return;
    }
    uVar2 = FUN_0c9cd274(param_1);
    uVar2 = uVar4 & uVar2;
    cVar5 = cVar5 + -1;
    FUN_0c9cd654(param_1,uVar2);
  } while (cVar5 != '\0');
  return;
}


