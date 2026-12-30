// FUN_0c474b60 @ 0xc474b60  (thumb)

void FUN_0c474b60(undefined4 *param_1,int param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  if (param_2 != 0) {
    FUN_0c19a3c0();
    puVar1 = (undefined4 *)param_1[1];
    for (puVar2 = puVar1; puVar1 + param_2 * 3 != puVar2; puVar2 = puVar2 + 3) {
      if (puVar2 != (undefined4 *)0x0) {
        *puVar2 = 0;
        puVar2[1] = 0;
        puVar2[2] = 0;
      }
    }
    param_1[1] = puVar1 + (((uint)(param_2 * 0xc) >> 2) * 0x2aaaaaab & 0x3fffffff) * 3;
  }
  return;
}


