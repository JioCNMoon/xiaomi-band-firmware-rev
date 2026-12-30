// FUN_0c831080 @ 0xc831080  (thumb)

undefined4 FUN_0c831080(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  
  puVar4 = *(undefined4 **)(param_1 + 0x5c);
  puVar1 = *(undefined4 **)(param_1 + 0x58);
  do {
    if (puVar1 == puVar4) {
      return 0;
    }
    uVar3 = *puVar1;
    iVar2 = func_0x0c4c9518(uVar3,param_2);
    puVar1 = puVar1 + 1;
  } while (iVar2 != 0);
  return uVar3;
}


