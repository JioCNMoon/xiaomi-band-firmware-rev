// FUN_0c2a6234 @ 0xc2a6234  (thumb)

void FUN_0c2a6234(int param_1)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  
  puVar2 = *(undefined4 **)(param_1 + 0xc5c);
  while (puVar2 != (undefined4 *)0x0) {
    uVar1 = *puVar2;
    puVar2 = (undefined4 *)puVar2[2];
    (*pcRam200d3014)(uVar1);
  }
  FUN_0c2ad990(param_1 + 0xc5c,0);
  *(undefined4 *)(param_1 + 0xc9c) = 0;
  return;
}


