// FUN_0c5f563a @ 0xc5f563a  (thumb)

void FUN_0c5f563a(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  bool bVar4;
  
  puVar2 = puRam200d7b8c;
  puVar3 = (undefined4 *)*puRam200d7b8c;
  uRam20104fc4 = param_3;
  if (puRam200d7b8c != (undefined4 *)0x200d7b8c) {
    do {
      puVar1 = (undefined4 *)puVar2[1];
      puVar3[1] = puVar1;
      *puVar1 = *puVar2;
      FUN_0ca57f88(puVar2[2]);
      FUN_0ca57f88(puVar2);
      bVar4 = puVar3 != (undefined4 *)0x200d7b8c;
      puVar2 = puVar3;
      puVar3 = (undefined4 *)*puVar3;
    } while (bVar4);
  }
  return;
}


