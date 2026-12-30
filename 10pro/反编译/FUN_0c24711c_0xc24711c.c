// FUN_0c24711c @ 0xc24711c  (thumb)

void FUN_0c24711c(undefined4 *param_1)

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
    FUN_0c2504ac(puVar2 + 2,0);
    (*pcRam200c9aec)(*puVar2);
    *puVar2 = 0;
    (*pcRam200c9aec)(puVar2[1]);
    pcVar1 = pcRam200c9aec;
    puVar2[1] = 0;
    *(undefined1 *)(puVar2 + 8) = 1;
    (*pcVar1)(puVar2);
    *param_1 = 0;
  }
  return;
}


