// FUN_0caaf530 @ 0xcaaf530  (thumb)

void FUN_0caaf530(undefined2 param_1,undefined2 param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_0c914f04(1,0x10);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = 0;
    puVar1[1] = 0;
    *(undefined2 *)(puVar1 + 2) = param_1;
    *(undefined2 *)((int)puVar1 + 10) = param_2;
    puVar1[3] = param_3;
  }
  return;
}


