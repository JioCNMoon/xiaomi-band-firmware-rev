// FUN_0c9aa7e4 @ 0xc9aa7e4  (thumb)

void FUN_0c9aa7e4(undefined4 param_1,undefined1 param_2)

{
  undefined4 *puVar1;
  code *pcVar2;
  undefined1 auStack_20 [12];
  
  puVar1 = (undefined4 *)FUN_0c9ab3c4();
  if (puVar1 != (undefined4 *)0x0) {
    pcVar2 = (code *)*puVar1;
    FUN_0c9ab43c();
    if (pcVar2 != (code *)0x0) {
      auStack_20[0] = param_2;
      (*pcVar2)(param_1,0x6001,auStack_20);
    }
  }
  return;
}


