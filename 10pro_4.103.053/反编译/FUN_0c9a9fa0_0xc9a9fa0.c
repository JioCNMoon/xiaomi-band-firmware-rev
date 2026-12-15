// FUN_0c9a9fa0 @ 0xc9a9fa0  (thumb)

void FUN_0c9a9fa0(undefined4 param_1,undefined1 param_2)

{
  undefined4 *puVar1;
  undefined1 auStack_11 [5];
  
  auStack_11[0] = param_2;
  puVar1 = (undefined4 *)FUN_0c9ab3c4();
  if ((puVar1 != (undefined4 *)0x0) && ((code *)*puVar1 != (code *)0x0)) {
    (*(code *)*puVar1)(param_1,0x6004,auStack_11);
  }
  return;
}


