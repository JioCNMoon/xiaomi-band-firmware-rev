// findIndex @ 0xc0769a0  (thumb)

void findIndex(int param_1,int param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  puVar2 = *(undefined4 **)(param_1 + 8);
  puVar1 = puVar2 + param_2;
  for (; puVar2 != puVar1; puVar2 = puVar2 + 1) {
    if (puVar2 != (undefined4 *)0x0) {
      *puVar2 = param_3;
    }
  }
  *(undefined4 **)(param_1 + 8) = puVar2;
  return;
}


