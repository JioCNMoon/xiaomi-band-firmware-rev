// FUN_0c201dfa @ 0xc201dfa  (thumb)

undefined4 FUN_0c201dfa(int param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 uVar1;
  undefined1 *puVar2;
  
  *param_2 = param_4;
  puVar2 = (undefined1 *)(param_1 + -1);
  while (puVar2 != (undefined1 *)(param_1 + 0xf)) {
    uVar1 = FUN_0c0653c0();
    puVar2 = puVar2 + 1;
    *puVar2 = uVar1;
  }
  return 1;
}


