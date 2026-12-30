// FUN_0c248bd8 @ 0xc248bd8  (thumb)

void FUN_0c248bd8(int param_1)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  
  puVar2 = *(undefined4 **)(param_1 + 0xc5c);
  while (puVar2 != (undefined4 *)0x0) {
    uVar1 = *puVar2;
    puVar2 = (undefined4 *)puVar2[2];
    (*pcRam200c9aec)(uVar1);
  }
  FUN_0c2503f0(param_1 + 0xc5c,0);
  *(undefined4 *)(param_1 + 0xc9c) = 0;
  return;
}


