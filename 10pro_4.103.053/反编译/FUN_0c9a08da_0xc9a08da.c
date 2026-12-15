// FUN_0c9a08da @ 0xc9a08da  (thumb)

void FUN_0c9a08da(undefined4 param_1,undefined1 param_2,byte param_3,int param_4)

{
  undefined4 *puVar1;
  undefined1 auStack_60 [80];
  
  puVar1 = (undefined4 *)0x2011eb28;
  *(byte *)(param_4 + 0x146) = param_3 & 0xcf;
  auStack_60[0] = param_2;
  do {
    puVar1 = puVar1 + 1;
    if ((code *)*puVar1 != (code *)0x0) {
      (*(code *)*puVar1)(9,auStack_60);
    }
  } while (puVar1 != (undefined4 *)0x2011eb34);
  return;
}


