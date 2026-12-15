// FUN_0c1dcda0 @ 0xc1dcda0  (thumb)

void FUN_0c1dcda0(uint param_1)

{
  bool bVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  puVar3 = puRam200cec50;
  puVar4 = (undefined4 *)*puRam200cec50;
  if (puRam200cec50 != (undefined4 *)0x200cec50) {
    do {
      if (*(byte *)(puVar3 + 2) == param_1) {
        puVar2 = (undefined4 *)puVar3[1];
        puVar4[1] = puVar2;
        *puVar2 = *puVar3;
        FUN_0ca57f88(puVar3);
        puVar2 = (undefined4 *)*puVar4;
      }
      else {
        puVar2 = (undefined4 *)*puVar4;
      }
      bVar1 = puVar4 != (undefined4 *)0x200cec50;
      puVar3 = puVar4;
      puVar4 = puVar2;
    } while (bVar1);
  }
  return;
}


