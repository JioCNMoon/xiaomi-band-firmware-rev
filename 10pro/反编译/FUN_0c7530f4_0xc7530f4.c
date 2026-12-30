// FUN_0c7530f4 @ 0xc7530f4  (thumb)

void FUN_0c7530f4(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined1 auStack_20 [16];
  
  FUN_0c7399f4(param_3);
  if (pcRam2013c1cc != (code *)0x0) {
    FUN_0c779f78(auStack_20,0);
    (*pcRam2013c1cc)(auStack_20,param_3,0);
  }
  status_init(param_3);
  return;
}


