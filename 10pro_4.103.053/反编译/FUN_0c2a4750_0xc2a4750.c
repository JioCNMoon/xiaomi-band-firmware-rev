// FUN_0c2a4750 @ 0xc2a4750  (thumb)

void FUN_0c2a4750(undefined4 *param_1)

{
  code *pcVar1;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)*param_1;
  if (puVar2 != (undefined4 *)0x0) {
    if ((code *)puVar2[7] != (code *)0x0) {
      (*(code *)puVar2[7])(puVar2[6]);
      puVar2[6] = 0;
      puVar2[7] = 0;
    }
    FUN_0c2ada54(puVar2 + 2,0);
    (*pcRam200d3014)(*puVar2);
    *puVar2 = 0;
    (*pcRam200d3014)(puVar2[1]);
    pcVar1 = pcRam200d3014;
    puVar2[1] = 0;
    *(undefined1 *)(puVar2 + 8) = 1;
    (*pcVar1)(puVar2);
    *param_1 = 0;
  }
  return;
}


