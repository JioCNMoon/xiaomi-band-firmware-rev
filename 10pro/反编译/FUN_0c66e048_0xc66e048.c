// FUN_0c66e048 @ 0xc66e048  (thumb)

void FUN_0c66e048(undefined4 param_1,undefined1 param_2)

{
  undefined4 *puVar1;
  code *pcVar2;
  undefined1 auStack_20 [12];
  
  puVar1 = (undefined4 *)FUN_0c66ebc8();
  if (puVar1 != (undefined4 *)0x0) {
    pcVar2 = (code *)*puVar1;
    FUN_0c66ec40();
    if (pcVar2 != (code *)0x0) {
      auStack_20[0] = param_2;
      (*pcVar2)(param_1,0x6001,auStack_20);
    }
  }
  return;
}


