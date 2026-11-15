/* Jai @ 0xc247174 */

void Jai(undefined4 *param_1)

{
  undefined4 *puVar1;
  code *pcVar2;
  undefined4 *puVar3;
  
  puVar3 = (undefined4 *)*param_1;
  if (puVar3 != (undefined4 *)0x0) {
    if ((code *)puVar3[7] != (code *)0x0) {
      (*(code *)puVar3[7])(puVar3[6]);
      puVar3[6] = 0;
      puVar3[7] = 0;
    }
    puVar1 = puRam0c2471c4;
    func_0x0c250500(puVar3 + 2,0);
    (*(code *)*puVar1)(*puVar3);
    *puVar3 = 0;
    (*(code *)*puVar1)(puVar3[1]);
    pcVar2 = (code *)*puVar1;
    puVar3[1] = 0;
    *(undefined1 *)(puVar3 + 8) = 1;
    (*pcVar2)(puVar3);
    *param_1 = 0;
  }
  return;
}

