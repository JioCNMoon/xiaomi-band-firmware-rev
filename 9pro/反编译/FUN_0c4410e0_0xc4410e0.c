// FUN_0c4410e0 @ 0xc4410e0  (thumb)

void FUN_0c4410e0(undefined4 param_1,undefined1 param_2,undefined4 param_3,int param_4)

{
  undefined1 *puVar1;
  
  uRam200bdc84 = (undefined1)param_4;
  puVar1 = (undefined1 *)0x200bdc86;
  uRam200bdc85 = uRam200bdc84;
  do {
    param_4 = param_4 + 1;
    puVar1 = puVar1 + 1;
    *puVar1 = param_2;
  } while (param_4 != 0x20);
  return;
}


