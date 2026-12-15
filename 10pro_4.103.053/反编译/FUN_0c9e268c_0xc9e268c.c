// FUN_0c9e268c @ 0xc9e268c  (thumb)

undefined4 FUN_0c9e268c(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined1 *puVar2;
  
  puVar2 = *(undefined1 **)(param_1 + 0xb4);
  uVar1 = func_0x0cbbb320(*(undefined4 *)(puVar2 + 0x24));
  *(undefined4 *)(puVar2 + 0x24) = uVar1;
  uVar1 = func_0x0cbbb320(*(undefined4 *)(puVar2 + 0x34));
  *(undefined4 *)(puVar2 + 0x34) = uVar1;
  uVar1 = FUN_0c9cb734(*puVar2,*(undefined4 *)(puVar2 + 4),puVar2[0x58],uVar1,param_4);
  puVar2[0xf] = 1;
  puVar2[0x59] = 0;
  *(undefined4 *)(puVar2 + 0x14) = 0;
  *(undefined2 *)(puVar2 + 0x12) = 0;
  FUN_0ca46190(puVar2 + 0x48,0,0);
  FUN_0c9f3330(puVar2 + 0x60,0x2cc18a50,0,0);
  return uVar1;
}


